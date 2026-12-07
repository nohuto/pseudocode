/*
 * XREFs of CreateKernelIocpWcp
 * Callers:
 *     ?SetupIOCPForDispatcherHandle@IOCPDispatcher@@AEAAPEAXPEAX0W4WaitCompletionPacketPurpose@@I@Z
 * Callees:
 *     <none>
 */

HANDLE CreateKernelIocpWcp()
{
  OBJECT_ATTRIBUTES v1; // [rsp+20h] [rbp-38h] BYREF
  HANDLE v2; // [rsp+60h] [rbp+8h] BYREF

  *(_QWORD *)&v1.Length = 48LL;
  *(_QWORD *)&v1.Attributes = 512LL;
  v1.RootDirectory = 0LL;
  v1.ObjectName = 0LL;
  v2 = 0LL;
  *(_OWORD *)&v1.SecurityDescriptor = 0LL;
  ZwCreateWaitCompletionPacket(&v2, 1u, &v1);
  return v2;
}
