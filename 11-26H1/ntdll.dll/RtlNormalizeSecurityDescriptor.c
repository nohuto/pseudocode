/*
 * XREFs of RtlNormalizeSecurityDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlLengthRequiredSid
 *     RtlLengthSecurityDescriptor
 *     RtlpNormalizeAcl
 *     RtlValidSecurityDescriptor
 */

BOOLEAN RtlNormalizeSecurityDescriptor(
        PSECURITY_DESCRIPTOR *SecurityDescriptor,
        DWORD SecurityDescriptorLength,
        PSECURITY_DESCRIPTOR *NewSecurityDescriptor,
        PDWORD NewSecurityDescriptorLength,
        BOOLEAN CheckOnly)
{
  _DWORD *v5; // rbp
  SIZE_T v7; // rbx
  _DWORD *Heap_0; // rdi
  char v9; // r13
  __int64 v10; // rcx
  DWORD v11; // ebx
  __int64 v12; // rdx
  int v13; // r15d
  BOOLEAN v14; // r14
  __int64 v15; // rcx
  __int64 v16; // r12
  int v17; // eax
  __int64 v18; // rcx
  char *v19; // r12
  __int64 v20; // r15
  int v21; // eax
  unsigned __int8 *v22; // r12
  ULONG v23; // eax
  ULONG v24; // r15d
  unsigned __int8 *v25; // r12
  ULONG v26; // eax
  ULONG v27; // r15d
  PSECURITY_DESCRIPTOR *v28; // rax
  char *v30; // [rsp+20h] [rbp-48h]

  v5 = *SecurityDescriptor;
  v7 = SecurityDescriptorLength;
  if ( RtlValidSecurityDescriptor(*SecurityDescriptor) && (unsigned int)v7 >= RtlLengthSecurityDescriptor(v5) )
  {
    if ( CheckOnly )
    {
      Heap_0 = 0LL;
      v9 = 0;
LABEL_11:
      v10 = (unsigned int)v5[3];
      v11 = 20;
      if ( (_DWORD)v10 )
      {
        v12 = (__int64)v5 + v10;
        v30 = (char *)v5 + v10;
        v13 = *(_WORD *)((char *)v5 + v10 + 4) != 0 ? 0x14 : 0;
        v14 = v13 != (_DWORD)v10;
        if ( v13 != (_DWORD)v10 && CheckOnly )
        {
          goto LABEL_51;
        }
        if ( *(_WORD *)(v12 + 4) )
        {
          if ( CheckOnly )
          {
            v15 = 0LL;
            v16 = 2LL;
          }
          else
          {
            v15 = (__int64)(Heap_0 + 5);
            v16 = (__int64)Heap_0 + 22;
          }
          v14 |= RtlpNormalizeAcl(v15, v12, 0LL);
          if ( v14 && CheckOnly )
          {
            goto LABEL_60;
          }
          if ( CheckOnly )
          {
            v17 = *((unsigned __int16 *)v30 + 1);
          }
          else
          {
            Heap_0[3] = v13;
            v17 = *(unsigned __int16 *)v16;
          }
          v11 = v17 + 20;
        }
        else
        {
          v14 = 1;
          if ( CheckOnly )
          {
            goto LABEL_60;
          }
          Heap_0[3] = 0;
        }
      }
      else
      {
        v14 = 0;
      }
      v18 = (unsigned int)v5[4];
      if ( (_DWORD)v18 )
      {
        v14 |= v11 != (_DWORD)v18;
        if ( v14 && CheckOnly )
        {
          goto LABEL_60;
        }
        v19 = (char *)v5 + v18;
        v20 = CheckOnly ? 0LL : (__int64)Heap_0 + v11;
        v14 |= RtlpNormalizeAcl(v20, (__int64)v5 + v18, 0LL);
        if ( v14 )
        {
          if ( CheckOnly )
          {
            goto LABEL_60;
          }
        }
        if ( CheckOnly )
        {
          v21 = *((unsigned __int16 *)v19 + 1);
        }
        else
        {
          Heap_0[4] = v11;
          v21 = *(unsigned __int16 *)(v20 + 2);
        }
        v11 += v21;
      }
      if ( v11 != v5[1] )
      {
        v14 = 1;
        if ( CheckOnly )
        {
          goto LABEL_60;
        }
        Heap_0[1] = v11;
      }
      v22 = (unsigned __int8 *)v5 + (unsigned int)v5[1];
      v23 = RtlLengthRequiredSid(v22[1]);
      v24 = v23;
      if ( !CheckOnly )
      {
        memmove((char *)Heap_0 + (unsigned int)Heap_0[1], v22, v23);
      }
      v11 += v24;
      if ( v5[2] )
      {
        if ( v11 != v5[2] )
        {
          v14 = 1;
          if ( CheckOnly )
          {
            goto LABEL_60;
          }
          Heap_0[2] = v11;
        }
        v25 = (unsigned __int8 *)v5 + (unsigned int)v5[2];
        v26 = RtlLengthRequiredSid(v25[1]);
        v27 = v26;
        if ( !CheckOnly )
        {
          memmove((char *)Heap_0 + (unsigned int)Heap_0[2], v25, v26);
        }
        v11 += v27;
      }
LABEL_51:
      if ( v14 && !CheckOnly )
      {
        v28 = NewSecurityDescriptor;
        if ( NewSecurityDescriptor )
        {
          if ( !v9 )
          {
            goto LABEL_58;
          }
        }
        else
        {
          RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v5);
          v28 = SecurityDescriptor;
        }
        *v28 = Heap_0;
LABEL_58:
        if ( NewSecurityDescriptorLength )
        {
          *NewSecurityDescriptorLength = v11;
        }
        return v14;
      }
LABEL_60:
      if ( v9 )
      {
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
      }
      return v14;
    }
    if ( NewSecurityDescriptor )
    {
      Heap_0 = *NewSecurityDescriptor;
      if ( Heap_0 )
      {
        v9 = 0;
LABEL_9:
        *(_OWORD *)Heap_0 = *(_OWORD *)v5;
        Heap_0[4] = v5[4];
        goto LABEL_11;
      }
    }
    Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1310720, v7);
    if ( Heap_0 )
    {
      v9 = 1;
      goto LABEL_9;
    }
  }
  return 0;
}
