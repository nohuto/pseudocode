/*
 * XREFs of MiGetIdleProcessorCount
 * Callers:
 *     MiMoveZeroThreadsToOtherCores
 * Callees:
 *     MiProcessorInEngineProcessAffinity
 *     MiProcessorParked
 */

__int64 __fastcall MiGetIdleProcessorCount(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebp
  unsigned int v3; // edi
  __int64 v5; // r13
  unsigned __int64 v6; // r14
  __int64 v7; // rbx
  unsigned __int64 v8; // rcx
  __int64 v9; // r15
  int v10; // r8d
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r12
  _QWORD *v13; // rdx
  _QWORD v15[2]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v16[11]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v17; // [rsp+90h] [rbp+8h]
  __int64 v18; // [rsp+A0h] [rbp+18h]
  __int64 i; // [rsp+A8h] [rbp+20h]

  v2 = 0;
  v3 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 48LL * a2);
  for ( i = v5; v3 < *(_DWORD *)(a1 + 16); ++v3 )
  {
    v6 = *(_QWORD *)(v5 + 16LL * v3);
    v7 = *(_QWORD *)(v5 + 16LL * v3 + 8);
    if ( v6 )
    {
      do
      {
        _BitScanForward64(&v8, v6);
        v9 = *((unsigned int *)qword_140F27D28 + 64 * (unsigned __int16)v7 + (int)v8);
        v10 = *((_DWORD *)qword_140F27D28 + 64 * (unsigned __int16)v7 + (int)v8);
        v11 = *(_QWORD *)(KiProcessorBlock[v9] + 200) | v6 & *(_QWORD *)(KiProcessorBlock[v9] + 36640);
        v12 = v11;
        v6 &= ~v11;
        while ( v11 )
        {
          v13 = (_QWORD *)KiProcessorBlock[v10];
          if ( v13[1] != v13[3] )
          {
            goto LABEL_9;
          }
          v11 &= ~v13[25];
          ++v10;
        }
        while ( v12 )
        {
          v18 = KiProcessorBlock[v9];
          v15[1] = v7;
          v17 = *(_QWORD *)(v18 + 200);
          v15[0] = v17;
          if ( !MiProcessorParked((__int64)v15) )
          {
            v16[0] = v17;
            v16[1] = v7;
            if ( (unsigned int)MiProcessorInEngineProcessAffinity(a1, (__int64)v16) )
            {
              ++v2;
              break;
            }
          }
          v12 &= ~*(_QWORD *)(v18 + 200);
          v9 = (unsigned int)(v9 + 1);
        }
LABEL_9:
        ;
      }
      while ( v6 );
      v5 = i;
    }
  }
  return v2;
}
