/*
 * XREFs of ?ShouldAllowLockScreenOverRemoteSessionForCurrentUser@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callees:
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall ShouldAllowLockScreenOverRemoteSessionForCurrentUser(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  CUser *v1; // rdi
  unsigned int v2; // ebx
  CMachine *v3; // rcx
  unsigned int v5[4]; // [rsp+40h] [rbp-448h] BYREF
  unsigned __int16 v6[264]; // [rsp+50h] [rbp-438h] BYREF
  unsigned __int16 v7[264]; // [rsp+260h] [rbp-228h] BYREF

  v1 = (CUser *)*((_QWORD *)a1 + 4);
  v2 = 0;
  if ( v1 )
  {
    memset_0(v6, 0, 0x208uLL);
    CUser::GetUserSidString(v1, v6);
    if ( (int)StringCchPrintfW(
                v7,
                0x104uLL,
                L"%s\\%s\\%s\\%s",
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\SystemProtectedUserData",
                v6,
                L"AnyoneRead",
                L"RemoteLockScreen") >= 0 )
    {
      v5[0] = 0;
      CMachine::RegQueryDWORD(v3, v7, L"Enable", 0, (BYTE *)v5);
      return v5[0] != 0;
    }
  }
  return v2;
}
