/*
 * XREFs of ?_ProcessTimerEventWithParam@?A0xbcb52730@@YAXP6AXPEAUITimedTileEventDispatcherProcessing@@@ZPEAX@Z @ 0x18059AB30
 * Callers:
 *     ?s_ExpiryTimerProc@CTimedTileEventDispatcher@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18059AC60 (-s_ExpiryTimerProc@CTimedTileEventDispatcher@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@.c)
 *     ?s_RetryRealizationTimerProc@CTimedTileEventDispatcher@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18059AC80 (-s_RetryRealizationTimerProc@CTimedTileEventDispatcher@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_T.c)
 *     ?s_TickleTimerProc@CTimedTileEventDispatcher@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18059ACA0 (-s_TickleTimerProc@CTimedTileEventDispatcher@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall `anonymous namespace'::_ProcessTimerEventWithParam(
        _anonymous_namespace_ *this,
        void (*a2)(struct ITimedTileEventDispatcherProcessing *),
        void *a3)
{
  unsigned int v4; // ebp
  LPVOID v5; // rdi
  __int64 v6; // [rsp+60h] [rbp+18h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+20h] BYREF

  v4 = (unsigned int)a2;
  if ( CoInitialize(0LL) >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      v6 = 0LL;
      v5 = ppv;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v6);
      if ( (*(int (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)v5 + 40LL))(
             v5,
             v4,
             &GUID_12881463_abea_4452_a1a9_a16ac4158031,
             &v6) >= 0 )
        ((void (__fastcall *)(__int64))this)(v6);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v6);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    CoUninitialize();
  }
}
