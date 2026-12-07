/*
 * XREFs of KiUpdateThreadSchedulingProperties
 * Callers:
 *     ?KiRemoveThreadFromSchedulingGroup@@YAXPEAU_KTHREAD@@EPEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiSetThreadSchedulingGroup
 * Callees:
 *     KiQueryEffectivePriorityThread
 *     KiUpdateSharedReadyQueueAffinityThread
 *     KiUpdateStandbyStealSummaryForStandbyChange
 *     KiUpdateThreadQosGroupingSummaries
 */

char __fastcall KiUpdateThreadSchedulingProperties(__int64 a1, int a2)
{
  unsigned __int8 *v4; // rax
  __int64 *v5; // r10
  __int64 v6; // r11
  int v7; // ecx
  unsigned int v8; // esi
  __int64 *v9; // r14
  __int64 v10; // rbp
  int v11; // ecx
  int v12; // edx
  unsigned int v13; // ecx
  __int64 v14; // r9
  char v15; // cl
  _QWORD *v16; // rdi
  _BYTE *v17; // r15
  char EffectivePriorityThread; // al
  char v19; // cl
  volatile signed __int32 *v20; // r8
  __int64 v22; // [rsp+20h] [rbp-48h] BYREF

  LOBYTE(v4) = KiUpdateSharedReadyQueueAffinityThread(0LL, a1);
  v6 = *v5;
  if ( a2 == 2 && !*(_QWORD *)(v6 + 16) || a2 == 3 )
  {
    v7 = *(_DWORD *)(a1 + 120) >> 1;
    v22 = *v5;
    if ( (v7 & 1) != 0 )
    {
      v4 = *(unsigned __int8 **)(v6 + 36632);
      v8 = *v4;
      v9 = (__int64 *)(v4 + 8);
      if ( !(_BYTE)v8 )
      {
        return (char)v4;
      }
    }
    else
    {
      v9 = &v22;
      v8 = 1;
    }
    v10 = 0LL;
    do
    {
      v16 = (_QWORD *)v9[v10];
      v17 = (_BYTE *)v16[7];
      if ( (*(_BYTE *)(a1 + 2) & 4) != 0 )
      {
        EffectivePriorityThread = KiQueryEffectivePriorityThread(a1, (struct _KPRCB *)v9[v10]);
      }
      else
      {
        EffectivePriorityThread = *(_BYTE *)(a1 + 195);
      }
      v19 = EffectivePriorityThread & 0x7F | ((unsigned __int8)(*(_DWORD *)(a1 + 120) >> 1) << 7);
      *v17 = v19;
      v20 = (volatile signed __int32 *)v16[4591];
      if ( v20 )
      {
        v11 = a1 == v16[3] ? KiVpThreadSystemWorkPriority : v19 & 0x7F;
        v12 = (unsigned __int8)BYTE1(*v20);
        if ( v11 != v12 )
        {
          if ( v11 <= v12 )
          {
            v13 = (v11 << 8) - (v12 << 8);
          }
          else
          {
            v13 = (v11 - v12) << 8;
          }
          _InterlockedAdd(v20, v13);
        }
      }
      v14 = v16[7];
      v15 = *(_BYTE *)(v14 + 64) ^ (*(_BYTE *)(a1 + 516) ^ *(_BYTE *)(v14 + 64)) & 7;
      *(_BYTE *)(v14 + 64) = (*(_DWORD *)(a1
                                        + (-(__int64)(*(_DWORD *)(a1 + 84) < *(_DWORD *)(a1 + 80)) & 0xFFFFFFFFFFFFFFFCuLL)
                                        + 84) >= (unsigned int)KiDynamicHeteroCpuPolicyExpectedCycles
                            ? 0x40
                            : 0) | (v15 ^ (v15 ^ (8 * *(_BYTE *)(a1 + 517))) & 0x38) & 0xBF;
      KiUpdateThreadQosGroupingSummaries((__int64)v16);
      LOBYTE(v4) = KiUpdateStandbyStealSummaryForStandbyChange((__int64)v16);
      v10 = (unsigned int)(v10 + 1);
    }
    while ( (unsigned int)v10 < v8 );
  }
  return (char)v4;
}
