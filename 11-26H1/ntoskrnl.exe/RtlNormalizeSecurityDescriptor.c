/*
 * XREFs of RtlNormalizeSecurityDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlLengthRequiredSid
 *     RtlpNormalizeAcl
 *     SeValidSecurityDescriptor
 */

BOOLEAN RtlNormalizeSecurityDescriptor(
        PSECURITY_DESCRIPTOR *SecurityDescriptor,
        DWORD SecurityDescriptorLength,
        PSECURITY_DESCRIPTOR *NewSecurityDescriptor,
        PDWORD NewSecurityDescriptorLength,
        BOOLEAN CheckOnly)
{
  unsigned int *v5; // rbp
  SIZE_T v7; // rdi
  _DWORD *Pool2; // rbx
  char v9; // r13
  __int64 v10; // rcx
  DWORD v11; // edi
  BOOLEAN v12; // r14
  __int64 v13; // rcx
  char *v14; // r12
  __int64 v15; // r15
  int v16; // eax
  unsigned __int8 *v18; // r12
  ULONG v19; // eax
  ULONG v20; // r15d
  unsigned int v21; // eax
  unsigned __int8 *v22; // r12
  ULONG v23; // eax
  ULONG v24; // r15d
  PSECURITY_DESCRIPTOR *v25; // rax
  __int64 v26; // r9
  __int16 v27; // dx
  int v28; // r15d
  __int64 v29; // rcx
  __int64 v30; // r12
  int v31; // eax
  char *v32; // [rsp+20h] [rbp-48h]

  v5 = (unsigned int *)*SecurityDescriptor;
  v7 = SecurityDescriptorLength;
  if ( SeValidSecurityDescriptor(SecurityDescriptorLength, *SecurityDescriptor) )
  {
    if ( CheckOnly )
    {
      Pool2 = 0LL;
      v9 = 0;
      goto LABEL_4;
    }
    if ( NewSecurityDescriptor )
    {
      Pool2 = *NewSecurityDescriptor;
      if ( Pool2 )
      {
        v9 = 0;
LABEL_53:
        *(_OWORD *)Pool2 = *(_OWORD *)v5;
        Pool2[4] = v5[4];
LABEL_4:
        v10 = v5[3];
        v11 = 20;
        if ( (_DWORD)v10 )
        {
          v26 = (__int64)v5 + v10;
          v27 = *(_WORD *)((char *)v5 + v10 + 4);
          v32 = (char *)v5 + v10;
          v28 = v27 != 0 ? 0x14 : 0;
          v12 = v28 != (_DWORD)v10;
          if ( v28 != (_DWORD)v10 && CheckOnly )
          {
            goto LABEL_30;
          }
          if ( v27 )
          {
            if ( CheckOnly )
            {
              v29 = 0LL;
              v30 = 2LL;
            }
            else
            {
              v29 = (__int64)(Pool2 + 5);
              v30 = (__int64)Pool2 + 22;
            }
            v12 |= RtlpNormalizeAcl(v29, v26, 0LL);
            if ( v12 && CheckOnly )
            {
              goto LABEL_17;
            }
            if ( CheckOnly )
            {
              v31 = *((unsigned __int16 *)v32 + 1);
            }
            else
            {
              Pool2[3] = v28;
              v31 = *(unsigned __int16 *)v30;
            }
            v11 = v31 + 20;
          }
          else
          {
            v12 = 1;
            if ( CheckOnly )
            {
              goto LABEL_17;
            }
            Pool2[3] = 0;
          }
        }
        else
        {
          v12 = 0;
        }
        v13 = v5[4];
        if ( (_DWORD)v13 )
        {
          v12 |= v11 != (_DWORD)v13;
          if ( v12 && CheckOnly )
          {
            goto LABEL_17;
          }
          v14 = (char *)v5 + v13;
          v15 = CheckOnly ? 0LL : (__int64)Pool2 + v11;
          v12 |= RtlpNormalizeAcl(v15, (__int64)v5 + v13, 0LL);
          if ( v12 )
          {
            if ( CheckOnly )
            {
              goto LABEL_17;
            }
          }
          if ( CheckOnly )
          {
            v16 = *((unsigned __int16 *)v14 + 1);
          }
          else
          {
            Pool2[4] = v11;
            v16 = *(unsigned __int16 *)(v15 + 2);
          }
          v11 += v16;
        }
        if ( v11 != v5[1] )
        {
          v12 = 1;
          if ( CheckOnly )
          {
            goto LABEL_17;
          }
          Pool2[1] = v11;
        }
        v18 = (unsigned __int8 *)v5 + v5[1];
        v19 = RtlLengthRequiredSid(v18[1]);
        v20 = v19;
        if ( !CheckOnly )
        {
          memmove((char *)Pool2 + (unsigned int)Pool2[1], v18, v19);
        }
        v21 = v5[2];
        v11 += v20;
        if ( !v21 )
        {
LABEL_30:
          if ( !v12 || CheckOnly )
          {
            goto LABEL_17;
          }
          v25 = NewSecurityDescriptor;
          if ( NewSecurityDescriptor )
          {
            if ( !v9 )
            {
LABEL_35:
              if ( NewSecurityDescriptorLength )
              {
                *NewSecurityDescriptorLength = v11;
              }
              return v12;
            }
          }
          else
          {
            ExFreePoolWithTag(v5, 0);
            v25 = SecurityDescriptor;
          }
          *v25 = Pool2;
          goto LABEL_35;
        }
        if ( v11 == v21 )
        {
LABEL_27:
          v22 = (unsigned __int8 *)v5 + v5[2];
          v23 = RtlLengthRequiredSid(v22[1]);
          v24 = v23;
          if ( !CheckOnly )
          {
            memmove((char *)Pool2 + (unsigned int)Pool2[2], v22, v23);
          }
          v11 += v24;
          goto LABEL_30;
        }
        v12 = 1;
        if ( !CheckOnly )
        {
          Pool2[2] = v11;
          goto LABEL_27;
        }
LABEL_17:
        if ( v9 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        return v12;
      }
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v7, 'dSeS');
    if ( Pool2 )
    {
      v9 = 1;
      goto LABEL_53;
    }
  }
  return 0;
}
