/*
 * XREFs of PnpNotifyHwProfileChange
 * Callers:
 *     PnpDeviceEventWorker
 *     PnpRequestHwProfileChangeNotification
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutex
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     KeReleaseGuardedMutex
 *     PnpDereferenceNotify
 *     PnpNotifyDriverCallback
 *     RtlCompareMemory
 *     RtlCopyUnicodeString
 */

__int64 __fastcall PnpNotifyHwProfileChange(GUID *Source1, _DWORD *a2, UNICODE_STRING *a3)
{
  int v4; // r14d
  PVOID *v7; // rdi
  struct _KTHREAD *CurrentThread; // rax
  GUID v9; // xmm0
  int v10; // ebx
  PVOID **v11; // rsi
  PVOID **v12; // rbx
  struct _KTHREAD *v13; // rax
  PVOID **v15; // rbx
  int v16; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v17[20]; // [rsp+28h] [rbp-28h] BYREF

  v4 = 0;
  v16 = 0;
  memset(v17, 0, sizeof(v17));
  ExAcquireFastMutex(&PnpHwProfileNotifyLock);
  v7 = (PVOID *)PnpProfileNotifyList;
  while ( v7 != &PnpProfileNotifyList )
  {
    ++*((_WORD *)v7 + 28);
    KeReleaseGuardedMutex(&PnpHwProfileNotifyLock);
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite((PERESOURCE)v7[9], 1u);
    if ( *((_BYTE *)v7 + 58) )
    {
      ExReleaseResourceLite((PERESOURCE)v7[9]);
      KeLeaveCriticalRegion();
    }
    else
    {
      v9 = *Source1;
      *(_DWORD *)v17 = 1310721;
      *(GUID *)&v17[4] = v9;
      v10 = PnpNotifyDriverCallback((__int64)v7, (__int64)v17, &v16);
      ExReleaseResourceLite((PERESOURCE)v7[9]);
      KeLeaveCriticalRegion();
      v4 = v16;
      if ( v10 < 0 )
      {
        v4 = 0;
      }
      v16 = v4;
      if ( v4 < 0
        && (Source1 == &GUID_HWPROFILE_QUERY_CHANGE
         || RtlCompareMemory(Source1, &GUID_HWPROFILE_QUERY_CHANGE, 0x10uLL) == 16) )
      {
        if ( a2 )
        {
          *a2 = 7;
        }
        if ( a3 )
        {
          a3->Length = 0;
          RtlCopyUnicodeString(a3, (PCUNICODE_STRING)((char *)v7[6] + 56));
        }
        *(_WORD *)&v17[2] = 16;
        v11 = (PVOID **)v7;
        *(GUID *)&v17[4] = GUID_HWPROFILE_CHANGE_CANCELLED;
        ExAcquireFastMutex(&PnpHwProfileNotifyLock);
        do
        {
          ++*((_WORD *)v7 + 28);
          v12 = (PVOID **)v7;
          KeReleaseGuardedMutex(&PnpHwProfileNotifyLock);
          v13 = KeGetCurrentThread();
          --v13->KernelApcDisable;
          ExAcquireResourceExclusiveLite((PERESOURCE)v7[9], 1u);
          if ( !*((_BYTE *)v7 + 58) )
          {
            PnpNotifyDriverCallback((__int64)v7, (__int64)v17, 0LL);
          }
          ExReleaseResourceLite((PERESOURCE)v7[9]);
          KeLeaveCriticalRegion();
          ExAcquireFastMutex(&PnpHwProfileNotifyLock);
          v7 = (PVOID *)v7[1];
          PnpDereferenceNotify(v12);
          if ( v12 == v11 )
          {
            PnpDereferenceNotify(v12);
          }
        }
        while ( v7 != &PnpProfileNotifyList );
        break;
      }
    }
    v15 = (PVOID **)v7;
    ExAcquireFastMutex(&PnpHwProfileNotifyLock);
    v7 = (PVOID *)*v7;
    PnpDereferenceNotify(v15);
  }
  KeReleaseGuardedMutex(&PnpHwProfileNotifyLock);
  return (unsigned int)v4;
}
