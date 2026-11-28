/*
 * XREFs of ?IsInProcServerRegistered@@YAHAEBU_GUID@@@Z @ 0x18025E0DC
 * Callers:
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800CE810 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 * Callees:
 *     ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z @ 0x1800AD8C4 (-_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IsInProcServerRegistered(const struct _GUID *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v5[264]; // [rsp+30h] [rbp-228h] BYREF

  return (int)_GetServerInfo((char *)L"\\InProcServer32", &CLSID_HWShellChangeNotification, v5, a4, 0LL) >= 0;
}
