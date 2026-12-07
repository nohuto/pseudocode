/*
 * XREFs of KiIpiSendRequestEx
 * Callers:
 *     KeInvalidateAllCaches
 *     KxFlushNonGlobalTb
 *     KxFlushSingleTb
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvlNotifyLongSpinWait
 *     KiIpiSendRequest
 */

__int64 __fastcall KiIpiSendRequestEx(
        __int64 a1,
        int a2,
        unsigned __int16 *a3,
        _OWORD *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 result; // rax
  unsigned int j; // ebx
  __int64 k; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx
  unsigned __int16 i; // cx
  __int64 v14; // r10

  if ( !a2 )
  {
    for ( i = 0; i < *a3; ++i )
    {
      v14 = *(_QWORD *)&a3[4 * i + 4];
      if ( v14 && (i != *(unsigned __int8 *)(a1 + 208) || v14 != *(_QWORD *)(a1 + 200)) )
      {
        goto LABEL_3;
      }
    }
    goto LABEL_27;
  }
  if ( (unsigned int)KeNumberProcessors_0 <= 1 )
  {
LABEL_27:
    result = a6;
    if ( a6 )
    {
      return guard_dispatch_icall_no_overrides(a7);
    }
    return result;
  }
LABEL_3:
  KiIpiSendRequest(a1, a2, a3, a4, a5);
  if ( a6 )
  {
    guard_dispatch_icall_no_overrides(a7);
  }
  result = *(unsigned int *)(a1 + 11776);
  for ( j = 0; (_DWORD)result; result = *(unsigned int *)(a1 + 11776) )
  {
    if ( (++j & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
    {
      if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
      {
LABEL_19:
        HvlNotifyLongSpinWait(j);
        continue;
      }
      for ( k = 0LL; (unsigned int)k < (unsigned int)KeNumberProcessors_0; k = (unsigned int)(k + 1) )
      {
        v11 = KiProcessorBlock[k];
        if ( (*(_BYTE *)(v11 + 35) & 1) != 0 )
        {
          v12 = *(_QWORD *)(v11 + 36728);
          if ( !v12 || !*(_BYTE *)(v12 + 65) || !*(_BYTE *)(v12 + 64) )
          {
            goto LABEL_19;
          }
        }
      }
    }
    _mm_pause();
  }
  return result;
}
