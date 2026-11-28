/*
 * XREFs of ?ShouldAllowLockScreenOverRemoteSessionForCurrentUser@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140098D58
 * Callers:
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E0D0 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000A100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000F2A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x14004A5E0 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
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
      CMachine::RegQueryDWORD(v3, (const WCHAR *)v7, (const WCHAR *)L"Enable", 0, (BYTE *)v5);
      return v5[0] != 0;
    }
  }
  return v2;
}
