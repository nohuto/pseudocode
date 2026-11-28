/*
 * XREFs of ?GetRegionForCornerOrEdge@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@PEAPEAUHRGN__@@@Z @ 0x1801CEA70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEdgeUiManager::GetRegionForCornerOrEdge(__int64 a1, int a2, HRGN *a3)
{
  unsigned int v4; // edi
  HWND v5; // rbp
  HRGN RectRgn; // rax
  HRGN v7; // rbx

  *a3 = 0LL;
  v4 = -2147024809;
  if ( !a2 )
  {
    v5 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 256) + 24LL))(*(_QWORD *)(a1 + 256));
    if ( v5 )
    {
      v4 = -2147024882;
      RectRgn = CreateRectRgn(0, 0, 0, 0);
      v7 = RectRgn;
      if ( RectRgn )
      {
        if ( GetWindowRgn(v5, RectRgn) )
        {
          *a3 = v7;
          return 0;
        }
        else
        {
          DeleteObject(v7);
        }
      }
    }
  }
  return v4;
}
