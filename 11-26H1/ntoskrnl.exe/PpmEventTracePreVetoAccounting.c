/*
 * XREFs of PpmEventTracePreVetoAccounting
 * Callers:
 *     PpmEventPlatformVetoRundown
 *     PpmEventProcessorVetoRundown
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     RtlGetInterruptTimePrecise
 */

void __fastcall PpmEventTracePreVetoAccounting(
        PCEVENT_DESCRIPTOR EventDescriptor,
        struct _EVENT_DATA_DESCRIPTOR *a2,
        __int64 a3)
{
  unsigned int v6; // ebx
  _DWORD *Pool2; // rdi
  KIRQL v8; // r12
  ULONGLONG InterruptTimePrecise; // rax
  __int64 v10; // rcx
  unsigned int v11; // r8d
  __int64 v12; // r9
  unsigned __int64 v13; // rdx
  int v14; // r10d
  struct _EVENT_DATA_DESCRIPTOR v15; // xmm0
  __int64 v16; // r10
  int v17; // [rsp+40h] [rbp-19h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+48h] [rbp-11h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-9h] BYREF
  int *v20; // [rsp+60h] [rbp+7h]
  __int64 v21; // [rsp+68h] [rbp+Fh]
  _DWORD *v22; // [rsp+70h] [rbp+17h]
  int v23; // [rsp+78h] [rbp+1Fh]
  int v24; // [rsp+7Ch] [rbp+23h]

  v17 = 0;
  if ( PpmEtwRegistered )
  {
    if ( EtwEventEnabled(PpmEtwHandle, EventDescriptor) )
    {
      if ( a3 )
      {
        v6 = *(_DWORD *)(a3 + 28);
        if ( v6 )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 20 * v6, 'eMPP');
          if ( Pool2 )
          {
            v8 = KeAcquireSpinLockRaiseToDpc(&PpmIdleVetoLock);
            InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
            v10 = 0LL;
            v11 = 0;
            v17 = 0;
            do
            {
              v12 = *(_QWORD *)(a3 + 32);
              v13 = (unsigned __int64)v11 << 6;
              v14 = *(_DWORD *)(v12 + v13 + 16);
              if ( v14 )
              {
                Pool2[5 * v10] = v14;
                *(_QWORD *)&Pool2[5 * v17 + 1] = *(_QWORD *)(v12 + v13 + 24);
                *(_QWORD *)&Pool2[5 * v17 + 3] = *(_QWORD *)(v12 + v13 + 40);
                v16 = *(_QWORD *)(v12 + v13 + 32);
                if ( v16 )
                {
                  *(_QWORD *)&Pool2[5 * v17 + 3] += InterruptTimePrecise - v16;
                }
                v10 = (unsigned int)++v17;
              }
              ++v11;
            }
            while ( v11 < v6 );
            KeReleaseSpinLock(&PpmIdleVetoLock, v8);
            v15 = *a2;
            v21 = 4LL;
            v20 = &v17;
            v22 = Pool2;
            UserData = v15;
            v24 = 0;
            v23 = 20 * v17;
            EtwWriteEx(PpmEtwHandle, EventDescriptor, 0LL, 0, 0LL, 0LL, 3u, &UserData);
            ExFreePoolWithTag(Pool2, 'eMPP');
          }
        }
      }
    }
  }
}
