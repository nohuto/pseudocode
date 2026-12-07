/*
 * XREFs of ObpInitializeRootNamespace
 * Callers:
 *     ObCreateSiloRootDirectory
 *     ObInitSystem
 * Callees:
 *     ObCleanupSecurityDescriptor
 *     ObCreateKernelObjectsSD
 *     ObpCreateDosDevicesDirectory
 *     ObReferenceObjectByHandle
 *     PsIsHostSilo
 *     ZwClose
 *     ZwCreateDirectoryObject
 *     ZwCreateDirectoryObjectEx
 *     ZwCreateSymbolicLinkObject
 *     ZwOpenDirectoryObject
 *     ZwSetInformationSymbolicLink
 */

__int64 __fastcall ObpInitializeRootNamespace(PESILO Silo, void *a2, void *a3, __int64 *a4)
{
  BOOLEAN IsHostSilo; // di
  int KernelObjectsSD; // ebx
  HANDLE Handle; // [rsp+30h] [rbp-59h] BYREF
  int SymbolicLinkInformation; // [rsp+38h] [rbp-51h] BYREF
  HANDLE DirectoryHandle; // [rsp+40h] [rbp-49h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-41h] BYREF
  PVOID Object; // [rsp+78h] [rbp-11h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+80h] [rbp-9h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+17h]

  SymbolicLinkInformation = 0;
  Handle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DirectoryHandle = 0LL;
  IsHostSilo = PsIsHostSilo(Silo);
  v17 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  KernelObjectsSD = ObCreateKernelObjectsSD(SecurityDescriptor);
  if ( KernelObjectsSD >= 0 )
  {
    if ( IsHostSilo
      || (ObjectAttributes.Length = 48,
          ObjectAttributes.ObjectName = (PUNICODE_STRING)&ObpKernelObjectsPathString,
          ObjectAttributes.RootDirectory = 0LL,
          ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE,
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL,
          KernelObjectsSD = ZwOpenDirectoryObject(&DirectoryHandle, 0xF000Fu, &ObjectAttributes),
          KernelObjectsSD >= 0) )
    {
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&ObpKernelObjectsNameString;
      ObjectAttributes.Length = 48;
      ObjectAttributes.SecurityDescriptor = SecurityDescriptor;
      ObjectAttributes.RootDirectory = a2;
      ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      ObjectAttributes.SecurityQualityOfService = 0LL;
      KernelObjectsSD = ZwCreateDirectoryObjectEx(&Handle, 0xF000Fu, &ObjectAttributes, DirectoryHandle, 0);
      if ( KernelObjectsSD >= 0 )
      {
        ZwClose(Handle);
        Handle = 0LL;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)&ObpObjectTypesNameString;
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = a2;
        ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( IsHostSilo )
        {
          KernelObjectsSD = ZwCreateDirectoryObject(&Handle, 0xF000Fu, &ObjectAttributes);
          if ( KernelObjectsSD < 0 )
          {
            goto LABEL_12;
          }
          Object = 0LL;
          KernelObjectsSD = ObReferenceObjectByHandle(Handle, 0, ObpDirectoryObjectType, 0, &Object, 0LL);
          ObpTypeDirectoryObject = Object;
          if ( KernelObjectsSD < 0 )
          {
            goto LABEL_12;
          }
LABEL_11:
          KernelObjectsSD = ObpCreateDosDevicesDirectory(Silo, a2, a3, a4);
          goto LABEL_12;
        }
        KernelObjectsSD = ZwCreateSymbolicLinkObject(&Handle, 0xF0001u, &ObjectAttributes, &ObpObjectTypesPathString);
        if ( KernelObjectsSD >= 0 )
        {
          SymbolicLinkInformation = 0;
          KernelObjectsSD = ZwSetInformationSymbolicLink(
                              Handle,
                              SymbolicLinkGlobalInformation,
                              &SymbolicLinkInformation,
                              4u);
          if ( KernelObjectsSD >= 0 )
          {
            goto LABEL_11;
          }
        }
      }
    }
  }
LABEL_12:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( DirectoryHandle )
  {
    ZwClose(DirectoryHandle);
  }
  ObCleanupSecurityDescriptor(SecurityDescriptor);
  return (unsigned int)KernelObjectsSD;
}
