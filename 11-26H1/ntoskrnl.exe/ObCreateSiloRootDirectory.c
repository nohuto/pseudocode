/*
 * XREFs of ObCreateSiloRootDirectory
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     __security_check_cookie
 *     HalPutDmaAdapter
 *     HalSystemVectorDispatchEntry
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     ObpGetSilosRootDirectory
 *     ObpInitializeRootNamespace
 *     ObReferenceObjectByHandle
 *     PsAttachSiloToCurrentThread
 *     PsCreateSiloContext
 *     PsDetachSiloFromCurrentThread
 *     PsGetParentSilo
 *     PsGetSiloIdentifier
 *     PsInsertPermanentSiloContextEx
 *     PsInsertSiloContext
 *     PsIsJobParentImmutable
 *     RtlIntegerToUnicodeString
 *     ZwClose
 *     ZwCreateDirectoryObjectEx
 *     ZwOpenDirectoryObject
 */

__int64 __fastcall ObCreateSiloRootDirectory(PESILO Silo, int a2)
{
  PVOID v2; // r12
  char v3; // r14
  __int64 *v5; // rdi
  int v6; // r15d
  _EJOB *v7; // rcx
  PESILO ParentSilo; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  _EJOB *v14; // rax
  _EJOB *v15; // r13
  ULONG SiloIdentifier; // eax
  int SilosRootDirectory; // ebx
  NTSTATUS v18; // eax
  PVOID v19; // r8
  HANDLE Handle; // [rsp+30h] [rbp-79h] BYREF
  PVOID ReturnedSiloContext; // [rsp+38h] [rbp-71h] BYREF
  HANDLE v22; // [rsp+40h] [rbp-69h] BYREF
  HANDLE v23; // [rsp+48h] [rbp-61h] BYREF
  HANDLE DirectoryHandle; // [rsp+50h] [rbp-59h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-51h] BYREF
  PVOID Object; // [rsp+88h] [rbp-21h] BYREF
  UNICODE_STRING String; // [rsp+90h] [rbp-19h] BYREF
  char v28; // [rsp+A0h] [rbp-9h] BYREF

  v2 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v3 = a2;
  Handle = 0LL;
  DirectoryHandle = 0LL;
  v5 = 0LL;
  ReturnedSiloContext = 0LL;
  memset(&ObjectAttributes, 0, 44);
  String = 0LL;
  if ( (a2 & 0xFFFFFFF8) != 0 )
  {
    return 3221225485LL;
  }
  v6 = a2 & 4;
  if ( (a2 & 4) != 0 && (a2 & 2) == 0 )
  {
    return 3221225485LL;
  }
  if ( !PsIsJobParentImmutable(Silo) )
  {
    return 3221225485LL;
  }
  ParentSilo = PsGetParentSilo(v7);
  if ( ParentSilo != (PESILO)HalSystemVectorDispatchEntry(v10, v9, v11, v12) )
  {
    return 3221227289LL;
  }
  v14 = PsGetParentSilo(Silo);
  v15 = PsAttachSiloToCurrentThread(v14);
  *(_QWORD *)&String.Length = 1441792LL;
  String.Buffer = (wchar_t *)&v28;
  SiloIdentifier = PsGetSiloIdentifier(Silo);
  SilosRootDirectory = RtlIntegerToUnicodeString(SiloIdentifier, 0xAu, &String);
  if ( SilosRootDirectory >= 0 )
  {
    SilosRootDirectory = ObpGetSilosRootDirectory(&v23);
    if ( SilosRootDirectory >= 0 )
    {
      if ( (v3 & 1) == 0
        || (ObjectAttributes.Length = 48,
            ObjectAttributes.ObjectName = (PUNICODE_STRING)&ObpRootDirectoryName,
            ObjectAttributes.RootDirectory = 0LL,
            ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE,
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL,
            SilosRootDirectory = ZwOpenDirectoryObject(&DirectoryHandle, 3u, &ObjectAttributes),
            SilosRootDirectory >= 0) )
      {
        ObjectAttributes.RootDirectory = v23;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &String;
        ObjectAttributes.SecurityDescriptor = (PVOID)SePublicDefaultUnrestrictedSd;
        ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        ObjectAttributes.SecurityQualityOfService = 0LL;
        SilosRootDirectory = ZwCreateDirectoryObjectEx(&Handle, 0xF000Fu, &ObjectAttributes, DirectoryHandle, 0);
        if ( SilosRootDirectory >= 0 )
        {
          Object = 0LL;
          v18 = ObReferenceObjectByHandle(Handle, 0xF000Fu, ObpDirectoryObjectType, 0, &Object, 0LL);
          v2 = Object;
          SilosRootDirectory = v18;
          if ( v18 >= 0 )
          {
            SilosRootDirectory = PsCreateSiloContext(
                                   Silo,
                                   0x10u,
                                   PagedPool,
                                   (SILO_CONTEXT_CLEANUP_CALLBACK)ObpDirectoryTeardownCallback,
                                   &ReturnedSiloContext);
            if ( SilosRootDirectory < 0 )
            {
              v5 = (__int64 *)ReturnedSiloContext;
            }
            else
            {
              ObfReferenceObjectWithTag(v2, 'rTbO');
              v5 = (__int64 *)ReturnedSiloContext;
              v19 = ReturnedSiloContext;
              *(_QWORD *)ReturnedSiloContext = v2;
              SilosRootDirectory = PsInsertSiloContext(Silo, PsObjectDirectoryTeardownSlot, v19);
              if ( SilosRootDirectory >= 0 )
              {
                SilosRootDirectory = PsInsertPermanentSiloContextEx(
                                       Silo,
                                       PsObjectDirectorySiloContextSlot,
                                       (__int64)v2,
                                       1);
                if ( SilosRootDirectory >= 0 && (v3 & 2) != 0 )
                {
                  if ( !v6
                    || (ObjectAttributes.Length = 48,
                        ObjectAttributes.ObjectName = (PUNICODE_STRING)&ObpGlobalDosDevicesShortName,
                        ObjectAttributes.RootDirectory = 0LL,
                        ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE,
                        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL,
                        SilosRootDirectory = ZwOpenDirectoryObject(&v22, 3u, &ObjectAttributes),
                        SilosRootDirectory >= 0) )
                  {
                    SilosRootDirectory = ObpInitializeRootNamespace(Silo, Handle, v22, v5 + 1);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( v22 )
  {
    ZwClose(v22);
  }
  if ( v23 )
  {
    ZwClose(v23);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
  if ( DirectoryHandle )
  {
    ZwClose(DirectoryHandle);
  }
  if ( v5 )
  {
    HalPutDmaAdapter((PADAPTER_OBJECT)v5);
  }
  PsDetachSiloFromCurrentThread(v15);
  return (unsigned int)SilosRootDirectory;
}
