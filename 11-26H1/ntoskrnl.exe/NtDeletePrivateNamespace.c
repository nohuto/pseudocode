/*
 * XREFs of NtDeletePrivateNamespace
 * Callers:
 *     <none>
 * Callees:
 *     ObfDereferenceObject
 *     ObpRemoveNamespaceFromTable
 *     ObpVerifyCreatorAccessCheck
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtDeletePrivateNamespace(HANDLE NamespaceHandle)
{
  KPROCESSOR_MODE PreviousMode; // r9
  NTSTATUS result; // eax
  volatile signed __int32 *v3; // rbx
  NTSTATUS v4; // edi
  PVOID Object; // [rsp+48h] [rbp+10h] BYREF
  struct _OBJECT_HANDLE_INFORMATION v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  result = ObReferenceObjectByHandle(NamespaceHandle, 0x10000u, ObpDirectoryObjectType, PreviousMode, &Object, &v6);
  if ( result >= 0 )
  {
    v3 = (volatile signed __int32 *)Object;
    if ( *((_QWORD *)Object + 40) )
    {
      v4 = ObpVerifyCreatorAccessCheck((_DWORD *)Object + 98);
      if ( v4 >= 0 )
      {
        v4 = ObpRemoveNamespaceFromTable(v3);
      }
    }
    else
    {
      v4 = STATUS_INVALID_HANDLE;
    }
    ObfDereferenceObject((PVOID)v3);
    return v4;
  }
  return result;
}
