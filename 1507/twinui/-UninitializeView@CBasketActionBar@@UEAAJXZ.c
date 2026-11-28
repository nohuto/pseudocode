/*
 * XREFs of ?UninitializeView@CBasketActionBar@@UEAAJXZ @ 0x1804342E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ConnectToDefViewEventsSink@CBasketActionBar@@AEAAJ_N@Z @ 0x180434744 (-_ConnectToDefViewEventsSink@CBasketActionBar@@AEAAJ_N@Z.c)
 */

HRESULT __fastcall CBasketActionBar::UninitializeView(CBasketActionBar *this)
{
  HRESULT result; // eax

  if ( !*((_QWORD *)this + 35) )
    return -2147467259;
  result = CBasketActionBar::_ConnectToDefViewEventsSink((CBasketActionBar *)((char *)this - 528), 0);
  if ( result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 32LL))(*((_QWORD *)this + 35));
    if ( result >= 0 )
      return IUnknown_SetSite(*((IUnknown **)this + 35), 0LL);
  }
  return result;
}
