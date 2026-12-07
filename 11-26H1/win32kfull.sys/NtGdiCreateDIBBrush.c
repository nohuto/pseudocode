/*
 * XREFs of NtGdiCreateDIBBrush
 * Callers:
 *     <none>
 * Callees:
 *     ?GreCreateDIBBrush@@YAPEAUHBRUSH__@@PEAXKIHH0@Z
 */

__int64 __fastcall NtGdiCreateDIBBrush(__int64 a1, unsigned int a2, unsigned int a3, int a4, int a5, void *a6)
{
  __int64 v7; // rsi
  char *v10; // rbx
  __int64 DIBBrush; // rdi

  v7 = a3;
  v10 = 0LL;
  if ( a3 <= 0x2710000 )
  {
    v10 = (char *)AllocFreeTmpBuffer(a3);
  }
  if ( !v10 )
  {
    return 0LL;
  }
  GreProbeAndReadFromUntrustedVa((__int64)v10, v7, a1, v7, 1LL);
  DIBBrush = GreCreateDIBBrush(v10, a2, v7, a4, a5, a6);
  FreeTmpBuffer((__int64)v10);
  return DIBBrush;
}
