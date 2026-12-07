/*
 * XREFs of ?SetDirtyFlags@CThumbnailVisual@@MEAAXVDirtyFlags@@@Z
 * Callers:
 *     ?_UpdateAnimatedProperties@CThumbnailVisual@@AEAAJK@Z
 *     ?EndTransition@CThumbnailVisual@@UEAAXXZ
 *     ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 *     ?OnDestinationClientRectChanged@CThumbnailVisual@@QEAAXXZ
 *     ?OnRepresentationTypeUpdated@CThumbnailVisual@@QEAAXXZ
 *     ?OnRootVisualChanged@CThumbnailVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 *     ?OnSizeChanged@CThumbnailVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 *     ?OnSourceWindowClientMarginsChanged@CThumbnailVisual@@QEAAXXZ
 *     ?OnSourceWindowVisualCreated@CThumbnailVisual@@QEAAXXZ
 *     ?OnSWRInvalidated@CThumbnailVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 *     ?UpdateDestinationRect@CThumbnailVisual@@QEAAJXZ
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 *     ?ValidateVisual@CThumbnailVisual@@UEAAJXZ
 * Callees:
 *     ?NotifyOfDirtyDCompThumbnail@CTopLevelWindow@@QEAAXXZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 */

void __fastcall CThumbnailVisual::SetDirtyFlags(CVisual *a1, int a2)
{
  __int64 v2; // rax
  __int64 v5; // rcx
  CTopLevelWindow *v6; // rcx

  v2 = *((_QWORD *)a1 + 44);
  if ( v2 )
  {
    if ( *(_BYTE *)(v2 + 34) )
    {
      v5 = *(_QWORD *)(v2 + 16);
      if ( v5 )
      {
        v6 = *(CTopLevelWindow **)(v5 + 440);
        if ( v6 )
        {
          CTopLevelWindow::NotifyOfDirtyDCompThumbnail(v6);
        }
      }
    }
  }
  CVisual::SetDirtyFlags(a1, a2);
}
