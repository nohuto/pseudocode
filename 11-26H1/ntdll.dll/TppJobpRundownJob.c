/*
 * XREFs of TppJobpRundownJob
 * Callers:
 *     TppJobpStopCallbackGeneration
 *     TpReleaseJobNotification
 *     TpWaitForJobNotification
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     NtQueryInformationJobObject
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     TppRaiseHandleStatus
 *     ZwSetInformationJobObject
 */

void __fastcall TppJobpRundownJob(__int64 a1)
{
  bool v1; // zf
  _RTL_SRWLOCK *v3; // rsi
  void *v4; // rcx
  NTSTATUS v5; // eax
  __int64 v6; // rbx
  __int128 JobObjectInformation; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 272) == 0LL;
  JobObjectInformation = 0LL;
  v8 = 0LL;
  if ( !v1 )
  {
    v3 = (_RTL_SRWLOCK *)(a1 + 288);
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 288));
    v4 = *(void **)(a1 + 272);
    if ( v4 )
    {
      JobObjectInformation = 0LL;
      v5 = ZwSetInformationJobObject(v4, 7u, &JobObjectInformation, 0x10u);
      if ( v5 < 0 || (v5 = NtQueryInformationJobObject(*(HANDLE *)(a1 + 272), 0x11u, &v8, 8u, 0LL), v5 < 0) )
      {
        TppRaiseHandleStatus(v5, *(_QWORD *)(a1 + 272), 0LL);
      }
      else
      {
        v8 = (-2LL * v8) | 1;
        v6 = v8 + _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 280), v8);
        *(_QWORD *)(a1 + 272) = 0LL;
        RtlReleaseSRWLockExclusive(v3);
        if ( v6 == 1 && _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 72), 0xFFFFFFFF) == 1 )
        {
          (**(void (***)(void))(a1 + 80))();
        }
      }
    }
    else
    {
      RtlReleaseSRWLockExclusive(v3);
    }
  }
}
