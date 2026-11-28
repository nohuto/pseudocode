/*
 * XREFs of NetioRingBufferInitialize @ 0x140119D40
 * Callers:
 *     RLedbatInitialize @ 0x140119CAC (RLedbatInitialize.c)
 *     TcpStartInetModule @ 0x1401638A0 (TcpStartInetModule.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NetioRingBufferInitialize(__int64 a1, __int64 a2, int a3, int a4)
{
  unsigned int v5; // ecx

  if ( a1 )
  {
    if ( ((a3 - 1) & a3) != 0 || a2 != (unsigned int)(a4 * a3) + 24LL )
    {
      return (unsigned int)-1073741811;
    }
    else
    {
      v5 = 0;
      *(_DWORD *)(a1 + 4) = a3;
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_QWORD *)(a1 + 16) = a1 + 24;
      *(_DWORD *)a1 = a4;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v5;
}
