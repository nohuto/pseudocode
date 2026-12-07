/*
 * XREFs of NtSetIoCompletionEx
 * Callers:
 *     DifNtSetIoCompletionExWrapper
 * Callees:
 *     IoSetIoCompletionEx
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtSetIoCompletionEx(
        HANDLE IoCompletionHandle,
        HANDLE IoCompletionPacketHandle,
        PVOID KeyContext,
        PVOID ApcContext,
        NTSTATUS IoStatus,
        ULONG_PTR IoStatusInformation)
{
  NTSTATUS result; // eax
  PVOID v10; // rbx
  KPROCESSOR_MODE PreviousMode; // r9
  int v12; // edi
  char *v13; // rsi
  PVOID IoCompletion[5]; // [rsp+40h] [rbp-28h] BYREF

  IoCompletion[0] = 0LL;
  result = ObReferenceObjectByHandle(
             IoCompletionHandle,
             2u,
             IoCompletionObjectType,
             KeGetCurrentThread()->PreviousMode,
             IoCompletion,
             0LL);
  if ( result < 0 )
  {
    return result;
  }
  v10 = IoCompletion[0];
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  IoCompletion[0] = 0LL;
  v12 = ObReferenceObjectByHandle(IoCompletionPacketHandle, 2u, qword_140FC2450, PreviousMode, IoCompletion, 0LL);
  if ( v12 >= 0 )
  {
    v13 = (char *)IoCompletion[0];
    if ( _InterlockedCompareExchange((volatile signed __int32 *)IoCompletion[0], 1, 0) )
    {
      v12 = -1073741584;
    }
    else
    {
      v12 = IoSetIoCompletionEx(
              v10,
              KeyContext,
              ApcContext,
              IoStatus,
              IoStatusInformation,
              0,
              (PIO_MINI_COMPLETION_PACKET_USER)(v13 + 8));
      if ( v12 >= 0 )
      {
        goto LABEL_5;
      }
      *(_DWORD *)v13 = 0;
    }
    if ( v13 )
    {
      ObfDereferenceObject(v13);
    }
  }
LABEL_5:
  if ( v10 )
  {
    ObfDereferenceObject(v10);
  }
  return v12;
}
