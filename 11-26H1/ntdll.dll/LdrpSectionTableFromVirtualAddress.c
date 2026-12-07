/*
 * XREFs of LdrpSectionTableFromVirtualAddress
 * Callers:
 *     LdrpResSearchResourceInsideDirectory
 * Callees:
 *     <none>
 */

_DWORD *__fastcall LdrpSectionTableFromVirtualAddress(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        unsigned int a5,
        char a6,
        char a7)
{
  _DWORD *v9; // r11
  int v10; // edx
  unsigned __int64 v11; // rbx
  int v12; // eax
  unsigned int v13; // ecx

  if ( !a3 )
  {
    return 0LL;
  }
  if ( a4 )
  {
    v9 = a4;
  }
  else
  {
    v9 = (_DWORD *)(a3 + *(unsigned __int16 *)(a3 + 20) + 24LL);
    if ( !v9 )
    {
      return 0LL;
    }
  }
  v10 = 0;
  v11 = (a1 & 0xFFFFFFFFFFFFFFFCuLL) + a2;
  while ( v10 < *(unsigned __int16 *)(a3 + 6) && (a4 || !a6 || (unsigned __int64)(v9 + 10) <= v11) )
  {
    if ( !a7 || (v12 = v9[2]) == 0 )
    {
      v12 = v9[4];
    }
    v13 = v9[3];
    if ( a5 >= v13 && a5 < v13 + v12 )
    {
      return v9;
    }
    v9 += 10;
    ++v10;
  }
  return 0LL;
}
