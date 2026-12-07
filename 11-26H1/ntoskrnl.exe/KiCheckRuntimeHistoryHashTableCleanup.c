/*
 * XREFs of KiCheckRuntimeHistoryHashTableCleanup
 * Callers:
 *     KiRetireDpcList
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

unsigned __int64 __fastcall KiCheckRuntimeHistoryHashTableCleanup(_QWORD *a1)
{
  unsigned __int64 result; // rax
  signed __int32 *SchedulerAssist; // r8
  __int64 v4; // r14
  unsigned __int64 *v5; // rdi
  unsigned __int64 i; // rbx
  _QWORD *v7; // rsi
  void *v8; // r12
  signed __int32 *v9; // r8
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  signed __int32 v12; // eax
  signed __int32 v13; // ett

  result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - a1[1811];
  if ( result >= 0x35A4E900 && a1[1810] )
  {
    SchedulerAssist = (signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v12 = *SchedulerAssist;
      do
      {
        v13 = v12;
        v12 = _InterlockedCompareExchange(SchedulerAssist, v12 & 0xFFDFFFFF, v12);
      }
      while ( v13 != v12 );
      if ( (v12 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick();
      }
    }
    _enable();
    v4 = a1[1810];
    v5 = *(unsigned __int64 **)(v4 + 8);
    i = (unsigned __int64)v5;
    while ( i )
    {
      i = *(_QWORD *)i;
      if ( (i & 1) != 0 )
      {
        break;
      }
LABEL_11:
      result = i;
      if ( !i )
      {
        goto LABEL_21;
      }
      if ( *(_BYTE *)(i + 24) )
      {
        *(_BYTE *)(i + 24) = 0;
      }
      else
      {
        v7 = (_QWORD *)i;
        v8 = (void *)i;
        _disable();
        KeAcquireSpinLockAtDpcLevel(a1 + 1818);
        for ( i = (unsigned __int64)v5; (*(_QWORD *)i & 1) == 0; i = *(_QWORD *)i )
        {
          if ( *(_QWORD **)i == v7 )
          {
            *(_QWORD *)i = *v7;
            --*(_DWORD *)v4;
            *v7 |= 0x8000000000000002uLL;
            goto LABEL_19;
          }
        }
        i = (unsigned __int64)v7;
LABEL_19:
        KxReleaseSpinLock(a1 + 1818);
        v9 = (signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
        if ( v9 )
        {
          _m_prefetchw(v9);
          v10 = *v9;
          do
          {
            v11 = v10;
            v10 = _InterlockedCompareExchange(v9, v10 & 0xFFDFFFFF, v10);
          }
          while ( v11 != v10 );
          if ( (v10 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick();
          }
        }
        _enable();
        ExFreePoolWithTag(v8, 0);
      }
    }
    ++v5;
    result = *(_QWORD *)(v4 + 8);
    while ( (unsigned __int64)v5 < result + 8 * ((unsigned __int64)*(unsigned int *)(v4 + 4) >> 5) )
    {
      i = *v5;
      if ( (*v5 & 1) == 0 )
      {
        goto LABEL_11;
      }
      ++v5;
    }
LABEL_21:
    a1[1811] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    _disable();
  }
  return result;
}
