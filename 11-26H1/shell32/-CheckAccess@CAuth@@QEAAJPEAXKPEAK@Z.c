/*
 * XREFs of ?CheckAccess@CAuth@@QEAAJPEAXKPEAK@Z @ 0x1800A2C40
 * Callers:
 *     ?SHCheckPathPermissions@@YAJPEBGHKPEAK@Z @ 0x1800A4840 (-SHCheckPathPermissions@@YAJPEBGHKPEAK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?_Init@CAuth@@AEAAJXZ @ 0x1800A2D24 (-_Init@CAuth@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

int __fastcall CAuth::CheckAccess(HANDLE *this, void *a2, ACCESS_MASK a3, unsigned int *a4)
{
  int result; // eax
  HANDLE v9; // rdx
  ACCESS_MASK AccessMask; // [rsp+40h] [rbp-30h] BYREF
  DWORD GrantedAccess; // [rsp+44h] [rbp-2Ch] BYREF
  BOOL AccessStatus; // [rsp+48h] [rbp-28h] BYREF
  DWORD PrivilegeSetLength; // [rsp+4Ch] [rbp-24h] BYREF
  _PRIVILEGE_SET PrivilegeSet; // [rsp+50h] [rbp-20h] BYREF

  result = CAuth::_Init(this);
  if ( result >= 0 )
  {
    GrantedAccess = 0;
    AccessMask = a3;
    RtlMapGenericMask(&AccessMask, (PGENERIC_MAPPING)&stru_180644848);
    v9 = *this;
    AccessStatus = 0;
    PrivilegeSetLength = 20;
    memset(&PrivilegeSet, 0, sizeof(PrivilegeSet));
    if ( AccessCheck(
           a2,
           v9,
           AccessMask,
           (PGENERIC_MAPPING)&stru_180644848,
           &PrivilegeSet,
           &PrivilegeSetLength,
           &GrantedAccess,
           &AccessStatus) )
    {
      *a4 = GrantedAccess;
      return !AccessStatus;
    }
    else
    {
      return ResultFromKnownLastError();
    }
  }
  return result;
}
