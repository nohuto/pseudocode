/*
 * XREFs of ?PmApplyServiceProtection@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x140020DEC
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1400078E4 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmApplyServiceProtection(struct _DEVICE_EXTENSION *a1)
{
  PSID SeUserModeDriversSid; // rdi
  ULONG v3; // ebx
  ULONG v4; // ebx
  ULONG v5; // ebx
  ACL *Pool2; // rax
  ACL *v7; // rdi
  NTSTATUS Acl; // ebx
  ULONG v9; // ebx
  ACL *v10; // rax
  ACL *v11; // rsi
  _OWORD SecurityDescriptor[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v14; // [rsp+50h] [rbp-38h]

  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v14 = 0LL;
  SeUserModeDriversSid = SeExports->SeUserModeDriversSid;
  v3 = RtlLengthSid(SeExports->SeAliasAdminsSid);
  v4 = RtlLengthSid(SeUserModeDriversSid) + v3;
  v5 = RtlLengthSid(SeExports->SeLocalSystemSid) + 32 + v4;
  Pool2 = (ACL *)ExAllocatePool2(258LL, v5, 1128361296LL);
  v7 = Pool2;
  if ( Pool2 )
  {
    Acl = RtlCreateAcl(Pool2, v5, 2u);
    if ( Acl >= 0 )
    {
      Acl = RtlAddAccessAllowedAce(v7, 2u, 0x80000000, SeExports->SeLocalSystemSid);
      if ( Acl >= 0 )
      {
        Acl = RtlAddAccessAllowedAce(v7, 2u, 0x80000000, SeExports->SeUserModeDriversSid);
        if ( Acl >= 0 )
        {
          Acl = RtlAddAccessAllowedAce(v7, 2u, 0x80000000, SeExports->SeAliasAdminsSid);
          if ( Acl >= 0 )
          {
            v9 = RtlLengthSid(SeExports->SeProcTrustWinTcbSid) + 16;
            v10 = (ACL *)ExAllocatePool2(258LL, v9, 1128361296LL);
            v11 = v10;
            if ( v10 )
            {
              Acl = RtlCreateAcl(v10, v9, 2u);
              if ( Acl >= 0 )
              {
                Acl = RtlAddProcessTrustLabelAce(v11, 2u, 0, SeExports->SeProcTrustWinTcbSid, 0x14u, 0x120089u);
                if ( Acl >= 0 )
                {
                  Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
                  if ( Acl >= 0 )
                  {
                    Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v7, 0);
                    if ( Acl >= 0 )
                    {
                      Acl = RtlSetSaclSecurityDescriptor(SecurityDescriptor, 1u, v11, 0);
                      if ( Acl >= 0 )
                      {
                        Acl = ObSetSecurityObjectByPointer(*((_QWORD *)a1 + 1), 132LL, SecurityDescriptor);
                        *(_DWORD *)(*((_QWORD *)a1 + 1) + 52LL) |= 0x100u;
                      }
                    }
                  }
                }
              }
              ExFreePoolWithTag(v11, 0);
            }
            else
            {
              Acl = -1073741670;
            }
          }
        }
      }
    }
    ExFreePoolWithTag(v7, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)Acl;
}
