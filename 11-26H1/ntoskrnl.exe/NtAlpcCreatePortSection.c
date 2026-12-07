/*
 * XREFs of NtAlpcCreatePortSection
 * Callers:
 *     DifNtAlpcCreatePortSectionWrapper
 * Callees:
 *     AlpcpCreateSection
 *     AlpcpDeleteBlob
 *     AlpcpDereferenceBlobEx
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtAlpcCreatePortSection(
        HANDLE PortHandle,
        ULONG Flags,
        HANDLE SectionHandle,
        SIZE_T SectionSize,
        PALPC_HANDLE AlpcSectionHandle,
        PSIZE_T ActualSectionSize)
{
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v10; // rsi
  char v11; // di
  KPROCESSOR_MODE PreviousMode; // si
  NTSTATUS v13; // ebx
  PVOID v14; // r14
  ULONG_PTR v15; // rdi
  __int64 ULong64FromUser; // rax
  __int64 v18; // rax
  ULONG_PTR BugCheckParameter2; // [rsp+38h] [rbp-50h] BYREF
  PVOID SiloContext; // [rsp+40h] [rbp-48h] BYREF

  BugCheckParameter2 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v10 = KeGetCurrentThread();
  if ( (Flags & 0xFFFBFFFF) != 0 )
  {
    goto LABEL_19;
  }
  if ( (Flags & 0x40000) == 0 )
  {
    v11 = 0;
    goto LABEL_5;
  }
  if ( SectionHandle )
  {
LABEL_19:
    v13 = STATUS_INVALID_PARAMETER;
    goto LABEL_17;
  }
  v11 = 1;
LABEL_5:
  PreviousMode = v10->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)AlpcSectionHandle);
    RtlWriteULong64ToUser(AlpcSectionHandle, ULong64FromUser);
    v18 = RtlReadULong64FromUser((__int64)ActualSectionSize);
    RtlWriteULong64ToUser(ActualSectionSize, v18);
  }
  SiloContext = 0LL;
  v13 = ObReferenceObjectByHandle(PortHandle, 1u, AlpcPortObjectType, PreviousMode, &SiloContext, 0LL);
  if ( v13 >= 0 )
  {
    v14 = SiloContext;
    v13 = AlpcpCreateSection((char *)SiloContext, v11, 1, SectionHandle, (PVOID)SectionSize, &BugCheckParameter2);
    if ( v13 >= 0 )
    {
      v15 = BugCheckParameter2;
      if ( PreviousMode )
      {
        RtlWriteULong64ToUser(AlpcSectionHandle, *(_QWORD *)(BugCheckParameter2 + 24));
      }
      else
      {
        *AlpcSectionHandle = *(HANDLE *)(BugCheckParameter2 + 24);
      }
      if ( PreviousMode )
      {
        RtlWriteULong64ToUser(ActualSectionSize, *(_QWORD *)(v15 + 8));
      }
      else
      {
        *ActualSectionSize = *(_QWORD *)(v15 + 8);
      }
      AlpcpDereferenceBlobEx(v15, 1);
    }
    ObfDereferenceObject(v14);
  }
LABEL_17:
  KeLeaveCriticalRegion();
  return v13;
}
