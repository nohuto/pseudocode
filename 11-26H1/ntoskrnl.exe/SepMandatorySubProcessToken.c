/*
 * XREFs of SepMandatorySubProcessToken
 * Callers:
 *     SeSubProcessToken
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline
 *     ObfDereferenceObjectWithTag
 *     ObQuerySecurityObject
 *     PsReferenceProcessFilePointer
 *     RtlCreateSecurityDescriptor
 *     RtlSidDominates
 *     SepLocateTokenIntegrity
 *     SeTokenIsAdmin
 */

__int64 __fastcall SepMandatorySubProcessToken(void *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v4; // rsi
  int v5; // eax
  int SecurityObject; // edi
  void *v8; // r13
  _BYTE *v9; // r15
  __int16 v10; // ax
  __int64 v11; // rax
  _BYTE *v12; // rax
  _BYTE *v13; // r14
  unsigned int i; // ecx
  unsigned __int8 *v16; // rsi
  int v17; // eax
  unsigned int v18; // edx
  _BYTE *Pool2; // rax
  PSID *TokenIntegrity; // rax
  PSID *v21; // r12
  int v22; // eax
  int v23; // ecx
  int v24; // eax
  int v25; // eax
  unsigned int v26; // ecx
  int v27; // eax
  unsigned int v28; // eax
  __int64 v29; // rax
  _QWORD *v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rdx
  int v33; // eax
  __int64 *v34; // r8
  __int64 v35; // r10
  __int64 v36; // r9
  int v37; // ecx
  unsigned int v38; // r11d
  __int64 v39; // rdx
  int v40; // ecx
  unsigned int v41; // eax
  int v42; // eax
  int v43; // ecx
  int v44; // eax
  unsigned int v45; // ecx
  BOOLEAN Dominates[4]; // [rsp+30h] [rbp-99h] BYREF
  int NumberOfBytes[3]; // [rsp+34h] [rbp-95h] BYREF
  __int64 v48; // [rsp+40h] [rbp-89h] BYREF
  PACCESS_TOKEN Token; // [rsp+48h] [rbp-81h]
  _BYTE SecurityDescriptor[128]; // [rsp+50h] [rbp-79h] BYREF

  *(_QWORD *)&NumberOfBytes[1] = a4;
  *a4 = 0LL;
  v4 = a4;
  v5 = *(_DWORD *)(a3 + 1532);
  Token = a1;
  SecurityObject = 0;
  v48 = 0LL;
  v8 = 0LL;
  Dominates[0] = 0;
  v9 = 0LL;
  if ( (v5 & 1) != 0 || (*(_DWORD *)(a2 + 212) & 2) == 0 )
  {
    goto LABEL_18;
  }
  SecurityObject = PsReferenceProcessFilePointer((_EX_RUNDOWN_REF *)a3, (ULONG_PTR *)&v48);
  if ( SecurityObject < 0
    || (NumberOfBytes[0] = 128,
        v9 = SecurityDescriptor,
        SecurityObject = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u),
        SecurityObject < 0) )
  {
    v8 = (void *)v48;
    goto LABEL_19;
  }
  v8 = (void *)v48;
  SecurityObject = ObQuerySecurityObject(v48, 16, (__int64)SecurityDescriptor, 128, NumberOfBytes);
  if ( SecurityObject != -1073741789 )
  {
LABEL_6:
    if ( SecurityObject >= 0 && v9 )
    {
      v10 = *((_WORD *)v9 + 1);
      if ( (v10 & 0x10) != 0 )
      {
        if ( v10 >= 0 )
        {
          v12 = (_BYTE *)*((_QWORD *)v9 + 3);
LABEL_12:
          if ( v12 )
          {
            v13 = v12 + 8;
            for ( i = 0; i < *((unsigned __int16 *)v12 + 2); ++i )
            {
              if ( *v13 == 17 )
              {
                if ( v13 )
                {
                  TokenIntegrity = (PSID *)SepLocateTokenIntegrity(a2);
                  v21 = TokenIntegrity;
                  if ( TokenIntegrity )
                  {
                    SecurityObject = RtlSidDominates(*TokenIntegrity, v13 + 8, Dominates);
                    if ( SecurityObject < 0 )
                    {
                      goto LABEL_19;
                    }
                    if ( Dominates[0] )
                    {
                      v16 = v13 + 9;
                      if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline() )
                      {
                        v17 = *v16;
                        v18 = (_BYTE)v17 ? *(_DWORD *)&v13[4 * (v17 - 1) + 16] : 0;
                        v24 = *((unsigned __int8 *)*v21 + 1);
                        if ( (_BYTE)v24 )
                        {
                          if ( v18 < *((_DWORD *)*v21 + (unsigned int)(v24 - 1) + 2) )
                          {
                            *(_DWORD *)(a2 + 200) &= ~0x1000u;
                          }
                        }
                      }
                      v22 = *v16;
                      if ( (_BYTE)v22 )
                      {
                        v23 = *(_DWORD *)&v13[4 * (v22 - 1) + 16];
                      }
                      else
                      {
                        v23 = 0;
                      }
                      *((_DWORD *)*v21 + 2) = v23;
                      **(_QWORD **)&NumberOfBytes[1] = *v21;
                      v25 = *v16;
                      if ( (_BYTE)v25 )
                      {
                        v26 = *(_DWORD *)&v13[4 * (v25 - 1) + 16];
                      }
                      else
                      {
                        v26 = 0;
                      }
                      v27 = *(_DWORD *)(a2 + 200);
                      v4 = *(_QWORD **)&NumberOfBytes[1];
                      if ( v26 >= 0x2000 )
                      {
                        v28 = v27 | 0x2000;
                      }
                      else
                      {
                        v28 = v27 & 0xFFFFDFFF;
                      }
                      *(_DWORD *)(a2 + 200) = v28;
                    }
                  }
                }
                goto LABEL_18;
              }
              v13 += *((unsigned __int16 *)v13 + 1);
            }
          }
          goto LABEL_18;
        }
        v11 = *((unsigned int *)v9 + 3);
        if ( (_DWORD)v11 )
        {
          v12 = &v9[v11];
          goto LABEL_12;
        }
      }
    }
    else
    {
      SecurityObject = 0;
    }
LABEL_18:
    if ( Token )
    {
      if ( (*((_DWORD *)Token + 50) & 0x1000) != 0 && !SeTokenIsAdmin(Token) )
      {
        *(_DWORD *)(a2 + 200) &= ~0x1000u;
        v29 = SepLocateTokenIntegrity(a2);
        v30 = (_QWORD *)v29;
        if ( v29 )
        {
          v31 = *(_QWORD *)(*(_QWORD *)(a2 + 216) + 56LL);
          if ( v31 )
          {
            v35 = SepLocateTokenIntegrity(v31);
            if ( v35 )
            {
              v36 = *v34;
              v37 = *(unsigned __int8 *)(*v34 + 1);
              v38 = (_BYTE)v37 ? *(_DWORD *)(v36 + 4LL * (unsigned int)(v37 - 1) + 8) : 0;
              v39 = *(_QWORD *)v35;
              v40 = *(unsigned __int8 *)(*(_QWORD *)v35 + 1LL);
              v41 = (_BYTE)v40 ? *(_DWORD *)(v39 + 4LL * (unsigned int)(v40 - 1) + 8) : 0;
              if ( v38 > v41 )
              {
                if ( (_BYTE)v40 )
                {
                  v42 = *(_DWORD *)(v39 + 4LL * (unsigned int)(v40 - 1) + 8);
                }
                else
                {
                  v42 = 0;
                }
                *(_DWORD *)(v36 + 8) = v42;
                *v4 = *v34;
                v43 = *(_DWORD *)(a2 + 200);
                v44 = *(unsigned __int8 *)(*(_QWORD *)v35 + 1LL);
                if ( (_BYTE)v44 && *(_DWORD *)(*(_QWORD *)v35 + 4LL * (unsigned int)(v44 - 1) + 8) >= 0x2000u )
                {
                  v45 = v43 | 0x2000;
                }
                else
                {
                  v45 = v43 & 0xFFFFDFFF;
                }
                *(_DWORD *)(a2 + 200) = v45;
              }
            }
          }
          else
          {
            v32 = *(_QWORD *)v29;
            v33 = *(unsigned __int8 *)(*(_QWORD *)v29 + 1LL);
            if ( (_BYTE)v33 && *(_DWORD *)(v32 + 4LL * (unsigned int)(v33 - 1) + 8) > 0x2000u )
            {
              *(_DWORD *)(v32 + 8) = 0x2000;
              *v4 = *v30;
            }
          }
        }
      }
    }
    goto LABEL_19;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes[0], '  eS');
  v9 = Pool2;
  if ( !Pool2 )
  {
    SecurityObject = -1073741801;
    goto LABEL_19;
  }
  SecurityObject = RtlCreateSecurityDescriptor(Pool2, 1u);
  if ( SecurityObject >= 0 )
  {
    SecurityObject = ObQuerySecurityObject((__int64)v8, 16, (__int64)v9, NumberOfBytes[0], NumberOfBytes);
    goto LABEL_6;
  }
LABEL_19:
  if ( v8 )
  {
    ObfDereferenceObjectWithTag(v8, 'tlfD');
  }
  if ( v9 && v9 != SecurityDescriptor )
  {
    ExFreePoolWithTag(v9, 0);
  }
  return (unsigned int)SecurityObject;
}
