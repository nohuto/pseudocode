/*
 * XREFs of ?_GetTileIDFromElement@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1802F8EFC
 * Callers:
 *     ?NotifyEvent@CTileRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z @ 0x18011D2D0 (-NotifyEvent@CTileRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z.c)
 *     ?_CalculateUnderTile@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@PEAIPEAW4TILE_MOVE_LOCATION@@PEA_N33@Z @ 0x1802F7EFC (-_CalculateUnderTile@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@PEAIPEAW4TILE_MOVE_LOCATION@.c)
 *     ?_HandlePressAndHoldGrow@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802F9148 (-_HandlePressAndHoldGrow@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 *     ?_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z @ 0x1802F9538 (-_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z.c)
 *     ?_HandleRearrangeInitialize@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802F9E24 (-_HandleRearrangeInitialize@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 *     ?_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802FA32C (-_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 *     ?_OnKeyboardRearrangeEvent@CTileRearrangeEngine@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802FAEE4 (-_OnKeyboardRearrangeEvent@CTileRearrangeEngine@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_SetHasUIARearrangingName@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1802FB7B0 (-_SetHasUIARearrangingName@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C694C (-InternalRelease@-$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CTileRearrangeEngine::_GetTileIDFromElement(
        CTileRearrangeEngine *this,
        struct DirectUI::Element *a2,
        unsigned int *a3)
{
  int v5; // ebx
  volatile int *v6; // rdx
  __int64 v7; // r14
  __int64 v8; // rdi
  volatile int *v9; // rdx
  _QWORD *v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rdi
  _QWORD *v14; // [rsp+58h] [rbp+20h] BYREF

  v5 = -2147467259;
  v7 = element_interface_cast<IGridElement>((__int64)a2);
  if ( v7 )
  {
    v14 = 0LL;
    v8 = *((_QWORD *)this + 3);
    Microsoft::WRL::ComPtr<IVirtualDesktopLock>::InternalRelease((__int64 *)&v14, v6);
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v8 + 32LL))(v8, &v14);
    if ( v5 >= 0 )
    {
      v10 = v14;
      v11 = *v14;
      v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
      v5 = (*(__int64 (__fastcall **)(_QWORD *, __int64, unsigned int *))(v11 + 24))(v10, v12, a3);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopLock>::InternalRelease((__int64 *)&v14, v9);
  }
  return (unsigned int)v5;
}
