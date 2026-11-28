/*
 * XREFs of ?WppGrowBuf@@YAKPEAPEAXK@Z @ 0x14006305C
 * Callers:
 *     ?WppStart@@YAKEK@Z @ 0x1400313E0 (-WppStart@@YAKEK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WppGrowBuf(void **a1, unsigned int a2)
{
  SIZE_T v3; // rsi
  HLOCAL v4; // rcx
  unsigned int v5; // ebx
  HLOCAL v6; // rax
  HLOCAL v8; // rax

  v3 = a2;
  v4 = *a1;
  v5 = 0;
  if ( v4 )
  {
    if ( LocalSize(v4) >= a2 )
      return v5;
    v8 = LocalReAlloc(*a1, v3, 2u);
    if ( v8 )
    {
      *a1 = v8;
      return v5;
    }
    return GetLastError();
  }
  v6 = LocalAlloc(0, a2);
  *a1 = v6;
  if ( !v6 )
    return GetLastError();
  return v5;
}
