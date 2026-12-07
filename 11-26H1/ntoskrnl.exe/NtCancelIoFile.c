/*
 * XREFs of NtCancelIoFile
 * Callers:
 *     DifNtCancelIoFileWrapper
 * Callees:
 *     IoCancelIrp
 *     IopCancelIrpsInFileObjectList
 *     IopReferenceFileObject
 *     KeDelayExecutionThread
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     ObfDereferenceObject
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtCancelIoFile(HANDLE FileHandle, PIO_STATUS_BLOCK IoStatusBlock)
{
  struct _KTHREAD *CurrentThread; // rbx
  KPROCESSOR_MODE PreviousMode; // r12
  NTSTATUS result; // eax
  char v7; // r14
  struct _KTHREAD *v8; // rcx
  int v9; // edx
  unsigned __int8 CurrentIrql; // di
  unsigned int *p_SystemCallNumber; // rsi
  unsigned int *i; // rbx
  char v13; // di
  unsigned __int8 v14; // bl
  unsigned int *j; // rcx
  int ULongFromUser; // eax
  LARGE_INTEGER Interval; // [rsp+38h] [rbp-40h] BYREF
  _OWORD Source[3]; // [rsp+40h] [rbp-38h] BYREF
  PVOID Object; // [rsp+98h] [rbp+20h] BYREF

  Object = 0LL;
  Source[0] = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser((unsigned int *)IoStatusBlock);
    RtlWriteULongToUser(IoStatusBlock, ULongFromUser);
  }
  result = IopReferenceFileObject(FileHandle, 0, PreviousMode, &Object, 0LL);
  if ( result >= 0 )
  {
    v7 = 0;
    v8 = KeGetCurrentThread();
    v9 = 1;
    ++v8->OtherOperationCount;
    __incgsdword(0x2F64u);
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 1 )
    {
      __writecr8(1uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
    }
    p_SystemCallNumber = &CurrentThread[1].SystemCallNumber;
    for ( i = *(unsigned int **)&CurrentThread[1].SystemCallNumber; p_SystemCallNumber != i; i = *(unsigned int **)i )
    {
      if ( *((PVOID *)i + 20) == Object )
      {
        v7 = 1;
        IoCancelIrp((PIRP)(i - 8));
      }
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    if ( v7 )
    {
      Interval.QuadPart = -100000LL;
      while ( 2 )
      {
        v13 = 0;
        v14 = KeGetCurrentIrql();
        if ( v14 != 1 )
        {
          __writecr8(1uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v9) = 1;
          KiRaiseIrqlProcessIrqlFlags(v14, v9);
        }
        for ( j = *(unsigned int **)p_SystemCallNumber; p_SystemCallNumber != j; j = *(unsigned int **)j )
        {
          if ( *((PVOID *)j + 20) == Object )
          {
            v13 = 1;
            break;
          }
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
        }
        __writecr8(v14);
        if ( v13 )
        {
          KeDelayExecutionThread(0, 0, &Interval);
          continue;
        }
        break;
      }
    }
    IopCancelIrpsInFileObjectList(
      (__int64)Object,
      (__int64)KeGetCurrentThread()->ApcState.Process,
      0LL,
      (__int64)KeGetCurrentThread(),
      1,
      0);
    Source[0] = 0uLL;
    if ( PreviousMode )
    {
      RtlCopyToUser(IoStatusBlock, Source, 0x10uLL);
    }
    else
    {
      RtlCopyVolatileMemory(IoStatusBlock, Source, 0x10uLL);
    }
    ObfDereferenceObject(Object);
    return 0;
  }
  return result;
}
