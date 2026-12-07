/*
 * XREFs of IopLiveDumpOpenVMMemoryPartition
 * Callers:
 *     IoCaptureLiveDump
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 *     ObReferenceObjectByHandle
 *     RtlInitUnicodeString
 *     ZwOpenPartition
 */

__int64 __fastcall IopLiveDumpOpenVMMemoryPartition(__int64 a1)
{
  NTSTATUS v2; // ebx
  void *v3; // rcx
  bool v4; // al
  bool v6; // [rsp+30h] [rbp-89h] BYREF
  PVOID Object; // [rsp+38h] [rbp-81h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-79h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-49h] BYREF
  _QWORD v10[2]; // [rsp+80h] [rbp-39h] BYREF
  char v11[32]; // [rsp+90h] [rbp-29h] BYREF
  _QWORD *v12; // [rsp+B0h] [rbp-9h]
  __int64 v13; // [rsp+B8h] [rbp-1h]
  bool *v14; // [rsp+C0h] [rbp+7h]
  __int64 v15; // [rsp+C8h] [rbp+Fh]
  PVOID *p_Object; // [rsp+D0h] [rbp+17h]
  __int64 v17; // [rsp+D8h] [rbp+1Fh]

  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  DestinationString = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  RtlInitUnicodeString(&DestinationString, L"\\KernelObjects\\MemoryPartitionHyperV");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  v2 = ZwOpenPartition((PHANDLE)(a1 + 1096), 2u, &ObjectAttributes);
  if ( v2 < 0
    || (v3 = *(void **)(a1 + 1096),
        Object = 0LL,
        v2 = ObReferenceObjectByHandle(v3, 2u, PsPartitionType, 0, &Object, 0LL),
        *(_QWORD *)(a1 + 1104) = Object,
        v2 < 0) )
  {
    LODWORD(Object) = v2;
    *(_DWORD *)(a1 + 80) |= 4u;
    if ( IopLiveDumpIsTracingEnabled() )
    {
      v10[1] = 4LL;
      v10[0] = &Object;
      IopLiveDumpTrace((__int64)LIVEDUMP_EVENT_SIZING_WORKFLOW_OPEN_VM_MEMORY_PARTITION_FAILURE, 1LL, (__int64)v10);
    }
    if ( (unsigned int)dword_140E06D80 > 5 && tlgKeywordOn((__int64)&dword_140E06D80, 0x200000000000LL) )
    {
      v10[0] = 0x1000000LL;
      v12 = v10;
      v4 = (*(_DWORD *)(a1 + 80) & 4) != 0;
      v13 = 8LL;
      v6 = v4;
      v15 = 1LL;
      v14 = &v6;
      p_Object = &Object;
      LODWORD(Object) = v2;
      v17 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140E06D80, byte_140048E99, a1 + 968, a1 + 952, 5, v11);
    }
  }
  return (unsigned int)v2;
}
