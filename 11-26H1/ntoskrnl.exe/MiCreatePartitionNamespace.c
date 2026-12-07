/*
 * XREFs of MiCreatePartitionNamespace
 * Callers:
 *     MiInitializeMemoryEvents
 * Callees:
 *     ObCleanupSecurityDescriptor
 *     ObCreateKernelObjectsSD
 *     RtlInitUnicodeString
 *     ZwCreateDirectoryObjectEx
 */

__int64 __fastcall MiCreatePartitionNamespace(__int64 a1)
{
  HANDLE *v2; // rdi
  NTSTATUS KernelObjectsSD; // ebx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-39h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v7; // [rsp+60h] [rbp-9h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-1h] BYREF

  v7 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  RtlInitUnicodeString(&DestinationString, 0LL);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  v2 = (HANDLE *)(a1 + 304);
  ObjectAttributes.SecurityDescriptor = (PVOID)SePublicDefaultUnrestrictedSd;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  KernelObjectsSD = ZwCreateDirectoryObjectEx((PHANDLE)(a1 + 304), 0xF000Fu, &ObjectAttributes, 0LL, 2u);
  if ( KernelObjectsSD < 0 )
  {
    goto LABEL_4;
  }
  KernelObjectsSD = ObCreateKernelObjectsSD(SecurityDescriptor);
  if ( KernelObjectsSD >= 0 )
  {
    ObjectAttributes.RootDirectory = *v2;
    v2 = (HANDLE *)(a1 + 312);
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&MiKernelObjectsDirectoryName;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.SecurityDescriptor = SecurityDescriptor;
    ObjectAttributes.SecurityQualityOfService = 0LL;
    KernelObjectsSD = ZwCreateDirectoryObjectEx((PHANDLE)(a1 + 312), 0xF000Fu, &ObjectAttributes, 0LL, 0);
    if ( KernelObjectsSD < 0 )
    {
LABEL_4:
      *v2 = 0LL;
    }
  }
  ObCleanupSecurityDescriptor(SecurityDescriptor);
  return (unsigned int)KernelObjectsSD;
}
