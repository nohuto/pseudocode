/*
 * XREFs of PiUEventFreeClientRegistrationContext
 * Callers:
 *     PiUEventDispatch
 *     PiUEventHandleRegistration
 * Callees:
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     memset_0
 *     PiDmObjectRelease
 *     PiUEventDequeuePendingEventWorker
 *     SeReleaseSubjectContext
 *     ZwDeleteWnfStateName
 */

void __fastcall PiUEventFreeClientRegistrationContext(char *P, char a2)
{
  PKGUARDED_MUTEX v3; // rcx
  PVOID *v4; // rax
  int v5; // ecx
  int v6; // ecx
  __int64 *v7; // rdi
  __int64 *v8; // rdi
  int v9; // ecx
  __int64 *v10; // rdx
  __int64 *v11; // rdx
  void *v12; // rcx

  if ( a2 )
  {
    ExAcquireFastMutex(&PiUEventClientRegistrationListLock);
    ExAcquireFastMutex(*((PKGUARDED_MUTEX *)P + 2));
    v3 = *(PKGUARDED_MUTEX *)P;
    if ( *(char **)(*(_QWORD *)P + 8LL) != P || (v4 = (PVOID *)*((_QWORD *)P + 1), *v4 != P) )
    {
      __fastfail(3u);
    }
    *v4 = v3;
    v3->Owner = v4;
    v5 = *((_DWORD *)P + 33);
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v9 = v6 - 1;
        if ( v9 )
        {
          if ( v9 == 1 )
          {
            --PiUEventDevInstancePropertyClientCount;
          }
        }
        else
        {
          --PiUEventDevInstanceClientCount;
        }
      }
      else
      {
        --PiUEventDevHandleClientCount;
      }
    }
    else
    {
      --PiUEventDevInterfaceClientCount;
    }
    v7 = (__int64 *)*((_QWORD *)P + 14);
    while ( v7 != (__int64 *)(P + 112) )
    {
      v10 = v7;
      v7 = (__int64 *)*v7;
      PiUEventDequeuePendingEventWorker((__int64)P, v10, 0, 1);
    }
    v8 = (__int64 *)*((_QWORD *)P + 12);
    while ( v8 != (__int64 *)(P + 96) )
    {
      v11 = v8;
      v8 = (__int64 *)*v8;
      PiUEventDequeuePendingEventWorker((__int64)P, v11, 1, 1);
    }
    KeReleaseGuardedMutex(*((PKGUARDED_MUTEX *)P + 2));
    KeReleaseGuardedMutex(&PiUEventClientRegistrationListLock);
  }
  if ( *((_DWORD *)P + 33) == 1 || (unsigned int)(*((_DWORD *)P + 33) - 2) < 2 )
  {
    v12 = (void *)*((_QWORD *)P + 3);
    if ( v12 )
    {
      PiDmObjectRelease(v12);
    }
  }
  ZwDeleteWnfStateName((PCWNF_STATE_NAME)P + 11);
  SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)(P + 56));
  ExFreePoolWithTag(*((PVOID *)P + 2), 'YpnP');
  memset_0(P, 0, 0x90uLL);
  ExFreePoolWithTag(P, 'YpnP');
}
