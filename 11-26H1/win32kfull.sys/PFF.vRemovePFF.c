/*
 * XREFs of ?vRemovePFF@PFF@@QEAAXXZ
 * Callers:
 *     ?bCleanupPFT@PUBLIC_PFTOBJ@@QEAAXW4eCleanupMode@1@PEAK@Z
 *     ?bUnloadAllButPermanentFonts@PFTOBJ@@QEAAHH@Z
 *     ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@IK@Z
 *     vCleanupPrivateFonts
 * Callees:
 *     <none>
 */

void __fastcall PFF::vRemovePFF(PFF *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 8) = *((_QWORD *)this + 1);
  }
  v3 = *((_QWORD *)this + 1);
  if ( v3 )
  {
    *(_QWORD *)(v3 + 16) = *((_QWORD *)this + 2);
  }
}
