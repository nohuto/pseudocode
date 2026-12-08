/*
 * XREFs of IoDecrementKeepAliveCount
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 *     KeAcquireSpinLockRaiseToDpc
 *     KeAlertThread
 *     KeReleaseSpinLock
 */

NTSTATUS IoDecrementKeepAliveCount(PFILE_OBJECT FileObject, PEPROCESS Process)
{
  _QWORD *FileObjectExtension; // rax
  __int64 v4; // rdi
  KSPIN_LOCK *p_IrpListLock; // r15
  int v6; // esi
  __int64 v7; // rbx
  int v8; // ebp
  KIRQL v9; // al
  __int64 *v10; // rcx
  NTSTATUS v11; // edi
  KIRQL v12; // si
  __int64 v13; // rdx
  bool v14; // zf
  __int64 *v15; // rax

  FileObjectExtension = FileObject->FileObjectExtension;
  if ( !FileObjectExtension )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = FileObjectExtension[2];
  if ( !v4 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  p_IrpListLock = &FileObject->IrpListLock;
  v6 = 0;
  v7 = 0LL;
  v8 = 0;
  v9 = KeAcquireSpinLockRaiseToDpc(&FileObject->IrpListLock);
  v10 = *(__int64 **)(v4 + 24);
  if ( v10 )
  {
    while ( v10 )
    {
      if ( (PEPROCESS)v10[1] == Process )
      {
        --*((_DWORD *)v10 + 4);
        v8 = 1;
        v6 = *((_DWORD *)v10 + 4);
        v7 = v10[3];
        break;
      }
      v10 = (__int64 *)*v10;
    }
  }
  v11 = v8 == 0 ? 0xC000000D : 0;
  KeReleaseSpinLock(p_IrpListLock, v9);
  if ( v8 && !v6 )
  {
    v12 = KeAcquireSpinLockRaiseToDpc(&qword_140F86690);
    *(_QWORD *)(v7 + 48) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v13 = (unsigned int)(10000 * IopKeepAliveTimeMs);
    --*(_DWORD *)(v7 + 32);
    v14 = *(_BYTE *)(v7 + 16) == 0;
    *(_QWORD *)(v7 + 48) = *(_QWORD *)&SharedUserData.SystemTime.LowPart + v13;
    if ( v14 )
    {
      v15 = (__int64 *)qword_140F86688;
      if ( *(PVOID **)qword_140F86688 != &qword_140F86680 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v7 = &qword_140F86680;
      *(_QWORD *)(v7 + 8) = v15;
      *v15 = v7;
      qword_140F86688 = v7;
      *(_BYTE *)(v7 + 16) = 1;
      if ( !byte_140F866B8 )
      {
        byte_140F866B8 = 1;
        ExQueueWorkItem(&IopKeepAliveTracker, DelayedWorkQueue);
      }
    }
    else if ( qword_140F866C0 )
    {
      KeAlertThread((struct _KTHREAD *)qword_140F866C0, 0);
    }
    KeReleaseSpinLock(&qword_140F86690, v12);
  }
  return v11;
}
