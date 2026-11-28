/*
 * XREFs of ?_EnsureUILessEnabledAndActive@CImeEventHelper@@AEAAJXZ @ 0x180568904
 * Callers:
 *     ?FinalizeUILess@CImeEventHelper@@UEAAJH@Z @ 0x1805661C0 (-FinalizeUILess@CImeEventHelper@@UEAAJH@Z.c)
 *     ?GetCandidateCountUILess@CImeEventHelper@@UEAAJPEAH@Z @ 0x1805662A0 (-GetCandidateCountUILess@CImeEventHelper@@UEAAJPEAH@Z.c)
 *     ?GetCandidateStringUILess@CImeEventHelper@@UEAAJHPEAPEAG00@Z @ 0x180566310 (-GetCandidateStringUILess@CImeEventHelper@@UEAAJHPEAPEAG00@Z.c)
 *     ?GetNumberStyleUILess@CImeEventHelper@@UEAAJPEA_N@Z @ 0x180566530 (-GetNumberStyleUILess@CImeEventHelper@@UEAAJPEA_N@Z.c)
 *     ?GetSelectionStyleUILess@CImeEventHelper@@UEAAJPEAW4IEH_UILESS_CANDIDATE_FOCUS_STYLE@@@Z @ 0x1805665B0 (-GetSelectionStyleUILess@CImeEventHelper@@UEAAJPEAW4IEH_UILESS_CANDIDATE_FOCUS_STYLE@@@Z.c)
 *     ?GetSelectionUILess@CImeEventHelper@@UEAAJPEAH@Z @ 0x180566630 (-GetSelectionUILess@CImeEventHelper@@UEAAJPEAH@Z.c)
 *     ?SetSelectionUILess@CImeEventHelper@@UEAAJH@Z @ 0x180567E50 (-SetSelectionUILess@CImeEventHelper@@UEAAJH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImeEventHelper::_EnsureUILessEnabledAndActive(CImeEventHelper *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_BYTE *)this + 152) || !*((_QWORD *)this + 16) )
    return 2147500037LL;
  return result;
}
