/*
 * XREFs of ?GetCommandGlyph@@YAJPEBGPEAPEAGPEAI@Z @ 0x1804A2FC4
 * Callers:
 *     ?_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAUIItemCommand@Storage@Internal@Windows@@@Z @ 0x1804A368C (-_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAU.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall GetCommandGlyph(LPCWCH lpString2, unsigned __int16 **a2, unsigned int *a3)
{
  char v3; // bp
  unsigned __int64 v4; // rbx
  int v8; // edi
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  const WCHAR *v12; // r8

  v3 = 0;
  *a2 = 0LL;
  v4 = 0LL;
  *a3 = 0;
  v8 = -2147023728;
  do
  {
    if ( v3 )
      break;
    v9 = 4 * v4;
    if ( CompareStringOrdinal((&off_1806255C0)[4 * v4], -1, lpString2, -1, 1) == 2 )
    {
      v12 = *(&off_1806255C0 + v9 + 1);
      v3 = 1;
      if ( v12 )
      {
        v8 = _AllocString<CTCoAllocPolicy>(v11, v10, v12, a2);
        if ( v8 >= 0 )
          *a3 = (unsigned int)(&off_1806255C0)[v9 + 1];
      }
    }
    ++v4;
  }
  while ( v4 < 0x12 );
  return (unsigned int)v8;
}
