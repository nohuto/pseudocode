/*
 * XREFs of NtAssociateWaitCompletionPacket
 * Callers:
 *     DifNtAssociateWaitCompletionPacketWrapper
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeRegisterObjectNotification
 *     KeReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObGetAssociatedWaitObject
 *     ObReferenceObjectByHandle
 *     RtlWriteUCharToUser
 */

NTSTATUS NtAssociateWaitCompletionPacket(
        HANDLE WaitCompletionPacketHandle,
        HANDLE IoCompletionHandle,
        HANDLE TargetObjectHandle,
        PVOID KeyContext,
        PVOID ApcContext,
        NTSTATUS IoStatus,
        ULONG_PTR IoStatusInformation,
        PBOOLEAN AlreadySignaled)
{
  KIRQL v9; // r13
  PVOID v10; // r15
  int v11; // esi
  KSPIN_LOCK *v12; // rdi
  PVOID v13; // r14
  char v14; // al
  __int16 *AssociatedWaitObject; // rax
  _KTIMER *v17; // r12
  char v18; // di
  KPROCESSOR_MODE PreviousMode; // [rsp+31h] [rbp-47h]
  PVOID Object; // [rsp+38h] [rbp-40h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+40h] [rbp-38h]

  v9 = 0;
  v10 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v11 = ObReferenceObjectByHandle(
          WaitCompletionPacketHandle,
          1u,
          IopWaitCompletionPacketObjectType,
          PreviousMode,
          &Object,
          0LL);
  v12 = (KSPIN_LOCK *)Object;
  if ( v11 < 0 )
  {
    v13 = 0LL;
LABEL_3:
    v14 = 0;
    goto LABEL_4;
  }
  Object = 0LL;
  v11 = ObReferenceObjectByHandle(IoCompletionHandle, 2u, IoCompletionObjectType, PreviousMode, &Object, 0LL);
  v13 = Object;
  if ( v11 < 0 )
  {
    goto LABEL_3;
  }
  Object = 0LL;
  v11 = ObReferenceObjectByHandle(TargetObjectHandle, 0x100000u, 0LL, PreviousMode, &Object, 0LL);
  v10 = Object;
  LODWORD(Object) = v11;
  if ( v11 < 0 )
  {
    goto LABEL_3;
  }
  AssociatedWaitObject = ObGetAssociatedWaitObject((__int64)v10);
  v17 = (_KTIMER *)AssociatedWaitObject;
  if ( !AssociatedWaitObject
    || (*(_BYTE *)AssociatedWaitObject & 0x7F) == 2
    || (*(_BYTE *)AssociatedWaitObject & 0x7F) == 4 )
  {
    v11 = -1073741583;
    goto LABEL_3;
  }
  SpinLock = v12 + 12;
  v9 = KeAcquireSpinLockRaiseToDpc(v12 + 12);
  if ( *((_BYTE *)v12 + 104) )
  {
    v11 = -1073741585;
    goto LABEL_21;
  }
  if ( *((_BYTE *)v12 + 105) )
  {
    v11 = -1073700861;
LABEL_21:
    v14 = 1;
    goto LABEL_4;
  }
  *((_BYTE *)v12 + 104) = 1;
  v12[6] = (KSPIN_LOCK)KeyContext;
  v12[7] = (KSPIN_LOCK)ApcContext;
  *((_DWORD *)v12 + 18) = IoStatus;
  v12[8] = IoStatusInformation;
  v12[10] = (KSPIN_LOCK)v10;
  v12[11] = (KSPIN_LOCK)v13;
  v18 = KeRegisterObjectNotification(v17, (__int64)v13, (__int64)v12);
  KeReleaseSpinLock(SpinLock, v9);
  if ( AlreadySignaled )
  {
    if ( PreviousMode )
    {
      RtlWriteUCharToUser(AlreadySignaled, v18);
    }
    else
    {
      *AlreadySignaled = v18;
    }
  }
  v14 = 0;
  v13 = 0LL;
  v10 = 0LL;
  v12 = 0LL;
LABEL_4:
  if ( v14 )
  {
    KeReleaseSpinLock(v12 + 12, v9);
  }
  if ( v13 )
  {
    ObfDereferenceObjectWithTag(v13, 'tlfD');
  }
  if ( v10 )
  {
    ObfDereferenceObjectWithTag(v10, 'tlfD');
  }
  if ( v12 )
  {
    ObfDereferenceObjectWithTag(v12, 'tlfD');
  }
  return v11;
}
