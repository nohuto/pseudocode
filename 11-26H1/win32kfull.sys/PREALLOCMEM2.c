/*
 * XREFs of PREALLOCMEM2
 * Callers:
 *     ??$AllocAndCopyRegistryEntries@U_FONTMAPPERFAMILYFALLBACK@@$0EGEGENEH@@@YAJPEAKPEAPEAU_FONTMAPPERFAMILYFALLBACK@@0PEBU0@@Z
 *     ??$AllocAndCopyRegistryEntries@UFONTSUB@@$0GCHDGGEH@@@YAJPEAKPEAPEAUFONTSUB@@0PEBU0@@Z
 *     vInitFontMapperFamilyFallbackTable
 *     vInitFontSubTable
 * Callees:
 *     memmove
 *     memset_0
 *     PALLOCNOZ
 */

char *__fastcall PREALLOCMEM2(void *Src, size_t Size, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // ebx
  char *v7; // rax
  char *v8; // rdi
  unsigned int v10; // r9d
  __int64 v11; // rbx

  v4 = Size;
  v7 = (char *)PALLOCNOZ(a3, a4);
  v8 = v7;
  if ( v7 )
  {
    v10 = a3;
    if ( v4 < a3 )
    {
      v10 = v4;
    }
    v11 = v10;
    memmove(v7, Src, v10);
    Win32FreePool(Src);
    memset_0(&v8[v11], 0, a3 - (unsigned int)v11);
  }
  return v8;
}
