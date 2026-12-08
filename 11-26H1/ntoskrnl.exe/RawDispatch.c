/*
 * XREFs of RawDispatch
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutex
 *     FsRtlIsNtstatusExpected
 *     IofCompleteRequest
 *     KeLeaveCriticalRegion
 *     KeReleaseGuardedMutex
 *     RawCleanup
 *     RawClose
 *     RawCreate
 *     RawFileSystemControl
 *     RawQueryInformation
 *     RawQueryVolumeInformation
 *     RawReadWriteDeviceControl
 *     RawSetInformation
 */

__int64 __fastcall RawDispatch(__int64 a1, IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  struct _KTHREAD *CurrentThread; // rax
  FSRTL_ADVANCED_FCB_HEADER *v6; // r14
  int MajorFunction; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  unsigned int Information; // eax
  unsigned int v13; // ebx
  _FAST_MUTEX *v14; // r15
  int v15; // edx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  char v20; // dl

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( *(_WORD *)(a1 + 2) != 336
    || (v20 = CurrentStackLocation->MajorFunction, CurrentStackLocation->MajorFunction == 13)
    && CurrentStackLocation->MinorFunction == 1 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v6 = (FSRTL_ADVANCED_FCB_HEADER *)(a1 + 336);
    MajorFunction = CurrentStackLocation->MajorFunction;
    if ( (unsigned __int8)MajorFunction <= 9u )
    {
      if ( (_BYTE)MajorFunction == 9 )
      {
        goto LABEL_15;
      }
      if ( !CurrentStackLocation->MajorFunction )
      {
        Information = RawCreate((PFSRTL_ADVANCED_FCB_HEADER)(a1 + 336), a2, (__int64)CurrentStackLocation);
        goto LABEL_8;
      }
      v15 = MajorFunction - 2;
      if ( !v15 )
      {
        Information = RawClose((PFSRTL_ADVANCED_FCB_HEADER)(a1 + 336), a2, (__int64)CurrentStackLocation);
        goto LABEL_8;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        goto LABEL_15;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        goto LABEL_15;
      }
      v18 = v17 - 1;
      if ( !v18 )
      {
        Information = RawQueryInformation(a1 + 336, a2, (__int64)CurrentStackLocation);
        goto LABEL_8;
      }
      if ( v18 == 1 )
      {
        Information = RawSetInformation(a1 + 336, a2, (__int64)CurrentStackLocation);
        goto LABEL_8;
      }
    }
    else
    {
      v8 = MajorFunction - 10;
      if ( !v8 )
      {
        Information = RawQueryVolumeInformation(a1 + 336, a2, (__int64)CurrentStackLocation);
        goto LABEL_8;
      }
      v9 = v8 - 3;
      if ( !v9 )
      {
        Information = RawFileSystemControl(a1 + 336, a2, (__int64)CurrentStackLocation);
        goto LABEL_8;
      }
      v10 = v9 - 1;
      if ( !v10 )
      {
LABEL_15:
        Information = RawReadWriteDeviceControl(v6, a2, (char *)CurrentStackLocation);
        goto LABEL_8;
      }
      v11 = v10 - 4;
      if ( !v11 )
      {
        Information = RawCleanup((PFSRTL_ADVANCED_FCB_HEADER)(a1 + 336), a2, (__int64)CurrentStackLocation);
LABEL_8:
        v13 = Information;
LABEL_30:
        KeLeaveCriticalRegion();
        return v13;
      }
      if ( v11 == 9 )
      {
        if ( CurrentStackLocation->MinorFunction == 1 )
        {
          v13 = -2147483631;
          a2->IoStatus.Status = STATUS_DEVICE_BUSY;
          IofCompleteRequest(a2, 1);
          goto LABEL_30;
        }
        v14 = (_FAST_MUTEX *)(a1 + 576);
        ExAcquireFastMutex((PKGUARDED_MUTEX)(a1 + 576));
        if ( (*(_DWORD *)(a1 + 456) & 2) != 0 )
        {
          v13 = -1073741202;
          a2->IoStatus.Status = STATUS_VOLUME_DISMOUNTED;
          IofCompleteRequest(a2, 1);
          KeReleaseGuardedMutex(v14);
          goto LABEL_30;
        }
        ++*(_DWORD *)(a1 + 464);
        KeReleaseGuardedMutex(v14);
        goto LABEL_15;
      }
    }
    KeBugCheckEx(0x22u, 0LL, 0LL, 0LL, 0LL);
  }
  v13 = 0;
  if ( (v20 & 0xED) != 0 || v20 == 16 )
  {
    v13 = -1073741808;
  }
  a2->IoStatus.Status = v13;
  IofCompleteRequest(a2, 1);
  return v13;
}
