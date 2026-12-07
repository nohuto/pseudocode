/*
 * XREFs of EtwpSwitchBuffer
 * Callers:
 *     EtwpRelogEvent
 *     EtwpReserveTraceBuffer
 *     EtwpWriteToPrivateBuffers
 * Callees:
 *     EtwpGetFreeBuffer
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlSleepConditionVariableCS
 *     ZwSetEvent
 */

__int64 __fastcall EtwpSwitchBuffer(__int64 a1, __int64 a2, unsigned int a3)
{
  int v4; // r12d
  __int64 v5; // rdi
  unsigned __int8 v7; // bp
  __int64 v8; // r15
  __int64 i; // rdi
  _QWORD *FreeBuffer; // rax
  char v11; // di
  _QWORD *v13; // rdx

  v4 = *(_DWORD *)(a1 + 308) & 0x400;
  v5 = a3;
  v7 = 1;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 72));
  v8 = (unsigned int)v5;
  for ( i = *(_QWORD *)(a1 + 8 * v5 + 560); !i || a2 == i; i = *(_QWORD *)(a1 + 8 * v8 + 560) )
  {
    FreeBuffer = EtwpGetFreeBuffer(a1);
    if ( FreeBuffer )
    {
      *((_WORD *)FreeBuffer + 20) = *(_WORD *)(*(_QWORD *)(a1 + 536) + 4 * v8 + 2);
      *((_WORD *)FreeBuffer + 21) = *(_WORD *)(*(_QWORD *)(a1 + 536) + 4 * v8);
      *(_QWORD *)(a1 + 8 * v8 + 560) = FreeBuffer;
      if ( a2 && a2 == i )
      {
        v13 = (_QWORD *)(a2 + 32);
        if ( v4 )
        {
          v11 = 0;
          *(_DWORD *)(a2 + 44) = 0;
          *v13 = 0LL;
          *(_QWORD *)(a2 + 24) = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 400));
          **(_QWORD **)(a1 + 240) = v13;
          *(_QWORD *)(a1 + 240) = v13;
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 212));
        }
        else
        {
          *(_DWORD *)(a2 + 44) = 3;
          v11 = 1;
          **(_QWORD **)(a1 + 264) = v13;
          *(_QWORD *)(a1 + 264) = v13;
        }
        RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 72));
        goto LABEL_14;
      }
      break;
    }
    if ( (*(_DWORD *)(a1 + 308) & 0x20000000) == 0 || !*(_DWORD *)(a1 + 312) )
    {
      v7 = 0;
      break;
    }
    RtlSleepConditionVariableCS((PRTL_CONDITION_VARIABLE)(a1 + 64), (PRTL_CRITICAL_SECTION)(a1 + 72), 0LL);
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 72));
  v11 = 0;
  if ( !a2 )
  {
    return v7;
  }
LABEL_14:
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 12));
  if ( v11
    && (!*(_DWORD *)(a1 + 352)
     || (unsigned int)(*(_DWORD *)(a1 + 208) - *(_DWORD *)(a1 + 188) - *(_DWORD *)(a1 + 212)) >= *(_DWORD *)(a1 + 352)) )
  {
    ZwSetEvent(*(HANDLE *)(a1 + 112), 0LL);
  }
  return v7;
}
