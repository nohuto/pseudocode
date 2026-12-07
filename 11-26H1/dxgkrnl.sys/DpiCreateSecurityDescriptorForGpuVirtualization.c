/*
 * XREFs of DpiCreateSecurityDescriptorForGpuVirtualization
 * Callers:
 *     DpiFdoInitializeGpuVirtualization
 * Callees:
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall DpiCreateSecurityDescriptorForGpuVirtualization(_QWORD *a1)
{
  ULONG v2; // eax
  PVOID Pool2; // rax
  void *v4; // r14
  unsigned int v5; // ebx
  NTSTATUS v6; // eax
  ULONG v7; // ebx
  ULONG v8; // ebx
  ULONG v9; // ebx
  _ACL *v10; // rax
  _ACL *v11; // rsi
  void *v12; // rdi
  NTSTATUS Acl; // eax
  NTSTATUS v14; // eax
  NTSTATUS v15; // eax
  NTSTATUS v16; // eax
  NTSTATUS v17; // eax
  NTSTATUS v18; // eax
  NTSTATUS v19; // eax
  NTSTATUS v20; // eax
  ULONG v21; // eax
  PVOID v22; // rax
  NTSTATUS v23; // eax
  size_t Size; // [rsp+20h] [rbp-40h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v27; // [rsp+48h] [rbp-18h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+50h] [rbp-10h] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  v27 = 0LL;
  LODWORD(Size) = 0;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  *(_DWORD *)IdentifierAuthority.Value = 0;
  v2 = RtlLengthRequiredSid(2u);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v2, 'trpD');
  v4 = Pool2;
  if ( Pool2 )
  {
    v6 = RtlInitializeSid(Pool2, &IdentifierAuthority, 2u);
    v5 = v6;
    if ( v6 >= 0 )
    {
      *RtlSubAuthoritySid(v4, 0) = 83;
      *RtlSubAuthoritySid(v4, 1u) = 0;
      v7 = RtlLengthSid(SeExports->SeLocalSystemSid);
      v8 = RtlLengthSid(SeExports->SeAliasAdminsSid) + v7;
      v9 = RtlLengthSid(v4) + 32 + v8;
      v10 = (_ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v9, 'trpD');
      v11 = v10;
      if ( v10 )
      {
        v12 = 0LL;
        Acl = RtlCreateAcl(v10, v9, 2u);
        v5 = Acl;
        if ( Acl >= 0 )
        {
          v14 = RtlAddAccessAllowedAce(v11, 2u, 0x1F01FFu, SeExports->SeLocalSystemSid);
          v5 = v14;
          if ( v14 >= 0 )
          {
            v15 = RtlAddAccessAllowedAce(v11, 2u, 0x1F01FFu, SeExports->SeAliasAdminsSid);
            v5 = v15;
            if ( v15 >= 0 )
            {
              v16 = RtlAddAccessAllowedAce(v11, 2u, 0x1F01FFu, v4);
              v5 = v16;
              if ( v16 >= 0 )
              {
                v17 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
                v5 = v17;
                if ( v17 >= 0 )
                {
                  v18 = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v11, 0);
                  v5 = v18;
                  if ( v18 >= 0 )
                  {
                    v19 = RtlSetOwnerSecurityDescriptor(SecurityDescriptor, SeExports->SeLocalSystemSid, 0);
                    v5 = v19;
                    if ( v19 >= 0 )
                    {
                      v20 = RtlSetGroupSecurityDescriptor(SecurityDescriptor, SeExports->SeLocalSystemSid, 0);
                      v5 = v20;
                      if ( v20 >= 0 )
                      {
                        v21 = RtlLengthSecurityDescriptor(SecurityDescriptor);
                        LODWORD(Size) = v21;
                        if ( v21 >= 0x28 )
                        {
                          v22 = ExAllocatePool2(POOL_FLAG_PAGED, v21, 'trpD');
                          v12 = v22;
                          if ( v22 )
                          {
                            memset(v22, 0, (unsigned int)Size);
                            v23 = RtlAbsoluteToSelfRelativeSD(SecurityDescriptor, v12, (PULONG)&Size);
                            v5 = v23;
                            if ( v23 >= 0 )
                            {
                              *a1 = v12;
                              v12 = 0LL;
                              v5 = 0;
                            }
                            else
                            {
                              WdLogSingleEntry1(2LL, v23);
                              WdLogGlobalForLineNumber = 337;
                            }
                          }
                          else
                          {
                            v5 = -1073741670;
                          }
                        }
                        else
                        {
                          v5 = -1073741595;
                          WdLogSingleEntry1(2LL, -1073741595LL);
                          WdLogGlobalForLineNumber = 318;
                        }
                      }
                      else
                      {
                        WdLogSingleEntry1(2LL, v20);
                        WdLogGlobalForLineNumber = 301;
                      }
                    }
                    else
                    {
                      WdLogSingleEntry1(2LL, v19);
                      WdLogGlobalForLineNumber = 291;
                    }
                  }
                  else
                  {
                    WdLogSingleEntry1(2LL, v18);
                    WdLogGlobalForLineNumber = 281;
                  }
                }
                else
                {
                  WdLogSingleEntry1(2LL, v17);
                  WdLogGlobalForLineNumber = 271;
                }
              }
              else
              {
                WdLogSingleEntry1(2LL, v16);
                WdLogGlobalForLineNumber = 257;
              }
            }
            else
            {
              WdLogSingleEntry1(2LL, v15);
              WdLogGlobalForLineNumber = 247;
            }
          }
          else
          {
            WdLogSingleEntry1(2LL, v14);
            WdLogGlobalForLineNumber = 237;
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, Acl);
          WdLogGlobalForLineNumber = 227;
        }
        ExFreePoolWithTag(v11, 0);
        if ( v12 )
        {
          ExFreePoolWithTag(v12, 0);
        }
      }
      else
      {
        v5 = -1073741670;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v6);
      WdLogGlobalForLineNumber = 197;
    }
    ExFreePoolWithTag(v4, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v5;
}
