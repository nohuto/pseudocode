/*
 * XREFs of ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z
 * Callers:
 *     ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z
 *     ?_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z
 *     ?_ReadOS2Table@CTTFProps@@AEAAJXZ
 * Callees:
 *     ?_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z
 *     memcpy_0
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
    v6 = (const void *)CTTFProps::_TTFGetSfntFragment(this, a2 + a3, a4);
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
