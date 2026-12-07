/*
 * XREFs of PiGetRelatedDevice
 * Callers:
 *     PiControlGetRelatedDevice
 * Callees:
 *     ExAcquireFastMutex
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     KeReleaseGuardedMutex
 *     memmove
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     RtlLookupElementGenericTableAvl
 */

__int64 __fastcall PiGetRelatedDevice(__int64 a1, char *a2, _DWORD *a3, int a4)
{
  struct _KTHREAD *CurrentThread; // rax
  _QWORD **v9; // rax
  _QWORD *v10; // rbx
  __int64 v11; // rcx
  __int64 *i; // rsi
  int v13; // eax
  struct _KTHREAD *v14; // rax
  __int64 v15; // r15
  unsigned int v16; // ebp
  _QWORD *v18; // rax
  int v19; // eax
  _QWORD Buffer[7]; // [rsp+20h] [rbp-38h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
  Buffer[0] = 0LL;
  Buffer[1] = a1;
  ExAcquireFastMutex(&PnpDeviceReferenceTableLock);
  v9 = (_QWORD **)RtlLookupElementGenericTableAvl(&PnpDeviceReferenceTable, Buffer);
  if ( !v9
    || (v10 = *v9) == 0LL
    || *(_WORD *)v10 != 3
    || (v11 = *(_QWORD *)(v10[39] + 40LL)) == 0
    || *(_QWORD **)(v11 + 32) != v10 )
  {
    KeReleaseGuardedMutex(&PnpDeviceReferenceTableLock);
    v16 = -1073741810;
    ExReleaseResourceLite(&IopDeviceTreeLock);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    return v16;
  }
  ObfReferenceObjectWithTag(v10, 'CpnP');
  KeReleaseGuardedMutex(&PnpDeviceReferenceTableLock);
  i = *(__int64 **)(v10[39] + 40LL);
  if ( i && (unsigned int)(*((_DWORD *)i + 75) - 789) > 1 )
  {
    switch ( a4 )
    {
      case 1:
        i = (__int64 *)i[2];
        goto LABEL_16;
      case 2:
        i = (__int64 *)i[1];
        if ( !i )
        {
          goto LABEL_13;
        }
        v19 = *((_DWORD *)i + 99);
        if ( (v19 & 0x2000) == 0 || *((_DWORD *)i + 101) != 24 || (v19 & 0x1000) == 0 )
        {
          goto LABEL_13;
        }
        break;
      case 3:
        break;
      default:
        v16 = -1073741811;
        goto LABEL_20;
    }
    for ( i = (__int64 *)*i; i; i = (__int64 *)*i )
    {
      v13 = *((_DWORD *)i + 99);
      if ( (v13 & 0x2000) == 0 )
      {
        break;
      }
      if ( *((_DWORD *)i + 101) != 24 )
      {
        break;
      }
      if ( (v13 & 0x1000) == 0 )
      {
        break;
      }
    }
LABEL_13:
    v14 = KeGetCurrentThread();
    --v14->KernelApcDisable;
    ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
    while ( i )
    {
      if ( i[6] )
      {
        v18 = PnpDeviceObjectFromDeviceInstanceWithTag((__int64)(i + 5), 0x43706E50u);
        if ( v18 )
        {
          ObfDereferenceObjectWithTag(v18, 'CpnP');
          break;
        }
      }
      i = (__int64 *)*i;
    }
    ExReleaseResourceLite(&PnpRegistryDeviceResource);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
LABEL_16:
    if ( i )
    {
      v15 = *((unsigned __int16 *)i + 20);
      if ( *a3 <= (unsigned int)v15 )
      {
        v16 = -1073741789;
        LODWORD(v15) = v15 + 2;
      }
      else
      {
        v16 = 0;
        memmove(a2, (const void *)i[6], *((unsigned __int16 *)i + 20));
        *(_WORD *)&a2[v15] = 0;
      }
      *a3 = v15;
      goto LABEL_20;
    }
  }
  v16 = -1073741810;
LABEL_20:
  ExReleaseResourceLite(&IopDeviceTreeLock);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  ObfDereferenceObjectWithTag(v10, 'CpnP');
  return v16;
}
