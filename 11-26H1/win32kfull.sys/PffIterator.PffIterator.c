/*
 * XREFs of ??0PffIterator@@QEAA@PEAVPFF@@@Z
 * Callers:
 *     ?bCleanupPFT@PUBLIC_PFTOBJ@@QEAAXW4eCleanupMode@1@PEAK@Z
 *     ?bFoundForcedMatch@MAPPER@@QEAAHXZ
 *     ?bUnloadEUDCFont@PFTOBJ@@QEAAHPEAG@Z
 *     ?PffBucket@PFT@@QEBA?AVPffIterator@@K@Z
 *     ?pPFFGet@DEVICE_PFTOBJ@@QEAAPEAVPFF@@PEAUHDEV__@@AEAI@Z
 *     ?pPFFGet@PUBLIC_PFTOBJ@@QEAAPEAVPFF@@PEBGKKPEAUtagDESIGNVECTOR@@KAEAIH@Z
 *     bAddAllFlEntry
 *     vCleanupPrivateFonts
 * Callees:
 *     <none>
 */

PffIterator *__fastcall PffIterator::PffIterator(PffIterator *this, struct PFF *a2)
{
  int v2; // r8d
  bool v3; // al

  v2 = 0;
  for ( *(_QWORD *)this = a2; ; *(_QWORD *)this = a2 )
  {
    v3 = 0;
    if ( a2 )
    {
      v2 |= 1u;
      if ( (*((_DWORD *)a2 + 13) & 0x10000) != 0 )
      {
        v3 = 1;
      }
    }
    if ( (v2 & 1) != 0 )
    {
      v2 &= ~1u;
    }
    if ( !v3 )
    {
      break;
    }
    a2 = (struct PFF *)*((_QWORD *)a2 + 1);
  }
  return this;
}
