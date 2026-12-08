/*
 * XREFs of MiMirrorOmitPagesFromCopy
 * Callers:
 *     MiBlackRemoveChildPartitionHugeRangesCallback
 *     MiMirrorBlackPhase
 *     MiMirrorBlackRemoveChildPartitionPages
 *     MiMirrorHugeRangeZeroFreeListsCallback
 *     MiMirrorReduceBlackWrites
 *     MiMirrorRemoveInactivePages
 *     MiMirrorZeroFreeListsCallback
 *     MiPurgeMirrorPacketPages
 * Callees:
 *     MiMapPageInHyperSpaceWorker
 *     MiUnmapPageInHyperSpaceWorker
 *     RtlClearBitsEx
 *     RtlInterlockedClearBitRunEx
 */

char __fastcall MiMirrorOmitPagesFromCopy(__int64 *a1, int a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v6; // rbx
  __int64 v7; // rdi
  unsigned __int64 v8; // rsi
  __int64 v9; // rax
  int v10; // r8d
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  char *v13; // rdx
  unsigned __int64 v14; // rcx
  __int64 v15; // r10
  __int64 v16; // r8

  v6 = a3;
  v7 = 32LL * a2;
  v8 = a4;
  RtlInterlockedClearBitRunEx((__int64)&MiState + v7 + 10120, a3, a4);
  if ( *(_QWORD *)(*a1 + 24) )
  {
    RtlClearBitsEx((_RTL_BITMAP_EX *)((char *)&MiState + v7 + 10104), v6, v8);
  }
  v9 = *a1;
  if ( (*(_DWORD *)(*a1 + 32) & 0x20) != 0 )
  {
    LOBYTE(v9) = dword_140E2F068;
    if ( dword_140E2F068 == 2 )
    {
      LOBYTE(v9) = MiFlags;
      if ( (MiFlags & 0x3C000) == 0 )
      {
        for ( ; v8; --v8 )
        {
          if ( a2 == 1 )
          {
            v10 = 1073741825;
            v11 = v6 << 18;
          }
          else
          {
            v11 = -1LL;
            LOBYTE(v9) = (*(_QWORD *)(48 * v6 - 0x220000000000LL + 40) >> 60) & 7;
            if ( (_BYTE)v9 != 3 )
            {
              v9 = *(_QWORD *)(48 * v6 - 0x220000000000LL + 40);
              if ( v9 >= 0 )
              {
                LODWORD(v9) = *(_DWORD *)(48 * v6 - 0x220000000000LL + 16);
                if ( (v9 & 0x400) == 0 )
                {
                  v11 = v6;
                }
              }
            }
            v10 = 0;
          }
          if ( v11 != -1 )
          {
            v12 = MiMapPageInHyperSpaceWorker(v11, 0LL, v10);
            if ( (v12 & 4) != 0 )
            {
              *(_DWORD *)v12 = -2;
              v13 = (char *)(v12 + 4);
              v14 = 511LL;
              v15 = 1LL;
              v16 = 4088LL;
            }
            else
            {
              v13 = (char *)v12;
              v14 = 512LL;
              v15 = 0LL;
              v16 = 4092LL;
            }
            memset64(v13, 0xFFFFFFFEFFFFFFFEuLL, v14);
            if ( v15 )
            {
              *(_DWORD *)&v13[v16] = -2;
            }
            LOBYTE(v9) = MiUnmapPageInHyperSpaceWorker(v12, 0x11u, 0);
          }
          ++v6;
        }
      }
    }
  }
  return v9;
}
