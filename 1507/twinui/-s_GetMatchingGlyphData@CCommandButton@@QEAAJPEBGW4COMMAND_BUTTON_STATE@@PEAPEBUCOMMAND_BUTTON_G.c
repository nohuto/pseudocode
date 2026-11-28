/*
 * XREFs of ?s_GetMatchingGlyphData@CCommandButton@@QEAAJPEBGW4COMMAND_BUTTON_STATE@@PEAPEBUCOMMAND_BUTTON_GLYPH_DATA@@@Z @ 0x18010F068
 * Callers:
 *     ?_LoadGlyphs@CCommandButton@@MEAAJXZ @ 0x18010EDB0 (-_LoadGlyphs@CCommandButton@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandButton::s_GetMatchingGlyphData(__int64 a1, const WCHAR *a2, int a3, _QWORD *a4)
{
  unsigned int v8; // ebp
  __int64 v9; // rdi
  int v10; // r15d
  unsigned __int64 v11; // r14
  int v13; // ebx
  _UNKNOWN **v14; // rcx

  *a4 = 0LL;
  v8 = -2147024809;
  v9 = 0LL;
  v10 = byte_18072D069 + 1;
  v11 = 0LL;
  while ( ((v10 | *(_DWORD *)(a1 + 396)) & *(_DWORD *)(&off_1805DB450 + v11 + 1)) != (v10 | *(_DWORD *)(a1 + 396))
       || CompareStringOrdinal((LPCWCH)(&off_1805DB450)[v11], -1, a2, -1, 1) != 2 )
  {
    ++v9;
    v11 += 11LL;
    if ( v11 >= 341 )
      return v8;
  }
  v8 = 0;
  if ( a3 )
  {
    v13 = a3 - 1;
    if ( v13 )
    {
      if ( v13 != 1 )
        return v8;
      v14 = &off_1805DB490;
    }
    else
    {
      v14 = &off_1805DB478;
    }
    *a4 = &v14[11 * v9];
    return v8;
  }
  *a4 = &off_1805DB460 + 11 * v9;
  return v8;
}
