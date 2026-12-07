/*
 * XREFs of MiFindBestOutswapPagefile
 * Callers:
 *     MmOutSwapVirtualAddresses
 *     MmOutSwapWorkingSet
 * Callees:
 *     MiPageFileLargestBitmapsRun
 *     MiWsSwapPageFileNumber
 */

__int64 __fastcall MiFindBestOutswapPagefile(__int64 a1, unsigned int *a2)
{
  unsigned int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // r12d
  __int64 v7; // rsi
  unsigned int v8; // edi
  unsigned int v10; // ebx

  v4 = MiWsSwapPageFileNumber(a1);
  v6 = *(_DWORD *)(v5 + 22296);
  v7 = 0LL;
  *a2 = v4;
  v8 = 16;
  if ( !v6 )
  {
    return *a2;
  }
  do
  {
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 8 * v7 + 22304) + 172LL) & 0xD0) == 0x80 )
    {
      if ( v8 == 16
        || (v10 = MiPageFileLargestBitmapsRun(*(_QWORD *)(a1 + 8LL * v8 + 22304)),
            (unsigned int)MiPageFileLargestBitmapsRun(*(_QWORD *)(a1 + 8 * v7 + 22304)) > v10) )
      {
        v8 = v7;
      }
    }
    v7 = (unsigned int)(v7 + 1);
  }
  while ( (unsigned int)v7 < v6 );
  if ( v8 == 16 )
  {
    return *a2;
  }
  return v8;
}
