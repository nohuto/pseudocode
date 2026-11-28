/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_eed9843851004b633e1d8d9d54fbbc76_@@@CSafeElementProxy@@UEAAXXZ @ 0x180369840
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VCFileReveal@@@@YAPEAVCFileReveal@@PEAVElement@DirectUI@@@Z @ 0x180364538 (--$element_cast@VCFileReveal@@@@YAPEAVCFileReveal@@PEAVElement@DirectUI@@@Z.c)
 *     ??_GCRevealData@@QEAAPEAXI@Z @ 0x180369708 (--_GCRevealData@@QEAAPEAXI@Z.c)
 *     ?SetRevealData@CFileReveal@@QEAAXPEAVCRevealData@@@Z @ 0x180369B04 (-SetRevealData@CFileReveal@@QEAAXPEAVCRevealData@@@Z.c)
 */

void __fastcall CSafeElementProxy::InvokeHelper<_lambda_eed9843851004b633e1d8d9d54fbbc76_>::DoInvoke(__int64 a1)
{
  CFileReveal *v2; // rax
  void **v3; // rcx
  void *v4; // rcx

  v2 = (CFileReveal *)element_cast<CFileReveal>(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL));
  if ( v2 )
    CFileReveal::SetRevealData(v2, *(struct CRevealData **)(a1 + 8));
  v3 = *(void ***)(a1 + 8);
  if ( v3 )
    CRevealData::`scalar deleting destructor'(v3);
  v4 = *(void **)(a1 + 24);
  if ( v4 )
    SetEvent(v4);
}
