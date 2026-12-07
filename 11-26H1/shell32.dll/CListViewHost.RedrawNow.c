/*
 * XREFs of ?RedrawNow@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z
 * Callees:
 *     <none>
 */

void __fastcall CListViewHost::RedrawNow(CListViewHost *this)
{
  HWND v2; // rcx

  v2 = (HWND)*((_QWORD *)this + 109);
  if ( v2 && (*((_DWORD *)this + 222) & 0x100) == 0 )
  {
    SendMessageW(v2, 0xBu, 1uLL, 0LL);
    if ( (*((_BYTE *)this + 1032) & 0x20) == 0 )
    {
      InvalidateRect(*((HWND *)this + 109), 0LL, 1);
    }
  }
}
