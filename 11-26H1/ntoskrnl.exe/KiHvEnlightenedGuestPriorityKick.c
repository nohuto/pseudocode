/*
 * XREFs of KiHvEnlightenedGuestPriorityKick
 * Callers:
 *     KeSetTimer2
 *     KiApplyForegroundBoostThread
 *     KiInsertQueueDpc
 *     KiInsertTimer2
 *     KiIpiEnlightenedGuestPriorityKick
 * Callees:
 *     EtwTraceXSchedulerPriorityKickSend
 */

__int64 __fastcall KiHvEnlightenedGuestPriorityKick(struct _KPRCB *a1, struct _KPRCB *a2, int a3)
{
  __int64 result; // rax
  int *SchedulerAssist; // rdx
  int v6; // ecx
  bool v7; // zf
  _DWORD *v8; // rdx
  __int64 v9; // rbx

  result = (__int64)a2;
  SchedulerAssist = (int *)a2->SchedulerAssist;
  if ( SchedulerAssist )
  {
    if ( a1->SchedulerAssist )
    {
      if ( a1 != (struct _KPRCB *)result )
      {
        v6 = *SchedulerAssist;
        if ( (*SchedulerAssist & 0x100000) != 0 || (v6 & 0x40000) != 0 && (unsigned __int8)v6 < a3 )
        {
          v7 = HvlpVirtualProcessorsIdentityMapped == 0;
          v8 = a1->SchedulerAssist;
          v8[3] = 2;
          v9 = *(unsigned int *)(result + 36);
          if ( v7 )
          {
            LODWORD(v9) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * (unsigned int)v9 + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v9] << 6);
          }
          v8[2] = v9;
          if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
          {
            EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(result + 36), 2);
          }
          result = (unsigned int)v9;
          __writemsr(0x400000C2u, (unsigned int)v9);
        }
      }
    }
  }
  return result;
}
