/*
 * XREFs of ?SetDirtyFlags@CDesktopThumbnailCVIVisual@@MEAAXVDirtyFlags@@@Z
 * Callers:
 *     ?OnOffsetUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?Update@CDesktopThumbnailCVIVisual@@QEAAXAEBUtagRECT@@N@Z
 * Callees:
 *     ?NotifyOfDirtyDCompThumbnail@CTopLevelWindow@@QEAAXXZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 */

void __fastcall CDesktopThumbnailCVIVisual::SetDirtyFlags(__int64 a1, int a2)
{
  __int64 v4; // rax
  CTopLevelWindow *v5; // rcx

  if ( *(_BYTE *)(a1 + 256) )
  {
    v4 = *(_QWORD *)(a1 + 216);
    if ( v4 )
    {
      v5 = *(CTopLevelWindow **)(v4 + 440);
      if ( v5 )
      {
        CTopLevelWindow::NotifyOfDirtyDCompThumbnail(v5);
      }
    }
  }
  CVisual::SetDirtyFlags((CVisual *)a1, a2);
}
