/*
 * XREFs of NtAlpcCreateSectionView
 * Callers:
 *     DifNtAlpcCreateSectionViewWrapper
 * Callees:
 *     AlpcpCreateSectionView
 *     AlpcpDeleteView
 *     AlpcpDereferenceBlobEx
 *     AlpcReferenceBlobByHandle
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtAlpcCreateSectionView(HANDLE PortHandle, ULONG Flags, PALPC_DATA_VIEW_ATTR ViewAttributes)
{
  struct _KTHREAD *CurrentThread; // rax
  char PreviousMode; // si
  NTSTATUS v7; // ebx
  unsigned __int64 *v8; // r13
  void *v9; // r12
  ULONG_PTR v11; // r14
  PVOID *p_ViewBase; // rcx
  PVOID SiloContext[2]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE Destination[64]; // [rsp+48h] [rbp-50h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+B8h] [rbp+20h] BYREF

  memset(Destination, 0, 28);
  BugCheckParameter2 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( Flags )
  {
    goto LABEL_22;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ProbeForWrite(ViewAttributes, 0x20uLL, 4u);
    RtlCopyFromUser(Destination, ViewAttributes, 0x20uLL);
  }
  else
  {
    RtlCopyVolatileMemory(Destination, ViewAttributes, 0x20uLL);
  }
  if ( *(_DWORD *)Destination || !*(_QWORD *)&Destination[24] || *(_QWORD *)&Destination[16] )
  {
LABEL_22:
    v7 = STATUS_INVALID_PARAMETER;
  }
  else
  {
    SiloContext[0] = 0LL;
    v7 = ObReferenceObjectByHandle(
           PortHandle,
           1u,
           AlpcPortObjectType,
           KeGetCurrentThread()->PreviousMode,
           SiloContext,
           0LL);
    if ( v7 >= 0 )
    {
      v8 = (unsigned __int64 *)SiloContext[0];
      v9 = (void *)AlpcReferenceBlobByHandle(
                     *((_QWORD *)SiloContext[0] + 2) + 40LL,
                     *(int *)&Destination[8],
                     AlpcSectionType);
      SiloContext[1] = v9;
      if ( v9 )
      {
        v7 = AlpcpCreateSectionView((ULONG_PTR)v9, v8, 0LL, *(unsigned __int64 *)&Destination[24], &BugCheckParameter2);
        if ( v7 >= 0 )
        {
          v11 = BugCheckParameter2;
          p_ViewBase = &ViewAttributes->ViewBase;
          if ( PreviousMode )
          {
            RtlWriteULong64ToUser(p_ViewBase, *(_QWORD *)(BugCheckParameter2 + 40));
          }
          else
          {
            *p_ViewBase = *(PVOID *)(BugCheckParameter2 + 40);
          }
          if ( PreviousMode )
          {
            RtlWriteULong64ToUser(&ViewAttributes->ViewSize, *(_QWORD *)(v11 + 48));
          }
          else
          {
            ViewAttributes->ViewSize = *(_QWORD *)(v11 + 48);
          }
          AlpcpDereferenceBlobEx(v11, 1);
        }
        AlpcpDereferenceBlobEx((ULONG_PTR)v9, 1);
      }
      else
      {
        v7 = STATUS_INVALID_HANDLE;
      }
      ObfDereferenceObject(v8);
    }
  }
  KeLeaveCriticalRegion();
  return v7;
}
