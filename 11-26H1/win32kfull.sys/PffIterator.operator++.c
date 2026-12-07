/*
 * XREFs of ??EPffIterator@@QEAAAEAV0@XZ
 * Callers:
 *     ?bCleanupPFT@PUBLIC_PFTOBJ@@QEAAXW4eCleanupMode@1@PEAK@Z
 *     ?bFoundForcedMatch@MAPPER@@QEAAHXZ
 *     ?bUnloadAllButPermanentFonts@PFTOBJ@@QEAAHH@Z
 *     ?bUnloadEUDCFont@PFTOBJ@@QEAAHPEAG@Z
 *     ?ChangeGhostFont@PUBLIC_PFTOBJ@@QEAAHPEAXH@Z
 *     ?GetProcessSessionFonts@@YAJPEAU_EPROCESS@@IIPEAI1PEAPEAXPEAG@Z
 *     ?HFFToPPFF@PFTOBJ@@QEAAPEAVPFF@@_K@Z
 *     ?OnHostReady@UmfdHostLifeTimeManager@@SAXXZ
 *     ?pPFFGet@DEVICE_PFTOBJ@@QEAAPEAVPFF@@PEAUHDEV__@@AEAI@Z
 *     ?prfntDeactivateEudcRFONTs@@YAXPEBQEAVPFE@@PEAU_LIST_ENTRY@@@Z
 *     ?QueryFonts@PUBLIC_PFTOBJ@@QEAAHPEAU_UNIVERSAL_FONT_ID@@KPEAT_LARGE_INTEGER@@@Z
 *     ?VerifyPFF@PUBLIC_PFTOBJ@@QEAAHPEAVPFF@@@Z
 *     _UmfdZombifyAllUmfdFonts_::_2_::_lambda_1_::operator()
 *     bAddAllFlEntry
 *     PFTOBJ::EnumeratePFFs__PUBLIC_PFTOBJ::GetEmbedFonts_::_2_::_lambda_1___
 *     PFTOBJ::EnumeratePFFs__vUnlinkAllEudcRFONTsAndPFEs_::_5_::_lambda_3___
 *     vLinkEudcPFEs
 *     vUnlinkAllEudcRFONTsAndPFEs
 *     vUnlinkEudcRFONTs
 *     vUnlinkEudcRFONTsAndPFEs
 * Callees:
 *     <none>
 */

__int64 *__fastcall PffIterator::operator++(__int64 *a1)
{
  int v1; // edx
  __int64 v2; // r8
  bool v3; // al

  v1 = 0;
  v2 = *a1;
  do
  {
    v2 = *(_QWORD *)(v2 + 8);
    *a1 = v2;
    v3 = 0;
    if ( v2 )
    {
      v1 |= 1u;
      if ( (*(_DWORD *)(v2 + 52) & 0x10000) != 0 )
      {
        v3 = 1;
      }
    }
    if ( (v1 & 1) != 0 )
    {
      v1 &= ~1u;
    }
  }
  while ( v3 );
  return a1;
}
