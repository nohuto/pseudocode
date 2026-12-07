/*
 * XREFs of DpiGetDxgAdapterSafe
 * Callers:
 *     ?DxgkOpenAdapter@@YAJPEAU_D3DKMT_OPENADAPTER@@@Z
 * Callees:
 *     DpiScheduleDelayedDevicePowerRequiredAtPassiveLevel
 */

__int64 __fastcall DpiGetDxgAdapterSafe(_DEVICE_OBJECT *a1, _QWORD *a2, _QWORD *a3)
{
  __int64 *v3; // rdi
  unsigned int v6; // r12d
  _QWORD *v7; // r14
  _KMUTANT *v8; // r13
  __int64 *v9; // rsi
  _DEVICE_OBJECT *v11; // rcx
  PDEVICE_OBJECT AttachedDeviceReference; // rbx
  _QWORD *v13; // rdx
  _QWORD *i; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rdx
  _QWORD *j; // r8

  v3 = 0LL;
  *a2 = 0LL;
  v6 = -1073741811;
  KeWaitForSingleObject(Mutex, Executive, 0, 0, 0LL);
  _InterlockedExchange64(&qword_14016AED8, (__int64)KeGetCurrentThread());
  v7 = (_QWORD *)qword_14016AEC8;
  if ( (_QWORD *)*v7 != v7 )
  {
    do
    {
      if ( v3 )
      {
        break;
      }
      v8 = (_KMUTANT *)(v7 + 9);
      KeWaitForSingleObject(v7 + 9, Executive, 0, 0, 0LL);
      v9 = (__int64 *)v7[7];
      if ( (__int64 *)*v9 != v9 )
      {
        do
        {
          if ( v3 )
          {
            break;
          }
          if ( *((_DWORD *)v9 + 4) == 1953656900 && *((_DWORD *)v9 + 5) == 2 )
          {
            v11 = (_DEVICE_OBJECT *)v9[3];
            if ( v11 == a1 || (_DEVICE_OBJECT *)v9[19] == a1 )
            {
              v3 = v9;
            }
            else
            {
              AttachedDeviceReference = IoGetAttachedDeviceReference(v11);
              ObfDereferenceObject(AttachedDeviceReference);
              v3 = v9;
              if ( a1 != AttachedDeviceReference )
              {
                v3 = 0LL;
              }
            }
            if ( v3 )
            {
              goto LABEL_21;
            }
            KeWaitForSingleObject(v9 + 465, Executive, 0, 0, 0LL);
            v13 = (_QWORD *)v9[463];
            for ( i = v13; (_QWORD *)*v13 != i; v13 = (_QWORD *)*v13 )
            {
              if ( (_DEVICE_OBJECT *)v13[3] == a1 )
              {
                v3 = *(__int64 **)(v13[4] + 64LL);
              }
            }
            KeReleaseMutex((PRKMUTEX)(v9 + 465), 0);
            if ( v3 )
            {
              goto LABEL_21;
            }
            KeEnterCriticalRegion();
            ExAcquireResourceSharedLite((PERESOURCE)(v9 + 430), 1u);
            v17 = (_QWORD *)v9[473];
            for ( j = v17; (_QWORD *)*v17 != j; v17 = (_QWORD *)*v17 )
            {
              if ( (_DEVICE_OBJECT *)v17[3] == a1 )
              {
                v3 = *(__int64 **)(v17[4] + 64LL);
              }
            }
            ExReleaseResourceLite((PERESOURCE)(v9 + 430));
            KeLeaveCriticalRegion();
            if ( v3 )
            {
LABEL_21:
              KeEnterCriticalRegion();
              if ( *((_BYTE *)v3 + 484) )
              {
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v3[3] + 64) + 4232LL));
              }
              ExAcquireResourceSharedLite((PERESOURCE)v3[21], 1u);
              if ( *((_DWORD *)v3 + 59) == 2 )
              {
                v15 = v3[504];
                if ( v15 )
                {
                  _InterlockedIncrement64((volatile signed __int64 *)(v15 + 24));
                  v6 = 0;
                  *a2 = v3[504];
                  *a3 = -1LL;
                }
              }
              if ( *((_BYTE *)v3 + 484) )
              {
                v16 = *(_QWORD *)(v3[3] + 64);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 4232), 0xFFFFFFFF) == 1 )
                {
                  DpiScheduleDelayedDevicePowerRequiredAtPassiveLevel(v16);
                }
              }
              ExReleaseResourceLite((PERESOURCE)v3[21]);
              KeLeaveCriticalRegion();
            }
          }
          v9 = (__int64 *)*v9;
        }
        while ( *v9 != v7[7] );
        v8 = (_KMUTANT *)(v7 + 9);
      }
      KeReleaseMutex(v8, 0);
      v7 = (_QWORD *)*v7;
    }
    while ( *v7 != qword_14016AEC8 );
  }
  _InterlockedExchange64(&qword_14016AED8, 0LL);
  KeReleaseMutex(Mutex, 0);
  if ( !*a2 )
  {
    WdLogSingleEntry1(3LL, 0LL);
    WdLogGlobalForLineNumber = 2693;
  }
  return v6;
}
