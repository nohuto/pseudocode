/*
 * XREFs of MiMirrorReduceBlackWrites
 * Callers:
 *     MiMirrorBlackPhase
 * Callees:
 *     MiIsDecayPfn
 *     MiMapPageInHyperSpaceWorker
 *     MiMirrorNodeFreeZeroPages
 *     MiMirrorOmitPagesFromCopy
 *     MiUnmapPageInHyperSpaceWorker
 *     RtlClearBitsEx
 *     RtlInterlockedClearBitRunEx
 */

__int64 __fastcall MiMirrorReduceBlackWrites(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v5; // r12d
  unsigned int v6; // r14d
  unsigned __int64 v8; // r8
  __int64 v9; // rbx
  __int64 v10; // r15
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rdi
  __int64 v14; // rbp
  unsigned __int64 v15; // rax
  char *v16; // rdx
  unsigned __int64 v17; // rcx
  __int64 v18; // r10
  __int64 v19; // r8
  int v20; // [rsp+68h] [rbp+10h]
  unsigned __int64 v21; // [rsp+70h] [rbp+18h]

  v2 = *(_DWORD *)(a2 + 8);
  if ( (v2 & 8) != 0 )
  {
    return MiMirrorNodeFreeZeroPages(a2, a1, 2);
  }
  if ( (v2 & 0x400) != 0 )
  {
    return MiMirrorNodeFreeZeroPages(a2, a1, 2);
  }
  v5 = *(_DWORD *)(a2 + 12);
  v6 = 0;
  v20 = v5;
  if ( !v5 )
  {
    return MiMirrorNodeFreeZeroPages(a2, a1, 2);
  }
  v8 = 0xFFFFDE0000000000uLL;
  do
  {
    v9 = *(_QWORD *)(88LL * v6 + a1 + 3648);
    if ( v9 == 0x3FFFFFFFFFLL )
    {
      goto LABEL_14;
    }
    do
    {
      v10 = 6 * v9;
      v11 = v8;
      v21 = v8;
      if ( MiIsDecayPfn(v9) )
      {
        v12 = *(_QWORD *)(v11 + 48 * v9 + 16);
        if ( qword_140E2DB00 && (v12 & 0x10) == 0 )
        {
          v12 &= qword_140E2DB08;
        }
        v13 = (v12 >> 12) & 0xFFFFFFFFFFLL;
        if ( v13 != v9 )
        {
          do
          {
            MiMirrorOmitPagesFromCopy((__int64 *)a2, 0, v13, 1uLL);
            v13 = *(_QWORD *)(48 * v13 - 0x220000000000LL) & 0xFFFFFFFFFFLL;
          }
          while ( v13 != v9 );
          v11 = v21;
LABEL_11:
          v8 = 0xFFFFDE0000000000uLL;
        }
      }
      else
      {
        RtlInterlockedClearBitRunEx((__int64)qword_140E2F0C8, v9, 1uLL);
        if ( *(_QWORD *)(*(_QWORD *)a2 + 24LL) )
        {
          RtlClearBitsEx((_RTL_BITMAP_EX *)qword_140E2F0B8, v9, 1uLL);
        }
        if ( (*(_DWORD *)(*(_QWORD *)a2 + 32LL) & 0x20) == 0 || dword_140E2F068 != 2 || (MiFlags & 0x3C000) != 0 )
        {
          goto LABEL_11;
        }
        v14 = 1LL;
        v8 = 0xFFFFDE0000000000uLL;
        do
        {
          if ( ((*(_QWORD *)(48 * v9 - 0x220000000000LL + 40) >> 60) & 7) != 3
            && *(__int64 *)(48 * v9 - 0x220000000000LL + 40) >= 0
            && (*(_DWORD *)(48 * v9 - 0x220000000000LL + 16) & 0x400LL) == 0
            && v9 != -1 )
          {
            v15 = MiMapPageInHyperSpaceWorker(v9, 0LL, 0);
            if ( (v15 & 4) != 0 )
            {
              *(_DWORD *)v15 = -2;
              v16 = (char *)(v15 + 4);
              v17 = 511LL;
              v18 = 1LL;
              v19 = 4088LL;
            }
            else
            {
              v16 = (char *)v15;
              v17 = 512LL;
              v18 = 0LL;
              v19 = 4092LL;
            }
            memset64(v16, 0xFFFFFFFEFFFFFFFEuLL, v17);
            if ( v18 )
            {
              *(_DWORD *)&v16[v19] = -2;
            }
            MiUnmapPageInHyperSpaceWorker(v15, 0x11u, 0);
            v8 = 0xFFFFDE0000000000uLL;
          }
          ++v9;
          --v14;
        }
        while ( v14 );
        v11 = v21;
      }
      v9 = *(_QWORD *)(v11 + 8 * v10) & 0xFFFFFFFFFFLL;
    }
    while ( v9 != 0x3FFFFFFFFFLL );
    v5 = v20;
LABEL_14:
    ++v6;
  }
  while ( v6 != v5 );
  return MiMirrorNodeFreeZeroPages(a2, a1, 2);
}
