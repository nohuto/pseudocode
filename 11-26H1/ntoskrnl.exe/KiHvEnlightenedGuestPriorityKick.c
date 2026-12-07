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

__int64 __fastcall KiHvEnlightenedGuestPriorityKick(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  int *v5; // rdx
  int v6; // ecx
  bool v7; // zf
  __int64 v8; // rdx
  __int64 v9; // rbx

  result = a2;
  v5 = *(int **)(a2 + 36728);
  if ( v5 )
  {
    if ( *(_QWORD *)(a1 + 36728) )
    {
      if ( a1 != result )
      {
        v6 = *v5;
        if ( (*v5 & 0x100000) != 0 || (v6 & 0x40000) != 0 && (unsigned __int8)v6 < a3 )
        {
          v7 = HvlpVirtualProcessorsIdentityMapped == 0;
          v8 = *(_QWORD *)(a1 + 36728);
          *(_DWORD *)(v8 + 12) = 2;
          v9 = *(unsigned int *)(result + 36);
          if ( v7 )
          {
            LODWORD(v9) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * (unsigned int)v9 + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v9] << 6);
          }
          *(_DWORD *)(v8 + 8) = v9;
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
