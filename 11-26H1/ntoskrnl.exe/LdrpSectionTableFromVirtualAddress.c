/*
 * XREFs of LdrpSectionTableFromVirtualAddress
 * Callers:
 *     LdrpResSearchResourceInsideDirectory
 * Callees:
 *     LdrpGetSectionSize
 */

__int64 __fastcall LdrpSectionTableFromVirtualAddress(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        char a6,
        char a7)
{
  __int64 v8; // rcx
  int v9; // r10d
  unsigned __int64 v10; // rbx
  int v11; // r11d
  int SectionSize; // eax
  int v13; // r8d

  if ( !a3 )
  {
    return 0LL;
  }
  if ( a4 )
  {
    v8 = a4;
  }
  else
  {
    v8 = a3 + *(unsigned __int16 *)(a3 + 20) + 24LL;
    if ( !v8 )
    {
      return 0LL;
    }
  }
  v9 = 0;
  v10 = (a1 & 0xFFFFFFFFFFFFFFFCuLL) + a2;
  v11 = *(unsigned __int16 *)(a3 + 6);
  while ( v9 < v11 && (a4 || !a6 || v8 + 40 <= v10) )
  {
    if ( a5 >= *(_DWORD *)(v8 + 12) )
    {
      SectionSize = LdrpGetSectionSize(v8, a7);
      if ( a5 < v13 + SectionSize )
      {
        return v8;
      }
    }
    v8 += 40LL;
    ++v9;
  }
  return 0LL;
}
