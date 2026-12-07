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
  __int64 v8; // rdx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rbx
  __int64 v11; // r15
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rdi
  __int64 v15; // rbp
  __int64 v16; // rax
  char *v17; // rdx
  unsigned __int64 v18; // rcx
  __int64 v19; // r10
  __int64 v20; // r8
  int v21; // [rsp+68h] [rbp+10h]
  unsigned __int64 v22; // [rsp+70h] [rbp+18h]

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
  v21 = v5;
  if ( !v5 )
  {
    return MiMirrorNodeFreeZeroPages(a2, a1, 2);
  }
  v8 = 0x3FFFFFFFFFLL;
  v9 = 0xFFFFDE0000000000uLL;
  do
  {
    v10 = *(_QWORD *)(88LL * v6 + a1 + 3648);
    if ( v10 == 0x3FFFFFFFFFLL )
    {
      goto LABEL_14;
    }
    do
    {
      v11 = 6 * v10;
      v12 = v9;
      v22 = v9;
      if ( MiIsDecayPfn(v10, v8) )
      {
        v13 = *(_QWORD *)(v12 + 48 * v10 + 16);
        if ( qword_140E2DB00 && (v13 & 0x10) == 0 )
        {
          v13 &= qword_140E2DB08;
        }
        v14 = (v13 >> 12) & 0xFFFFFFFFFFLL;
        if ( v14 != v10 )
        {
          do
          {
            MiMirrorOmitPagesFromCopy((__int64 *)a2, 0, v14, 1uLL);
            v14 = *(_QWORD *)(48 * v14 - 0x220000000000LL) & 0xFFFFFFFFFFLL;
          }
          while ( v14 != v10 );
          v12 = v22;
LABEL_11:
          v9 = 0xFFFFDE0000000000uLL;
        }
      }
      else
      {
        RtlInterlockedClearBitRunEx((__int64)&qword_140E2F0C8, v10, 1uLL);
        if ( *(_QWORD *)(*(_QWORD *)a2 + 24LL) )
        {
          RtlClearBitsEx((__int64)&unk_140E2F0B8, v10, 1uLL);
        }
        if ( (*(_DWORD *)(*(_QWORD *)a2 + 32LL) & 0x20) == 0 || dword_140E2F068 != 2 || (MiFlags & 0x3C000) != 0 )
        {
          goto LABEL_11;
        }
        v15 = 1LL;
        v9 = 0xFFFFDE0000000000uLL;
        do
        {
          v8 = 0xFFFFDE0000000000uLL;
          if ( ((*(_QWORD *)(48 * v10 - 0x220000000000LL + 40) >> 60) & 7) != 3
            && *(__int64 *)(48 * v10 - 0x220000000000LL + 40) >= 0
            && (*(_DWORD *)(48 * v10 - 0x220000000000LL + 16) & 0x400LL) == 0
            && v10 != -1LL )
          {
            v16 = MiMapPageInHyperSpaceWorker(v10, 0LL, 0LL);
            if ( (v16 & 4) != 0 )
            {
              *(_DWORD *)v16 = -2;
              v17 = (char *)(v16 + 4);
              v18 = 511LL;
              v19 = 1LL;
              v20 = 4088LL;
            }
            else
            {
              v17 = (char *)v16;
              v18 = 512LL;
              v19 = 0LL;
              v20 = 4092LL;
            }
            memset64(v17, 0xFFFFFFFEFFFFFFFEuLL, v18);
            if ( v19 )
            {
              *(_DWORD *)&v17[v20] = -2;
            }
            MiUnmapPageInHyperSpaceWorker(v16, 0x11u, 0);
            v9 = 0xFFFFDE0000000000uLL;
          }
          ++v10;
          --v15;
        }
        while ( v15 );
        v12 = v22;
      }
      v10 = *(_QWORD *)(v12 + 8 * v11) & 0xFFFFFFFFFFLL;
    }
    while ( v10 != 0x3FFFFFFFFFLL );
    v5 = v21;
    v8 = 0x3FFFFFFFFFLL;
LABEL_14:
    ++v6;
  }
  while ( v6 != v5 );
  return MiMirrorNodeFreeZeroPages(a2, a1, 2);
}
