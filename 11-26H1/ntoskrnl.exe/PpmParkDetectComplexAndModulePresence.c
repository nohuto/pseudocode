/*
 * XREFs of PpmParkDetectComplexAndModulePresence
 * Callers:
 *     PpmParkInitParkNode
 * Callees:
 *     ExAllocatePool2
 *     PpmEventParkTopologyDetected
 *     PpmParkAggregateTopologyMasks
 *     PpmParkDetectTopologyLevelInfo
 */

void __fastcall PpmParkDetectComplexAndModulePresence(__int64 a1, char *a2)
{
  char *Pool2; // rbx
  __int64 v4; // rcx
  unsigned int v5; // edx
  __int64 v6; // rcx
  unsigned int v7; // edx
  unsigned int v8; // esi
  __int64 v9; // r10
  __int64 v10; // r11
  unsigned int v11; // esi
  __int64 v12; // r10
  __int64 v13; // r11
  __int64 v14; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v15; // [rsp+88h] [rbp+28h] BYREF
  unsigned int v16; // [rsp+90h] [rbp+30h] BYREF
  __int64 v17; // [rsp+98h] [rbp+38h] BYREF

  v15 = 0;
  Pool2 = a2;
  v17 = 0LL;
  v16 = 0;
  v14 = 0LL;
  if ( !a2 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x440uLL, 'pMPP');
    if ( Pool2 )
    {
      PpmParkDetectTopologyLevelInfo(a1, 5, &v15, &v17);
      v4 = v17;
      v5 = v15;
      *((_QWORD *)Pool2 + 1) = v17;
      *(_DWORD *)Pool2 = v5;
      PpmParkAggregateTopologyMasks(v4, v5, (struct _KAFFINITY_EX *)(Pool2 + 16), (struct _KAFFINITY_EX *)(Pool2 + 280));
      PpmParkDetectTopologyLevelInfo(a1, 2, &v16, &v14);
      v6 = v14;
      v7 = v16;
      *((_QWORD *)Pool2 + 69) = v14;
      *((_DWORD *)Pool2 + 136) = v7;
      PpmParkAggregateTopologyMasks(
        v6,
        v7,
        (struct _KAFFINITY_EX *)(Pool2 + 560),
        (struct _KAFFINITY_EX *)(Pool2 + 824));
      if ( *((_QWORD *)Pool2 + 1) && *(_DWORD *)Pool2 )
      {
        v8 = 0;
        do
        {
          v9 = *((_QWORD *)Pool2 + 1);
          v10 = 808LL * v8;
          PpmEventParkTopologyDetected(
            *(unsigned __int16 *)(a1 + 4),
            5,
            *(_DWORD *)(v10 + v9 + 4),
            *(_DWORD *)(v10 + v9 + 276),
            *(_DWORD *)(v10 + v9 + 272),
            (_WORD *)(v10 + v9 + 8),
            (_WORD *)(v10 + v9 + 280),
            (_WORD *)(v10 + v9 + 544),
            0);
          ++v8;
        }
        while ( v8 < *(_DWORD *)Pool2 );
      }
      if ( *((_QWORD *)Pool2 + 69) && *((_DWORD *)Pool2 + 136) )
      {
        v11 = 0;
        do
        {
          v12 = *((_QWORD *)Pool2 + 69);
          v13 = 808LL * v11;
          PpmEventParkTopologyDetected(
            *(unsigned __int16 *)(a1 + 4),
            2,
            *(_DWORD *)(v13 + v12 + 4),
            *(_DWORD *)(v13 + v12 + 276),
            *(_DWORD *)(v13 + v12 + 272),
            (_WORD *)(v13 + v12 + 8),
            (_WORD *)(v13 + v12 + 280),
            (_WORD *)(v13 + v12 + 544),
            0);
          ++v11;
        }
        while ( v11 < *((_DWORD *)Pool2 + 136) );
      }
    }
  }
  *(_QWORD *)(a1 + 1248) = Pool2;
}
