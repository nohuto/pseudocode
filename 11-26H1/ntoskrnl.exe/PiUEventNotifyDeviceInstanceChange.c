/*
 * XREFs of PiUEventNotifyDeviceInstanceChange
 * Callers:
 *     PiUEventProcessEventWorker
 * Callees:
 *     _wcsicmp
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     PiUEventApplyAdditionalFilters
 *     PiUEventHashStringIntoBucket
 *     PiUEventNotifyClient
 */

__int64 __fastcall PiUEventNotifyDeviceInstanceChange(__int64 a1)
{
  unsigned int v1; // ebp
  wchar_t *v3; // r12
  __int64 v4; // rdi
  _QWORD **v5; // r14
  _QWORD *v6; // rbx
  __int64 v7; // r15
  _QWORD *v8; // rdx
  _QWORD v10[9]; // [rsp+20h] [rbp-48h]

  v1 = 0;
  if ( *(_DWORD *)(a1 + 96) == 4 || (unsigned int)(*(_DWORD *)(a1 + 96) - 10) <= 1 )
  {
    v3 = (wchar_t *)(a1 + 128);
    ExAcquireFastMutex(&PiUEventClientRegistrationListLock);
    v10[0] = (char *)&PiUEventDevInstanceClientList + 16 * (unsigned int)PiUEventHashStringIntoBucket(v3);
    v4 = 0LL;
    v10[1] = &unk_140F85B30;
    do
    {
      v5 = (_QWORD **)v10[v4];
      v6 = *v5;
      while ( v6 != v5 )
      {
        v7 = (__int64)v6;
        v8 = v6;
        v6 = (_QWORD *)*v6;
        if ( (_DWORD)v4 || !wcsicmp(v3, *(const wchar_t **)(v8[3] + 16LL)) )
        {
          if ( (unsigned __int8)PiUEventApplyAdditionalFilters(a1, v7) )
          {
            v1 = PiUEventNotifyClient(a1, v7);
          }
        }
      }
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < 2 );
    KeReleaseGuardedMutex(&PiUEventClientRegistrationListLock);
  }
  return v1;
}
