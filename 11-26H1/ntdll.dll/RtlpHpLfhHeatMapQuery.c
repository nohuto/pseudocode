/*
 * XREFs of RtlpHpLfhHeatMapQuery
 * Callers:
 *     RtlpHpLfhContextCompact
 *     RtlpHpLfhContextSlotStandbyProcess
 *     RtlpHpLfhPrivateSlotListCompact
 *     RtlpHpLfhPrivateSlotShutdown
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     RtlpHpLfhHeatMapDecayCounts
 */

__int64 __fastcall RtlpHpLfhHeatMapQuery(__int64 a1, __int64 a2, unsigned __int8 *a3, __int64 a4)
{
  __int64 v7; // r11
  unsigned int v8; // edx
  unsigned int v9; // ecx
  signed __int32 v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rdx
  signed __int32 v14; // ett
  struct _TEB *v15; // r9
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r8

  if ( *(_BYTE *)(a2 + 250) )
  {
    NT_ASSERT("HeatMap->OnFreeList == 0");
  }
  v7 = *a3 >> 1;
  if ( (unsigned int)v7 < 0x7D )
  {
    v11 = *(_DWORD *)(a2 + 252);
    while ( 1 )
    {
      v12 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 20;
      v13 = (unsigned int)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 20) - v11;
      if ( !(_DWORD)v13 )
      {
        break;
      }
      v14 = v11;
      v11 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 252), v12, v11);
      if ( v14 == v11 )
      {
        RtlpHpLfhHeatMapDecayCounts(v12, v13, (_WORD *)a2, a4, v13);
        break;
      }
    }
    v8 = *(unsigned __int16 *)(a2 + 2 * v7);
  }
  else
  {
    v8 = 0;
  }
  v9 = ((unsigned int)RtlpHpLfhPerfFlags >> 8) & 3;
  if ( v9 )
  {
    if ( v9 == 2 )
    {
      return 2LL;
    }
    if ( v9 != 1 )
    {
      v15 = NtCurrentTeb();
      v16 = v15->RngState[0];
      v17 = v15->RngState[1];
      v18 = v17 + v16;
      v19 = v16 ^ v17;
      v15->RngState[0] = __ROL8__(v16, 24) ^ v19 ^ (v19 << 16);
      v15->RngState[1] = __ROL8__(v19, 37);
      return BYTE4(v18) % 3u;
    }
  }
  else
  {
    if ( (RtlpHpLfhPerfFlags & 1) == 0 || *(_BYTE *)(a1 + 74) == 1 || v8 < *((unsigned __int16 *)a3 + 38) )
    {
      return 0LL;
    }
    if ( v8 >= *((unsigned __int16 *)a3 + 39) )
    {
      return (unsigned int)((*(_BYTE *)(a1 + 72) & 1) != 0) + 1;
    }
  }
  return 1LL;
}
