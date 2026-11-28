/*
 * XREFs of SegLibPvtDeferredChecksumTransport @ 0x140072A84
 * Callers:
 *     SegLibDeferredChecksumPacket @ 0x1400728E0 (SegLibDeferredChecksumPacket.c)
 * Callees:
 *     SegLibPvtDeferredChecksumMdlChain @ 0x140072AE4 (SegLibPvtDeferredChecksumMdlChain.c)
 */

__int64 __fastcall SegLibPvtDeferredChecksumTransport(__int64 a1, __int64 a2, unsigned __int16 a3, char a4)
{
  int v5; // r10d
  __int64 *v7; // r8
  __int64 i; // r9
  unsigned int v9; // eax
  int v10; // ecx

  v5 = a3;
  v7 = *(__int64 **)(a2 + 8);
  for ( i = (unsigned int)(v5 + *(_DWORD *)(a2 + 16)); v7; i = (unsigned int)i - v9 )
  {
    v9 = *((_DWORD *)v7 + 10);
    if ( v9 > (unsigned int)i )
      break;
    v7 = (__int64 *)*v7;
  }
  v10 = *(_DWORD *)(a2 + 24);
  LOBYTE(a2) = a4;
  return SegLibPvtDeferredChecksumMdlChain(a1, a2, v7, i, v10 - v5);
}
