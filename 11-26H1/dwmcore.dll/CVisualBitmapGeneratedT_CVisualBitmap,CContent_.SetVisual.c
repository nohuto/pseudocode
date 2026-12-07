/*
 * XREFs of ?SetVisual@?$CVisualBitmapGeneratedT@VCVisualBitmap@@VCContent@@@@QEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$ReplaceNotifier@VCSceneMaterialInput@@@CResource@@QEAAXPEAPEAVCSceneMaterialInput@@PEAV1@@Z
 *     ?GetVisualTree@CVisual@@QEAAJPEAPEAVCVisualTree@@_N@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisualBitmapGeneratedT<CVisualBitmap,CContent>::SetVisual(__int64 a1, struct CResource *a2)
{
  CVisual **v2; // rsi
  __int64 v4; // rcx
  __int64 v5; // rcx

  v2 = (CVisual **)(a1 + 72);
  if ( a2 != *(struct CResource **)(a1 + 72) )
  {
    CResource::ReplaceNotifier<CSceneMaterialInput>((CResource *)a1, (struct CResource **)(a1 + 72), a2);
    v4 = *(_QWORD *)(a1 + 96);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      *(_QWORD *)(a1 + 96) = 0LL;
    }
    v5 = *(_QWORD *)(a1 + 88);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      *(_QWORD *)(a1 + 88) = 0LL;
    }
    if ( *v2 )
    {
      CVisual::GetVisualTree(*v2, (struct CVisualTree **)(a1 + 88));
    }
    CResource::NotifyOnChanged(a1, 0, 0LL);
  }
  return 0LL;
}
