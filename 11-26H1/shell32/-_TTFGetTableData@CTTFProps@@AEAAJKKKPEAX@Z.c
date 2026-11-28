/*
 * XREFs of ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x18015A198
 * Callers:
 *     ?_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z @ 0x18015984C (-_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z.c)
 *     ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x180159EF8 (-_CacheNameStrings@CTTFProps@@AEAAJGG@Z.c)
 *     ?_ReadOS2Table@CTTFProps@@AEAAJXZ @ 0x1801EFE44 (-_ReadOS2Table@CTTFProps@@AEAAJXZ.c)
 * Callees:
 *     ?_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z @ 0x18015A1F0 (-_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

__int64 __fastcall CTTFProps::_TTFGetTableData(CTTFProps *this, unsigned int a2, int a3, unsigned int a4, void *a5)
{
  size_t v5; // rdi
  const void *v6; // rax
  unsigned int v7; // ebx

  v5 = a4;
  if ( a2 + a3 < a2 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v6 = CTTFProps::_TTFGetSfntFragment(this, a2 + a3, a4);
    if ( v6 )
    {
      v7 = 0;
      memcpy_0(a5, v6, v5);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v7;
}
