/*
 * XREFs of sub_18035D5E4 @ 0x18035D5E4
 * Callers:
 *     ?Load@CFONProps@@UEAAJPEBG@Z @ 0x18035CF50 (-Load@CFONProps@@UEAAJPEBG@Z.c)
 *     ?_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z @ 0x18035D1FC (-_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z.c)
 *     ?_ReadResourceTableEntry@CFONProps@@AEAAJPEAXG@Z @ 0x18035D384 (-_ReadResourceTableEntry@CFONProps@@AEAAJPEAXG@Z.c)
 *     ?_ReadResourceTables@CFONProps@@AEAAJPEAXK@Z @ 0x18035D510 (-_ReadResourceTables@CFONProps@@AEAAJPEAXK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18035D5E4(void *a1, LONG a2, __int64 a3, DWORD a4, DWORD *a5)
{
  unsigned int v5; // ebx
  DWORD v6; // edi

  v5 = 0;
  v6 = SetFilePointer(a1, a2, 0LL, a4);
  if ( v6 == -1 && GetLastError() )
    v5 = -2147467259;
  if ( a5 )
    *a5 = v6;
  return v5;
}
