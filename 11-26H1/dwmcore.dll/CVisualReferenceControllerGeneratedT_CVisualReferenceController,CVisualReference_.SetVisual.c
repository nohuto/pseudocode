/*
 * XREFs of ?SetVisual@?$CVisualReferenceControllerGeneratedT@VCVisualReferenceController@@VCVisualReference@@@@QEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$ReplaceNotifier@VCVisual@@@CResource@@QEAAXPEAPEAV?$CWeakReference@VCVisual@@@@PEAVCVisual@@@Z
 *     ?GetTargetResource@?$CWeakReference@VCVisual@@@@QEBAPEAVCVisual@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisualReferenceControllerGeneratedT<CVisualReferenceController,CVisualReference>::SetVisual(
        __int64 *a1,
        CResource *a2)
{
  __int64 *v2; // rsi
  __int64 TargetResource; // rax

  v2 = a1 + 9;
  TargetResource = 0LL;
  if ( a1[9] )
  {
    TargetResource = CWeakReference<CVisual>::GetTargetResource(*v2);
  }
  if ( a2 != (CResource *)TargetResource )
  {
    CResource::ReplaceNotifier<CVisual>((struct CResource *)a1, (CResourceWeakRef **)v2, a2);
    (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD))(*a1 + 80))(a1, 0LL, 0LL);
  }
  return 0LL;
}
