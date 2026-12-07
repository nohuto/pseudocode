/*
 * XREFs of NtGdiHT_Get8BPPFormatPalette
 * Callers:
 *     <none>
 * Callees:
 *     ?bSafeCopyBits@@YAHPEAX0K@Z
 *     HT_Get8BPPFormatPalette
 *     PALLOCNOZ
 */

__int64 __fastcall NtGdiHT_Get8BPPFormatPalette(__int64 a1, USHORT a2, USHORT a3, USHORT a4)
{
  unsigned int v4; // ebx
  tagPALETTEENTRY *v9; // rax
  tagPALETTEENTRY *v10; // rdi
  LONG v11; // ebx

  v4 = 0;
  if ( !a1 )
  {
    return 216LL;
  }
  v9 = (tagPALETTEENTRY *)PALLOCNOZ(0x360u, 1886221639LL);
  v10 = v9;
  if ( v9 )
  {
    v11 = HT_Get8BPPFormatPalette(v9, a2, a3, a4);
    v4 = (unsigned int)bSafeCopyBits(a1, (__int64)v10, 0x360u) != 0 ? v11 : 0;
    Win32FreePool(v10);
  }
  return v4;
}
