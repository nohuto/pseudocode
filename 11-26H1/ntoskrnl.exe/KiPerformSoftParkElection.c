/*
 * XREFs of KiPerformSoftParkElection
 * Callers:
 *     KiSoftParkElectionDpcRoutine
 * Callees:
 *     KiPerformHeteroSoftParkElection
 */

__int64 __fastcall KiPerformSoftParkElection(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rbp
  __int64 v6; // rbx
  unsigned __int64 i; // r14
  __int64 v8; // rax
  bool v9; // zf
  unsigned __int64 v10; // rdx
  unsigned __int8 v11; // r10
  unsigned __int8 j; // cl
  unsigned __int8 v13; // r8
  __int64 v14; // rax

  if ( !KeSoftParkedQueueThreshold )
  {
    return 0LL;
  }
  v4 = *(_QWORD *)(a1 + 80);
  v5 = 0LL;
  v6 = ~v4 & *(_QWORD *)(a1 + 96);
  if ( v6 )
  {
    for ( i = *(_QWORD *)(a2 + 792) / (unsigned __int64)(unsigned int)KeSoftParkedQueueThreshold; i; --i )
    {
      if ( !KeHeteroSystem || a2 == -864 )
      {
        v8 = v6 & *(_QWORD *)(a2 + 1760);
        v9 = v8 == 0;
      }
      else
      {
        v8 = KiPerformHeteroSoftParkElection(a1, a2 + 864, v6, *(_QWORD *)(a2 + 1760), v4);
        v9 = v8 == 0;
      }
      if ( v9 )
      {
        break;
      }
      v10 = 0LL;
      v11 = -1;
      for ( j = 0; j < 0x40u; ++j )
      {
        if ( ((1LL << j) & v8) != 0 )
        {
          v13 = *(_BYTE *)(a1 + j + 448);
          if ( v13 == v11 )
          {
            v10 |= 1LL << j;
          }
          else if ( v13 < v11 )
          {
            v11 = *(_BYTE *)(a1 + j + 448);
            v10 = 1LL << j;
          }
        }
      }
      _BitScanForward64((unsigned __int64 *)&v14, v10);
      if ( (_DWORD)v14 == -1 )
      {
        break;
      }
      v5 |= 1LL << v14;
      v4 |= 1LL << v14;
      v6 &= ~(1LL << v14);
      if ( !v6 )
      {
        break;
      }
    }
  }
  return v5;
}
