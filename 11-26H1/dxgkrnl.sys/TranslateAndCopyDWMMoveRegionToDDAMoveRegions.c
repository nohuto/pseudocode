/*
 * XREFs of ?TranslateAndCopyDWMMoveRegionToDDAMoveRegions@@YAXKPEBU_D3DKMT_MOVE_RECT@@PEAU1@@Z
 * Callers:
 *     ?CopyPresentArgs@DXGPRESENT@@QEAAJPEAVDXGCONTEXT@@PEAU_D3DKMT_PRESENT@@@Z
 *     DxgkOutputDuplPresent
 *     NtDxgkOutputDuplPresentToHwQueue
 * Callees:
 *     <none>
 */

void __fastcall TranslateAndCopyDWMMoveRegionToDDAMoveRegions(
        int a1,
        const struct _D3DKMT_MOVE_RECT *a2,
        struct _D3DKMT_MOVE_RECT *a3)
{
  LONG v3; // eax

  for ( ; a1; --a1 )
  {
    a3->SourcePoint.x = a2->DestRect.left;
    ++a3;
    a3[-1].SourcePoint.y = a2->DestRect.top;
    a3[-1].DestRect.left = a2->SourcePoint.x + a2->DestRect.left;
    a3[-1].DestRect.top = a2->SourcePoint.y + a2->DestRect.top;
    v3 = a2->SourcePoint.x + a2->DestRect.right;
    ++a2;
    a3[-1].DestRect.right = v3;
    a3[-1].DestRect.bottom = a2[-1].SourcePoint.y + a2[-1].DestRect.bottom;
  }
}
