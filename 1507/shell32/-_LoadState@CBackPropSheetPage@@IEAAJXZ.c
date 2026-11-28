/*
 * XREFs of ?_LoadState@CBackPropSheetPage@@IEAAJXZ @ 0x1804C2EC4
 * Callers:
 *     ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x1804C1900 (-Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 *     ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x1804C1D60 (-Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?_LoadDesktopOptionsState@CBackPropSheetPage@@IEAAJXZ @ 0x1804C2BB8 (-_LoadDesktopOptionsState@CBackPropSheetPage@@IEAAJXZ.c)
 *     ?_LoadIconState@CBackPropSheetPage@@IEAAJXZ @ 0x1804C2D78 (-_LoadIconState@CBackPropSheetPage@@IEAAJXZ.c)
 */

__int64 __fastcall CBackPropSheetPage::_LoadState(CBackPropSheetPage *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_DWORD *)this + 1364) )
  {
    result = CBackPropSheetPage::_LoadIconState(this);
    if ( (int)result >= 0 )
    {
      result = CBackPropSheetPage::_LoadDesktopOptionsState(this);
      if ( (int)result >= 0 )
        *((_DWORD *)this + 1364) = 1;
    }
  }
  return result;
}
