/*
 * XREFs of ?PffBucket@PFT@@QEBA?AVPffIterator@@K@Z
 * Callers:
 *     ?bCleanupPFT@PUBLIC_PFTOBJ@@QEAAXW4eCleanupMode@1@PEAK@Z
 *     ?bUnloadAllButPermanentFonts@PFTOBJ@@QEAAHH@Z
 *     ?ChangeGhostFont@PUBLIC_PFTOBJ@@QEAAHPEAXH@Z
 *     ?GetProcessSessionFonts@@YAJPEAU_EPROCESS@@IIPEAI1PEAPEAXPEAG@Z
 *     ?HFFToPPFF@PFTOBJ@@QEAAPEAVPFF@@_K@Z
 *     ?OnHostReady@UmfdHostLifeTimeManager@@SAXXZ
 *     ?prfntDeactivateEudcRFONTs@@YAXPEBQEAVPFE@@PEAU_LIST_ENTRY@@@Z
 *     ?QueryFonts@PUBLIC_PFTOBJ@@QEAAHPEAU_UNIVERSAL_FONT_ID@@KPEAT_LARGE_INTEGER@@@Z
 *     ?VerifyPFF@PUBLIC_PFTOBJ@@QEAAHPEAVPFF@@@Z
 *     _UmfdZombifyAllUmfdFonts_::_2_::_lambda_1_::operator()
 *     PFTOBJ::EnumeratePFFs__PUBLIC_PFTOBJ::GetEmbedFonts_::_2_::_lambda_1___
 *     PFTOBJ::EnumeratePFFs__vUnlinkAllEudcRFONTsAndPFEs_::_5_::_lambda_3___
 *     vCleanupPrivateFonts
 *     vLinkEudcPFEs
 *     vUnlinkAllEudcRFONTsAndPFEs
 *     vUnlinkEudcRFONTs
 *     vUnlinkEudcRFONTsAndPFEs
 * Callees:
 *     ??0PffIterator@@QEAA@PEAVPFF@@@Z
 */

__int64 __fastcall PFT::PffBucket(__int64 a1, PffIterator *a2, unsigned int a3)
{
  struct PFF *v4; // rdx
  __int64 v5; // r9

  if ( a3 >= *(_DWORD *)(a1 + 24) )
  {
    v4 = 0LL;
  }
  else
  {
    v4 = *(struct PFF **)(a1 + 8LL * a3 + 40);
  }
  PffIterator::PffIterator(a2, v4);
  return v5;
}
