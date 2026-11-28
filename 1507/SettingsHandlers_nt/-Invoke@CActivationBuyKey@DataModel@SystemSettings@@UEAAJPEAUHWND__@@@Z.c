/*
 * XREFs of ?Invoke@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18003CE90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18003A8B8 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?ResultFromWin32Bool@@YAJH@Z @ 0x18003E4A0 (-ResultFromWin32Bool@@YAJH@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802432F4 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationBuyKey::Invoke(
        SystemSettings::DataModel::CActivationBuyKey *this,
        HWND a2)
{
  _DWORD *Value; // rax
  _DWORD *v5; // rbx
  unsigned int v6; // ecx
  int v7; // eax
  const wchar_t *v8; // rax
  BOOL v9; // eax
  int v10; // eax
  unsigned int v11; // edx
  __int64 v12; // rdi
  int v14; // [rsp+28h] [rbp-41h]
  _DWORD TlsValue[4]; // [rsp+30h] [rbp-39h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-29h] BYREF
  int v17; // [rsp+E0h] [rbp+77h] BYREF
  DWORD v18; // [rsp+E8h] [rbp+7Fh] BYREF

  Value = TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  v5 = Value;
  if ( !Value )
  {
    TlsValue[0] = 0;
    v5 = TlsValue;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  ++*v5;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *v5;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x22u,
        &WPP_66a33fb25465df8fc2170054e19758dd_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x22u,
        &WPP_66a33fb25465df8fc2170054e19758dd_Traceguids,
        &asc_1802D3AB0[479LL - v6],
        this);
  }
  pExecInfo.cbSize = 0;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  v7 = SLIsWindowsGenuineLocal(&v17);
  if ( v7 < 0 )
  {
    CProviderUtils::LogError(v7, 0x1C2Fu);
    v17 = 1;
  }
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    pExecInfo.lpVerb = L"open";
    pExecInfo.cbSize = 112;
    pExecInfo.lpFile = (LPCWSTR)L"%windir%\\explorer.exe";
    v8 = L"ms-windows-store://WindowsUpgrade";
    if ( v17 )
      v8 = L"ms-windows-store://GetGenuineWindows";
    pExecInfo.fMask = 1536;
    pExecInfo.lpParameters = (LPCWSTR)v8;
    pExecInfo.hwnd = a2;
    pExecInfo.nShow = 1;
    v9 = ShellExecuteExW(&pExecInfo);
    v10 = ResultFromWin32Bool(v9);
    if ( v10 < 0 )
      CProviderUtils::LogError(v10, 0x1C2Fu);
    WinSqmSetDWORD(0LL, 9406LL, 1LL);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *v5;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    v14 = -2147467259;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x23u,
      &WPP_66a33fb25465df8fc2170054e19758dd_Traceguids,
      &asc_1802D3AB0[v12],
      this,
      v14);
  }
  --*v5;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return 2147500037LL;
}
