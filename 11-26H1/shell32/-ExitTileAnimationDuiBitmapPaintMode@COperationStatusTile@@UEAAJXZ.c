/*
 * XREFs of ?ExitTileAnimationDuiBitmapPaintMode@COperationStatusTile@@UEAAJXZ @ 0x1803F3C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::ExitTileAnimationDuiBitmapPaintMode(COperationStatusTile *this)
{
  __int64 v1; // rbx
  unsigned int v2; // edi
  LONG_PTR WindowLongPtrW; // rax

  v1 = *((_QWORD *)this + 19);
  if ( *(_BYTE *)(v1 + 2089) )
  {
    v2 = 0;
    *(_BYTE *)(v1 + 2089) = 0;
    if ( *(_BYTE *)(v1 + 2088) )
    {
      WindowLongPtrW = GetWindowLongPtrW(*(HWND *)(v1 + 24), -20);
      SetWindowLongPtrW(*(HWND *)(v1 + 24), -20, WindowLongPtrW | 0x400000);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v2;
}
