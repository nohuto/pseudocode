/*
 * XREFs of PipKsrNotifyDrivers
 * Callers:
 *     PipKsrCallback
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutex
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     KeReleaseGuardedMutex
 *     PnpDereferenceNotify
 *     PnpNotifyDriverCallback
 */

__int64 __fastcall PipKsrNotifyDrivers(GUID *a1)
{
  int v2; // esi
  PVOID *v3; // rbx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  GUID v7; // xmm0
  __int64 v8; // rax
  __int64 v9; // rax
  PVOID *v10; // rbp
  __int64 v11; // rax
  __int64 v12; // rax
  int v14; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v15[20]; // [rsp+28h] [rbp-60h] BYREF

  memset(v15, 0, sizeof(v15));
  v2 = 0;
  ExAcquireFastMutex(&PnpKsrNotifyLock);
  v3 = (PVOID *)PnpKsrNotifyList;
  if ( PnpKsrNotifyList != &PnpKsrNotifyList )
  {
    do
    {
      ++*((_WORD *)v3 + 28);
      KeReleaseGuardedMutex(&PnpKsrNotifyLock);
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceExclusiveLite((PERESOURCE)v3[9], 1u);
      if ( *((_BYTE *)v3 + 58) )
      {
        goto LABEL_20;
      }
      v5 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_CANCEL.Data1;
      if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_CANCEL.Data1 )
      {
        v5 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_KERNEL_SOFT_RESTART_CANCEL.Data4;
      }
      if ( !v5 && !*((_BYTE *)v3 + 80) )
      {
        goto LABEL_20;
      }
      v6 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_PREPARE.Data1;
      if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_PREPARE.Data1 )
      {
        v6 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_KERNEL_SOFT_RESTART_PREPARE.Data4;
      }
      if ( v6 || !*((_BYTE *)v3 + 80) )
      {
        v7 = *a1;
        v14 = 0;
        *(_DWORD *)v15 = 1310721;
        *(GUID *)&v15[4] = v7;
        v2 = PnpNotifyDriverCallback((__int64)v3, (__int64)v15, &v14);
        if ( v2 >= 0 )
        {
          v8 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_PREPARE.Data1;
          if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_PREPARE.Data1 )
          {
            v8 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_KERNEL_SOFT_RESTART_PREPARE.Data4;
          }
          if ( v8 )
          {
            v9 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_CANCEL.Data1;
            if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_CANCEL.Data1 )
            {
              v9 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_KERNEL_SOFT_RESTART_CANCEL.Data4;
            }
            v2 = v14;
            if ( !v9 )
            {
              *((_BYTE *)v3 + 80) = 0;
            }
          }
          else
          {
            v2 = v14;
            *((_BYTE *)v3 + 80) = 1;
          }
        }
      }
      else
      {
LABEL_20:
        v2 = 0;
      }
      ExReleaseResourceLite((PERESOURCE)v3[9]);
      KeLeaveCriticalRegion();
      ExAcquireFastMutex(&PnpKsrNotifyLock);
      v10 = (PVOID *)*v3;
      PnpDereferenceNotify((PVOID **)v3);
      if ( v2 < 0 )
      {
        v11 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_PREPARE.Data1;
        if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_PREPARE.Data1 )
        {
          v11 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_KERNEL_SOFT_RESTART_PREPARE.Data4;
        }
        if ( !v11 )
        {
          break;
        }
        v12 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_FINALIZE.Data1;
        if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_KERNEL_SOFT_RESTART_FINALIZE.Data1 )
        {
          v12 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_KERNEL_SOFT_RESTART_FINALIZE.Data4;
        }
        if ( !v12 )
        {
          break;
        }
      }
      v3 = v10;
    }
    while ( v10 != &PnpKsrNotifyList );
  }
  KeReleaseGuardedMutex(&PnpKsrNotifyLock);
  return (unsigned int)v2;
}
