/*
 * XREFs of ?GetRegionForCornerOrEdge@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@PEAPEAUHRGN__@@@Z @ 0x180249EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeUiManager::GetRegionForCornerOrEdge(__int64 a1, int a2, HRGN *a3)
{
  unsigned int v4; // esi
  HWND v5; // rdi
  HRGN RectRgn; // rax
  HRGN v7; // rbx

  *a3 = 0LL;
  v4 = -2147024809;
  if ( !a2 )
  {
    v5 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 200) + 24LL))(*(_QWORD *)(a1 + 200));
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
