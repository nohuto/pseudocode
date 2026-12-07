/*
 * XREFs of IoGetSfioStreamIdentifier
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

PVOID __stdcall IoGetSfioStreamIdentifier(PFILE_OBJECT FileObject, PVOID Signature)
{
  _QWORD *FileObjectExtension; // rbx
  _QWORD *v4; // rbx
  KSPIN_LOCK *p_IrpListLock; // rsi
  KIRQL v6; // al
  _QWORD *v7; // rcx
  void *v8; // rbx

  if ( !FileObject || !Signature )
  {
    return 0LL;
  }
  FileObjectExtension = FileObject->FileObjectExtension;
  if ( !FileObjectExtension )
  {
    return 0LL;
  }
  v4 = (_QWORD *)FileObjectExtension[5];
  if ( !v4 )
  {
    return 0LL;
  }
  p_IrpListLock = &FileObject->IrpListLock;
  v6 = KeAcquireSpinLockRaiseToDpc(&FileObject->IrpListLock);
  v7 = (_QWORD *)*v4;
  if ( !*v4 )
  {
    v4[1] = v4;
    v7 = v4;
    *v4 = v4;
  }
  while ( 1 )
  {
    if ( v7 == v4 )
    {
      KeReleaseSpinLock(p_IrpListLock, v6);
      return 0LL;
    }
    if ( (PVOID)v7[3] == Signature )
    {
      break;
    }
    v7 = (_QWORD *)*v7;
  }
  v8 = (void *)v7[2];
  KeReleaseSpinLock(p_IrpListLock, v6);
  return v8;
}
