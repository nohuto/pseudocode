/*
 * XREFs of ?_LoadState@CBackPropSheetPage@@IEAAJXZ
 * Callers:
 *     ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z
 *     ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z
 * Callees:
 *     ?_LoadDesktopOptionsState@CBackPropSheetPage@@IEAAJXZ
 *     ?_LoadIconState@CBackPropSheetPage@@IEAAJXZ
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
      {
        *((_DWORD *)this + 1364) = 1;
      }
    }
  }
  return result;
}
