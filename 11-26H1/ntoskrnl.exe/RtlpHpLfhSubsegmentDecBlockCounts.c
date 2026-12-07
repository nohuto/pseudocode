/*
 * XREFs of RtlpHpLfhSubsegmentDecBlockCounts
 * Callers:
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhSubsegmentDelayFreeListProcess
 * Callees:
 *     RtlpHpEnvCompactionSchedule
 */

__int64 __fastcall RtlpHpLfhSubsegmentDecBlockCounts(__int16 *a1, __int64 a2, unsigned int a3, int a4)
{
  char v5; // cl
  __int64 v7; // r10
  __int64 v8; // rdi
  char *v9; // rax
  __int64 v10; // rbx
  int v11; // edx
  unsigned __int64 v12; // r8
  signed __int16 v13; // cx
  int v15; // eax
  unsigned __int64 v16; // rcx
  int v17; // eax

  v5 = *(_BYTE *)(a2 + 38);
  v7 = a3 >> 12 >> v5;
  v8 = a2 + 8LL * *(unsigned __int8 *)(a2 + 24);
  v9 = (char *)(v8 + 2 * v7);
  _m_prefetchw(v9);
  LODWORD(v10) = -1;
  v11 = 0;
  v12 = v8 + 2 * (v7 + ((a4 + a3 - 1) >> 12 >> v5) - (unsigned int)v7 + 1);
  if ( (unsigned __int64)v9 < v12 )
  {
    do
    {
      v13 = _InterlockedDecrement16((volatile signed __int16 *)v9);
      if ( v13 )
      {
        if ( v13 == -1 )
        {
          --v11;
        }
      }
      else
      {
        ++v11;
        if ( (_DWORD)v10 == -1 )
        {
          v10 = (__int64)&v9[-v8] >> 1;
        }
      }
      v9 += 2;
    }
    while ( (unsigned __int64)v9 < v12 );
    if ( v11 )
    {
      v15 = (v11 << 12 << *(_BYTE *)(a2 + 38)) / 4096;
      _InterlockedAdd64((volatile signed __int64 *)((char *)a1 + a1[33] + 24), v15);
      if ( v15 > 0 )
      {
        v16 = (unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6;
        if ( !*((_BYTE *)a1 + v16 + 92) )
        {
          *((_BYTE *)a1 + v16 + 92) = 1;
          if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 56LL) + 1LL) == 1 )
          {
            v17 = ExpHpGCScheduledNonPaged;
          }
          else
          {
            v17 = ExpHpGCScheduledPaged;
          }
          if ( !v17 )
          {
            RtlpHpEnvCompactionSchedule(*(_QWORD *)(*(_QWORD *)a1 + 56LL));
          }
        }
      }
    }
  }
  return (unsigned int)v10;
}
