/*
 * XREFs of ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x180007EF0
 * Callers:
 *     ?HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICATION@@H@Z @ 0x18000A300 (-HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICAT.c)
 * Callees:
 *     ?Instance@EdgeTelemetry@@KAPEAV1@XZ @ 0x1800090E8 (-Instance@EdgeTelemetry@@KAPEAV1@XZ.c)
 *     ?EdgeUiInvokeTaskbar_@EdgeTelemetry@@QEBAXI@Z @ 0x18000A618 (-EdgeUiInvokeTaskbar_@EdgeTelemetry@@QEBAXI@Z.c)
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x18000A7C0 (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x180044610 (-UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTaskbarInvoker::v_Invoke(
        __int64 a1,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3,
        unsigned int a4)
{
  unsigned __int8 v6; // bl
  HWND TrayWindowForMonitor; // rax
  HWND v8; // rbp
  unsigned __int8 v9; // di
  wil::TraceLoggingProvider *v10; // rax
  EdgeTelemetry *v11; // rcx
  IUnknown *v12; // rcx
  __int64 (__fastcall *v13)(CEdgeUiManager *__hidden); // rdi
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  v6 = (unsigned __int8)a2;
  TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(*(TaskbarHelpers **)(a1 + 8), a2, a3);
  v8 = TrayWindowForMonitor;
  if ( TrayWindowForMonitor )
  {
    v9 = 0;
    if ( v6 )
    {
      v9 = *(_BYTE *)(a1 + 92);
      if ( SendMessageW(TrayWindowForMonitor, 0x5BFu, 0LL, 0LL) )
      {
        if ( *(_BYTE *)(a1 + 57) )
          v6 = 0;
        *(_BYTE *)(a1 + 56) = 1;
      }
    }
    if ( SendMessageW(v8, 0x5BEu, v6, v9) )
    {
      *(_BYTE *)(a1 + 56) = v6;
      if ( v6 )
      {
        v10 = EdgeTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v10) )
        {
          EdgeTelemetry::Instance();
          EdgeTelemetry::EdgeUiInvokeTaskbar_(v11, a4);
        }
        v12 = *(IUnknown **)(a1 + 8);
        ppvOut = 0LL;
        if ( IUnknown_QueryService(
               v12,
               (const GUID *const)&SID_EdgeUi,
               &GUID_63a5fe0c_6a0a_4708_a24a_252274cd0488,
               &ppvOut) >= 0 )
        {
          v13 = *(__int64 (__fastcall **)(CEdgeUiManager *__hidden))(*(_QWORD *)ppvOut + 120LL);
          if ( v13 == CEdgeUiManager::UpdateEdgeWindowZorder )
            CEdgeUiManager::UpdateEdgeWindowZorder((CEdgeUiManager *)ppvOut);
          else
            v13((CEdgeUiManager *)ppvOut);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
      }
    }
    if ( !*(_BYTE *)(a1 + 56) )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
      if ( IUnknown_QueryService(
             *(IUnknown **)(a1 + 8),
             (const GUID *const)&SID_EdgeUi,
             &GUID_63a5fe0c_6a0a_4708_a24a_252274cd0488,
             &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, 3LL);
      *(_BYTE *)(a1 + 57) = 0;
      *(_BYTE *)(a1 + 93) = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
    }
  }
  return 0LL;
}
