/*
 * XREFs of ?Invoke@CPCSystemActivateWindowsLicense@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801844A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??$_Notify@V_lambda_8c25cdabcb585520728ad38435a3ad89_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_8c25cdabcb585520728ad38435a3ad89_@@@Z @ 0x18002E9D4 (--$_Notify@V_lambda_8c25cdabcb585520728ad38435a3ad89_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800413A0 (-ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CPCSystemActivateWindowsLicense::Invoke(
        SystemSettings::DataModel::CPCSystemActivateWindowsLicense *this,
        HWND a2)
{
  _DWORD *Value; // rbx
  unsigned int v5; // ecx
  int v6; // esi
  struct _SHELLEXECUTEINFOW *v7; // rdx
  unsigned int v8; // edx
  __int64 v9; // rdi
  int v11; // [rsp+30h] [rbp-D8h]
  __int64 v12; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD TlsValue[3]; // [rsp+40h] [rbp-C8h] BYREF
  SHELLEXECUTEINFOW v14; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v15; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v16[254]; // [rsp+CAh] [rbp-3Eh] BYREF

  TlsValue[1] = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v12) = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    LODWORD(v12) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_f152fbaf784049d9c9b0a1fdfae37c56_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_f152fbaf784049d9c9b0a1fdfae37c56_Traceguids,
        &asc_1802F8880[479LL - v5],
        this);
  }
  v15 = 0;
  memset_0(v16, 0, sizeof(v16));
  v6 = StringCchPrintfW(&v15, 128LL, L"/ParentWindowHandle 0x%x", (unsigned int)a2);
  if ( v6 >= 0 )
  {
    v14.cbSize = 112;
    memset_0(&v14.fMask, 0, 0x6CuLL);
    v14.lpVerb = (LPCWSTR)L"Open";
    v14.lpFile = (LPCWSTR)L"%systemroot%\\system32\\ChangePk.exe";
    v14.lpParameters = (LPCWSTR)&v15;
    v14.nShow = 1;
    v14.fMask = 512;
    v14.hwnd = a2;
    v6 = SystemSettings::DataModel::ShellExecuteExWait(&v14, v7);
    if ( v6 >= 0 )
      SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_8c25cdabcb585520728ad38435a3ad89_>((__int64)&SystemSettings::DataModel::g_LicenseSingleton);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v11 = v6;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_f152fbaf784049d9c9b0a1fdfae37c56_Traceguids,
      &asc_1802F8880[v9],
      this,
      v11,
      v12);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v12);
  return (unsigned int)v6;
}
