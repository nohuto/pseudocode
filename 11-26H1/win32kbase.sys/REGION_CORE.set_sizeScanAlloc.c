/*
 * XREFs of ?set_sizeScanAlloc@REGION_CORE@@IEAAXK@Z
 * Callers:
 *     ?AllocateRegionCore@RGNCOREMEMOBJ@@SAPEAVREGION_CORE@@K@Z
 *     ?bCopy@RGNCOREOBJ@@QEAA_NAEBV1@@Z
 *     ?bExpand@RGNCOREOBJ@@QEAA_NK@Z
 *     ?Combine@CRegion@@UEAAJAEBUIRegion@@W4CombineMode@2@@Z
 * Callees:
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 */

void __fastcall REGION_CORE::set_sizeScanAlloc(REGION_CORE *this, unsigned int a2)
{
  if ( !qword_1402ACAE8 )
  {
    *((_QWORD *)this + 1) = a2;
    if ( (unsigned __int64)a2 < *((_QWORD *)this + 2) )
    {
      *((_QWORD *)this + 2) = a2;
      GrepCaptureLiveMemoryDump(0x190u, 64LL, 0LL, 0LL, 0LL, 0);
    }
  }
}
