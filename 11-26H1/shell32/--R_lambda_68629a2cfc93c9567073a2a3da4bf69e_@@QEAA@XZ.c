/*
 * XREFs of ??R_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@QEAA@XZ @ 0x1802E85CC
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802E99E0 (-Run@-$CTaskWrapper@V_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A148 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800EBED4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     IsTriggerStorageCleanupPresent @ 0x1802B5AB0 (IsTriggerStorageCleanupPresent.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1802E84E4 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ?Stop@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXHJ@Z @ 0x1802E9ADC (-Stop@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXHJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall _lambda_68629a2cfc93c9567073a2a3da4bf69e_::operator()(struct wil::details::IFailureCallback *a1)
{
  _DWORD *v2; // r8
  unsigned __int8 v3; // al
  int v4; // esi
  int v5; // edi
  __int64 v6; // [rsp+20h] [rbp-49h] BYREF
  int v7; // [rsp+28h] [rbp-41h]
  int v8; // [rsp+2Ch] [rbp-3Dh]
  int v9; // [rsp+30h] [rbp-39h]
  _OWORD v10[3]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v11; // [rsp+70h] [rbp+7h]
  int v12; // [rsp+78h] [rbp+Fh]
  __int64 v13; // [rsp+80h] [rbp+17h]
  char v14; // [rsp+88h] [rbp+1Fh]

  v2 = (_DWORD *)*((_QWORD *)a1 + 34);
  if ( *v2 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v10,
      a1,
      (const struct wil::details::StoredCallContextInfo *)(v2 + 10));
  }
  else
  {
    memset(v10, 0, sizeof(v10));
    v11 = 0LL;
    v12 = 0;
    v13 = 0LL;
    v14 = 0;
  }
  v3 = IsTriggerStorageCleanupPresent();
  v4 = v3;
  v5 = 0;
  if ( v3 )
  {
    v6 = 20LL;
    v7 = 0;
    v8 = 1;
    v9 = 1;
    v5 = TriggerStorageCleanup(&v6);
  }
  SHRegSetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
    L"NumWinOldLowStorageNotify",
    3);
  Shell32LoggingTelemetry::WinOldLowStorageCleanup::Stop(a1, v4, v5);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v10);
}
