/*
 * XREFs of NtAlpcCreateSecurityContext
 * Callers:
 *     DifNtAlpcCreateSecurityContextWrapper
 * Callees:
 *     __security_check_cookie
 *     AlpcpCreateSecurityContext
 *     AlpcpDeleteBlob
 *     AlpcpDereferenceBlobEx
 *     ExRaiseDatatypeMisalignment
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtAlpcCreateSecurityContext(HANDLE PortHandle, ULONG Flags, PALPC_SECURITY_ATTR SecurityAttribute)
{
  struct _KTHREAD *CurrentThread; // rax
  KPROCESSOR_MODE PreviousMode; // si
  NTSTATUS SecurityContext; // ebx
  PVOID v8; // rdi
  ULONG_PTR v9; // r14
  ALPC_HANDLE *p_ContextHandle; // rcx
  PVOID SiloContext; // [rsp+38h] [rbp-60h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+48h] [rbp-50h] BYREF
  volatile void *Source[2]; // [rsp+50h] [rbp-48h] BYREF
  int v15; // [rsp+60h] [rbp-38h]
  __int64 Destination; // [rsp+68h] [rbp-30h] BYREF
  int v17; // [rsp+70h] [rbp-28h]

  *(_OWORD *)Source = 0LL;
  v15 = 0;
  Destination = 0LL;
  v17 = 0;
  BugCheckParameter2 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( Flags )
  {
    SecurityContext = STATUS_INVALID_PARAMETER;
  }
  else
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( PreviousMode )
    {
      if ( ((unsigned __int8)SecurityAttribute & 7) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      RtlCopyFromUser(Source, SecurityAttribute, 0x18uLL);
    }
    else
    {
      RtlCopyVolatileMemory(Source, SecurityAttribute, 0x18uLL);
    }
    if ( Source[1] )
    {
      if ( PreviousMode )
      {
        RtlCopyFromUser(&Destination, Source[1], 0xCuLL);
      }
      else
      {
        RtlCopyVolatileMemory(&Destination, Source[1], 0xCuLL);
      }
    }
    SiloContext = 0LL;
    SecurityContext = ObReferenceObjectByHandle(PortHandle, 1u, AlpcPortObjectType, PreviousMode, &SiloContext, 0LL);
    if ( SecurityContext >= 0 )
    {
      v8 = SiloContext;
      if ( !Source[1] )
      {
        Destination = *(_QWORD *)((char *)SiloContext + 260);
        v17 = *((_DWORD *)SiloContext + 67);
      }
      SecurityContext = AlpcpCreateSecurityContext(
                          (volatile signed __int64 *)SiloContext,
                          KeGetCurrentThread(),
                          1,
                          (__int64)&Destination,
                          (__int64 **)&BugCheckParameter2);
      if ( SecurityContext >= 0 )
      {
        v9 = BugCheckParameter2;
        p_ContextHandle = &SecurityAttribute->ContextHandle;
        if ( PreviousMode )
        {
          RtlWriteULong64ToUser(p_ContextHandle, *(_QWORD *)(BugCheckParameter2 + 8));
        }
        else
        {
          *p_ContextHandle = *(ALPC_HANDLE *)(BugCheckParameter2 + 8);
        }
        AlpcpDereferenceBlobEx(v9, 1);
      }
      ObfDereferenceObject(v8);
    }
  }
  KeLeaveCriticalRegion();
  return SecurityContext;
}
