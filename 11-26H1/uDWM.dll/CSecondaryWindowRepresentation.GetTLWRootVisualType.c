/*
 * XREFs of ?GetTLWRootVisualType@CSecondaryWindowRepresentation@@AEAA?AW4TLWRootVisualType@@XZ
 * Callers:
 *     ?CreateVisualBrushForAnimation@CSecondaryWindowRepresentation@@QEAA?AVCVisualBrush@@_N@Z
 *     ?GetSharedVisualBrush@CSecondaryWindowRepresentation@@QEAAJPEAVCVisualBrush@@@Z
 *     ?UpdateOwnedWindowVisualTreeRootVisual@CSecondaryWindowRepresentation@@AEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CSecondaryWindowRepresentation::GetTLWRootVisualType(__int64 a1)
{
  unsigned int v1; // eax

  v1 = *(_DWORD *)(a1 + 40);
  if ( (v1 & 4) != 0 || *(_DWORD *)(a1 + 72) == 3 )
  {
    return 2LL;
  }
  else
  {
    return (v1 >> 14) & 1;
  }
}
