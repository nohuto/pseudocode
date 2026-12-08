/*
 * XREFs of NtSetIoCompletion
 * Callers:
 *     DifNtSetIoCompletionWrapper
 * Callees:
 *     IoSetIoCompletionEx2
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtSetIoCompletion(
        HANDLE IoCompletionHandle,
        PVOID KeyContext,
        PVOID ApcContext,
        NTSTATUS IoStatus,
        ULONG_PTR IoStatusInformation)
{
  NTSTATUS result; // eax
  PVOID v9; // rdi
  NTSTATUS v10; // ebx
  int v11; // [rsp+38h] [rbp-40h]
  PVOID Object; // [rsp+40h] [rbp-38h] BYREF

  Object = 0LL;
  result = ObReferenceObjectByHandle(
             IoCompletionHandle,
             2u,
             IoCompletionObjectType,
             KeGetCurrentThread()->PreviousMode,
             &Object,
             0LL);
  if ( result >= 0 )
  {
    v9 = Object;
    v10 = IoSetIoCompletionEx2(
            (PDEVICE_OBJECT)Object,
            (__int64)KeyContext,
            (__int64)ApcContext,
            IoStatus,
            IoStatusInformation,
            1,
            0LL,
            v11);
    ObfDereferenceObject(v9);
    return v10;
  }
  return result;
}
