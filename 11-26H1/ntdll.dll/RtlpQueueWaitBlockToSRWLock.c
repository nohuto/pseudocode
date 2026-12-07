/*
 * XREFs of RtlpQueueWaitBlockToSRWLock
 * Callers:
 *     RtlpWakeConditionVariable
 *     RtlWakeConditionVariable
 * Callees:
 *     RtlAbPostRelease
 *     RtlBackoff
 *     RtlpAbFreeKernelEntry
 *     ZwAlertThreadByThreadIdEx
 */

__int64 __fastcall RtlpQueueWaitBlockToSRWLock(__int64 a1, volatile signed __int64 *a2)
{
  unsigned __int64 v2; // rax
  int v3; // ebp
  unsigned __int8 v4; // r14
  char v5; // bp
  char *v8; // rbx
  char v9; // r11
  __int64 v10; // rdx
  signed __int64 v11; // rcx
  _QWORD *v12; // r8
  _QWORD *v13; // rax
  __int64 v14; // rax
  bool v15; // zf
  signed __int64 v16; // rax
  _RTL_SRWLOCK *v18; // rsi
  _QWORD *v19; // rdx
  __int64 v20; // r8
  _QWORD *v21; // rax
  __int64 v22; // rax
  signed __int64 v23; // rax
  char *SchedulerSharedDataSlot; // r10
  unsigned int i; // r8d
  __int64 v26; // rdi
  void *v27; // rcx
  signed __int64 v28; // rax
  unsigned int v29; // [rsp+50h] [rbp+8h] BYREF

  v2 = *a2;
  v3 = *(_DWORD *)(a1 + 36) & 1;
  v4 = 0;
  v29 = 0;
  v5 = v3 ^ 1;
  v8 = 0LL;
  while ( (v2 & 1) != 0 && (!v5 || (v2 & 2) != 0 || !(v2 >> 4)) )
  {
    v9 = 0;
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( (v2 & 2) != 0 )
    {
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_DWORD *)(a1 + 32) = -1;
      *(_QWORD *)a1 = v2 & 0xFFFFFFFFFFFFFFF0uLL;
      v11 = a1 | v2 & 8 | 7;
      if ( (v2 & 4) == 0 )
      {
        v9 = 1;
        SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
        if ( SchedulerSharedDataSlot )
        {
          for ( i = 0; i < 8; ++i )
          {
            v8 = &SchedulerSharedDataSlot[8 * i];
            if ( !*(_QWORD *)v8 )
            {
              *(_QWORD *)v8 = a2;
              goto LABEL_9;
            }
          }
        }
        v8 = 0LL;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 8) = a1;
      v10 = 11LL;
      *(_DWORD *)(a1 + 32) = v2 >> 4;
      if ( (int)(v2 >> 4) <= 1 )
      {
        v10 = 3LL;
      }
      v11 = v10 | a1;
      if ( !(unsigned int)(v2 >> 4) )
      {
        *(_DWORD *)(a1 + 32) = -2;
      }
    }
LABEL_9:
    if ( v2 == _InterlockedCompareExchange64(a2, v11, v2) )
    {
      if ( v9 )
      {
        while ( (v11 & 1) != 0 )
        {
          v12 = (_QWORD *)(v11 & 0xFFFFFFFFFFFFFFF0uLL);
          if ( !*(_QWORD *)((v11 & 0xFFFFFFFFFFFFFFF0uLL) + 8) )
          {
            do
            {
              v13 = v12;
              v12 = (_QWORD *)*v12;
              v12[2] = v13;
              v14 = v12[1];
            }
            while ( !v14 );
            if ( v12 != (_QWORD *)(v11 & 0xFFFFFFFFFFFFFFF0uLL) )
            {
              *(_QWORD *)((v11 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v14;
            }
          }
          v16 = _InterlockedCompareExchange64(a2, v11 - 4, v11);
          v15 = v11 == v16;
          v11 = v16;
          if ( v15 )
          {
            goto LABEL_17;
          }
        }
        v18 = (_RTL_SRWLOCK *)a2;
        while ( 1 )
        {
          while ( (v11 & 1) != 0 )
          {
            v28 = _InterlockedCompareExchange64(a2, v11 - 4, v11);
            v15 = v11 == v28;
            v11 = v28;
            if ( v15 )
            {
              goto LABEL_17;
            }
          }
          v19 = (_QWORD *)(v11 & 0xFFFFFFFFFFFFFFF0uLL);
          v20 = *(_QWORD *)((v11 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
          if ( !v20 )
          {
            do
            {
              v21 = v19;
              v19 = (_QWORD *)*v19;
              v19[2] = v21;
              v20 = v19[1];
            }
            while ( !v20 );
            if ( v19 != (_QWORD *)(v11 & 0xFFFFFFFFFFFFFFF0uLL) )
            {
              *(_QWORD *)((v11 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v20;
            }
          }
          if ( (*(_DWORD *)(v20 + 36) & 1) != 0 )
          {
            v22 = *(_QWORD *)(v20 + 16);
            if ( v22 )
            {
              break;
            }
          }
          v18 = 0LL;
          v23 = _InterlockedCompareExchange64(a2, 0LL, v11);
          v15 = v11 == v23;
          v11 = v23;
          if ( v15 )
          {
            goto LABEL_42;
          }
        }
        *(_QWORD *)((v11 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v22;
        *(_QWORD *)(v20 + 16) = 0LL;
        _InterlockedAnd64(a2, 0xFFFFFFFFFFFFFFFBuLL);
        do
        {
LABEL_42:
          v26 = *(_QWORD *)(v20 + 16);
          v27 = *(void **)(v20 + 24);
          _interlockedbittestandset((volatile signed __int32 *)(v20 + 36), 2u);
          if ( !_interlockedbittestandreset((volatile signed __int32 *)(v20 + 36), 1u) )
          {
            ZwAlertThreadByThreadIdEx(v27, v18);
          }
          v20 = v26;
        }
        while ( v26 );
      }
LABEL_17:
      v4 = 1;
      break;
    }
    if ( v8 )
    {
      RtlAbPostRelease((__int64)a2, v8);
      v8 = 0LL;
    }
    RtlBackoff(&v29);
    _m_prefetchw((const void *)a2);
    v2 = *a2;
  }
  if ( v8 )
  {
    *v8 |= 2u;
    if ( v8[7] < 0 )
    {
      RtlpAbFreeKernelEntry((__int64)v8);
    }
    *(_QWORD *)v8 = 0LL;
  }
  return v4;
}
