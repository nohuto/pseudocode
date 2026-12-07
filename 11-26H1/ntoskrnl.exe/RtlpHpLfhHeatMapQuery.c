/*
 * XREFs of RtlpHpLfhHeatMapQuery
 * Callers:
 *     RtlpHpLfhContextCompact
 *     RtlpHpLfhContextSlotStandbyProcess
 *     RtlpHpLfhPrivateSlotListCompact
 *     RtlpHpLfhPrivateSlotShutdown
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpLfhHeatMapQuery(__int64 a1, unsigned __int64 a2, unsigned __int8 *a3)
{
  unsigned __int64 v3; // r9
  __int64 v6; // r11
  signed __int32 v7; // eax
  int v8; // edi
  unsigned int v9; // r10d
  signed __int32 v10; // ett
  unsigned __int8 v11; // al
  __int64 v12; // rcx
  __int64 v13; // r8
  char v14; // r10
  _WORD *v15; // rax
  unsigned int v16; // edx
  unsigned int v17; // ecx
  struct _KTHREAD *CurrentThread; // r9
  struct _LIST_ENTRY *Blink; // rcx
  unsigned __int64 v21; // r8
  char *v22; // rdx
  unsigned __int64 v23; // r8
  _WORD *v24; // rax

  v3 = a2 + 250;
  if ( *(_BYTE *)(a2 + 250) )
  {
    NT_ASSERT("HeatMap->OnFreeList == 0");
  }
  v6 = *a3 >> 1;
  if ( (unsigned int)v6 >= 0x7D )
  {
    v8 = 0;
    v16 = 0;
  }
  else
  {
    v7 = *(_DWORD *)(a2 + 252);
    while ( 1 )
    {
      v8 = 0;
      v9 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 20) - v7;
      if ( !v9 )
      {
        break;
      }
      v10 = v7;
      v7 = _InterlockedCompareExchange(
             (volatile signed __int32 *)(a2 + 252),
             *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 20,
             v7);
      if ( v10 == v7 )
      {
        if ( v9 > 0x1E )
        {
          v24 = (_WORD *)a2;
          if ( a2 < v3 )
          {
            do
            {
              *v24++ = 0;
            }
            while ( (unsigned __int64)v24 < v3 );
          }
        }
        else
        {
          v11 = v9;
          v12 = 3LL;
          v13 = 1LL;
          while ( 1 )
          {
            if ( (v11 & 1) != 0 )
            {
              v13 *= v12;
            }
            if ( v11 < 2u )
            {
              break;
            }
            v11 >>= 1;
            v12 *= v12;
          }
          v14 = 2 * v9;
          v15 = (_WORD *)a2;
          if ( a2 < v3 )
          {
            do
            {
              *v15 = (v13 * (unsigned __int64)(unsigned __int16)*v15) >> v14;
              ++v15;
            }
            while ( (unsigned __int64)v15 < v3 );
          }
        }
        break;
      }
    }
    v16 = *(unsigned __int16 *)(a2 + 2 * v6);
  }
  v17 = ((unsigned int)RtlpHpLfhPerfFlags >> 8) & 3;
  if ( v17 )
  {
    if ( v17 == 2 )
    {
      return 2LL;
    }
    if ( v17 != 1 )
    {
      CurrentThread = KeGetCurrentThread();
      Blink = CurrentThread[1].SchedulerApc.ApcListEntry.Blink;
      v21 = (unsigned __int64)CurrentThread[1].SchedulerApc.Reserved[0];
      v22 = (char *)Blink + v21;
      v23 = (unsigned __int64)Blink ^ v21;
      CurrentThread[1].SchedulerApc.ApcListEntry.Blink = (struct _LIST_ENTRY *)(__ROL8__(Blink, 24) ^ v23 ^ (v23 << 16));
      CurrentThread[1].SchedulerApc.Reserved[0] = (PVOID)__ROL8__(v23, 37);
      return BYTE4(v22) % 3u;
    }
    return 1LL;
  }
  if ( (RtlpHpLfhPerfFlags & 1) == 0 || *(_BYTE *)(a1 + 74) == 1 || v16 < *((unsigned __int16 *)a3 + 38) )
  {
    return 0LL;
  }
  if ( v16 < *((unsigned __int16 *)a3 + 39) )
  {
    return 1LL;
  }
  LOBYTE(v8) = (*(_BYTE *)(a1 + 72) & 1) != 0;
  return (unsigned int)(v8 + 1);
}
