/*
 * XREFs of NtGdiExtCreatePen
 * Callers:
 *     <none>
 * Callees:
 *     GreExtCreatePen
 */

__int64 __fastcall NtGdiExtCreatePen(
        unsigned int a1,
        int a2,
        int a3,
        unsigned int a4,
        void *a5,
        char *a6,
        unsigned int a7,
        __int64 a8,
        unsigned int a9,
        int a10,
        __int64 a11)
{
  int *v14; // rbx
  char *v15; // rsi
  __int64 Pen; // rdi

  v14 = 0LL;
  v15 = 0LL;
  Pen = 1LL;
  if ( a8 )
  {
    if ( a7 <= 0x9C4000 && 4 * a7 )
    {
      v14 = (int *)Win32AllocPool(4 * a7, 1886221383LL);
    }
    Pen = -(__int64)(v14 != 0LL) & 1;
  }
  if ( a3 == 6 )
  {
    if ( a9 <= 0x2710000 )
    {
      v15 = (char *)AllocFreeTmpBuffer(a9);
    }
    Pen &= -(__int64)(v15 != 0LL);
  }
  if ( Pen )
  {
    if ( a8 )
    {
      GreProbeAndReadFromUntrustedVa((__int64)v14, 4LL * a7, a8, 4LL * a7, 4LL);
    }
    if ( a3 == 6 )
    {
      GreProbeAndReadFromUntrustedVa((__int64)v15, a9, (__int64)a6, a9, 4LL);
      a6 = v15;
    }
    Pen = GreExtCreatePen((Gre::Base *)a1, a2, a3, a4, a5, a6, a7, v14, a9, a10, a11);
  }
  if ( v15 )
  {
    FreeTmpBuffer((__int64)v15);
  }
  if ( v14 )
  {
    Win32FreePool(v14);
  }
  return Pen;
}
