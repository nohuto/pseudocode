/*
 * XREFs of ?ExecuteImeModule@CIMECommonLogic@@QEAAJPEAUHWND__@@PEBG1PEAPEAX@Z @ 0x180101600
 * Callers:
 *     ?Invoke@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013A580 (-Invoke@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013A7B0 (-Invoke@CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x1800368B4 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV-$ComPt.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CIMECommonLogic::ExecuteImeModule(
        CIMECommonLogic *this,
        HWND hwnd,
        wchar_t *Source,
        const WCHAR *a4,
        void **a5)
{
  int *Value; // rdi
  unsigned int v10; // ecx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rbx
  unsigned int v16; // edx
  __int64 v17; // rsi
  __int64 v19; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+38h] [rbp-C8h] BYREF
  int v21; // [rsp+40h] [rbp-C0h] BYREF
  int TlsValue; // [rsp+48h] [rbp-B8h] BYREF
  int *v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+58h] [rbp-A8h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t Destination[23]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v27[482]; // [rsp+FEh] [rbp-2h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  v24 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v19) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v19) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v23 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x26u,
        &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x26u,
        &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
        &asc_180274330[479LL - v10],
        this);
  }
  wcscpy(Destination, L"%systemroot%\\system32\\");
  memset_0(v27, 0, 0x1DAuLL);
  if ( !wcscat_s(Destination, 0x104uLL, Source)
    && (unsigned int)SHExpandEnvironmentStringsW(Destination, Destination, 260LL) )
  {
    v20 = 0LL;
    v21 = 1;
    v11 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(&v20, &v21);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v15 = v20;
      *(_QWORD *)(v15 + 144) = MonitorFromWindow(hwnd, 1u);
      *(_DWORD *)(v15 + 120) |= 0x20u;
      pExecInfo.cbSize = 112;
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.fMask = 201326656;
      pExecInfo.lpFile = (LPCWSTR)Destination;
      pExecInfo.lpParameters = a4;
      pExecInfo.nShow = 5;
      if ( v20 )
        pExecInfo.hInstApp = (HINSTANCE)(v20 + 32);
      else
        pExecInfo.hInstApp = 0LL;
      ShellExecuteExW(&pExecInfo);
      if ( pExecInfo.hProcess )
      {
        if ( a5 )
          *a5 = pExecInfo.hProcess;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v16 = 5 * *Value;
          if ( v16 > 0x1E1 )
            v17 = 0LL;
          else
            v17 = 479LL - v16;
          WPP_SF_sqd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x27u,
            &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
            &asc_180274330[v17],
            this,
            0,
            v19);
        }
        v12 = 0;
        goto LABEL_29;
      }
      v12 = -2147467259;
      v13 = 2147500037LL;
      v14 = 805LL;
    }
    else
    {
      v13 = (unsigned int)v11;
      v14 = 792LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)v13);
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    goto LABEL_31;
  }
  v12 = -2147467259;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    790LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
    (const char *)0x80004005LL);
LABEL_31:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v19);
  return v12;
}
