/*
 * XREFs of ?Invoke@COpenResolutionURL@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18003D3D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18003A8B8 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetUrlDestination@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18003BBCC (-GetUrlDestination@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x18003D718 (-LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?ResultFromWin32Bool@@YAJH@Z @ 0x18003E4A0 (-ResultFromWin32Bool@@YAJH@Z.c)
 *     ??$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e77185c5b16da61f0b06adf889b14092_@@@Z @ 0x18019F548 (--$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@-$CSingletonHelper@W4CallbackType@DataMo.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802432F4 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::COpenResolutionURL::Invoke(
        SystemSettings::DataModel::COpenResolutionURL *this,
        SystemSettings::DataModel *a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v5; // ecx
  unsigned __int16 *v6; // r14
  int UrlDestination; // edi
  unsigned int v8; // r12d
  int v9; // r15d
  const unsigned __int16 *v10; // r8
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  BOOL v12; // eax
  struct SystemSettings::DataModel::CActivationStateSingleton *v13; // rax
  unsigned int v14; // edx
  __int64 v15; // rsi
  int TlsValue; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int16 **v18; // [rsp+38h] [rbp-51h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-49h] BYREF
  DWORD v21; // [rsp+100h] [rbp+77h] BYREF
  unsigned __int16 *v22; // [rsp+108h] [rbp+7Fh] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v21 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v21 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *p_TlsValue;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Eu,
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
        0x5Eu,
        &WPP_66a33fb25465df8fc2170054e19758dd_Traceguids,
        &asc_1802D3AB0[479LL - v5],
        this);
  }
  v6 = 0LL;
  v22 = 0LL;
  UrlDestination = -2147024809;
  v8 = 0;
  LOWORD(v9) = 0;
  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    v9 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 468);
    Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    UrlDestination = SystemSettings::DataModel::CActivationStateSingleton::GetUrlDestination(Current, &v22);
    if ( UrlDestination >= 0 )
      v8 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 456);
    v6 = v22;
  }
  if ( (v9 & 0x800) != 0 )
  {
    pExecInfo.lpVerb = L"open";
    pExecInfo.lpFile = (LPCWSTR)L"%windir%\\explorer.exe";
    pExecInfo.hwnd = (HWND)a2;
    pExecInfo.lpParameters = (LPCWSTR)L"ms-windows-store:WindowsUpgrade";
    pExecInfo.cbSize = 112;
    pExecInfo.fMask = 1536;
    pExecInfo.nShow = 1;
    v12 = ShellExecuteExW(&pExecInfo);
    UrlDestination = ResultFromWin32Bool(v12);
  }
  else
  {
    if ( v6 )
    {
      UrlDestination = SystemSettings::DataModel::LaunchImmersive(a2, (HWND)v6, v10);
      WinSqmSetDWORD(0LL, 9403LL, v8);
      LODWORD(v22) = 0;
      v13 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      v18 = &v22;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Notify<_lambda_e77185c5b16da61f0b06adf889b14092_>(
        (char *)v13 + 40,
        &v18);
    }
    if ( UrlDestination < 0 )
      CProviderUtils::LogError(UrlDestination, 0x1C2Fu);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * *p_TlsValue;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x5Fu,
      &WPP_66a33fb25465df8fc2170054e19758dd_Traceguids,
      &asc_1802D3AB0[v15],
      this,
      UrlDestination);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
  return (unsigned int)UrlDestination;
}
