/*
 * XREFs of ?_IsBasketEmpty@CBasketActionBar@@AEAAJPEA_N@Z @ 0x180436790
 * Callers:
 *     ?OnListenedEvent@CBasketActionBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180431B00 (-OnListenedEvent@CBasketActionBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?TranslateAcceleratorIO@CBasketActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x180433E10 (-TranslateAcceleratorIO@CBasketActionBar@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_GetNextBasketBarFocusElement@CBasketActionBar@@AEAA?AW4BASKETBAR_ELEMENT@@W42@H@Z @ 0x180435A98 (-_GetNextBasketBarFocusElement@CBasketActionBar@@AEAA-AW4BASKETBAR_ELEMENT@@W42@H@Z.c)
 *     ?_UpdateBasketComponentsOnViewStateChange@CBasketActionBar@@AEAAXXZ @ 0x180437A28 (-_UpdateBasketComponentsOnViewStateChange@CBasketActionBar@@AEAAXXZ.c)
 *     ?_UpdateUIState@CBasketActionBar@@AEAAJXZ @ 0x180438174 (-_UpdateUIState@CBasketActionBar@@AEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z @ 0x180415928 (-IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z.c)
 */

__int64 __fastcall CBasketActionBar::_IsBasketEmpty(CBasketActionBar *this, bool *a2)
{
  bool *v3; // rdx
  int v4; // r8d
  __int64 v5; // r9
  __int64 v6; // r14
  int v8; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  if ( (unsigned __int8)IsInSingleSelectItemMode(*((_DWORD *)this + 147)) )
  {
    *v3 = *(_QWORD *)(v5 + 592) == 0LL;
  }
  else
  {
    v6 = *(_QWORD *)(v5 + 816);
    if ( v6 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)v6 + 56LL))(*(_QWORD *)(v5 + 816), 2LL, &v8);
      if ( v4 >= 0 )
        *a2 = v8 == 0;
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v4;
}
