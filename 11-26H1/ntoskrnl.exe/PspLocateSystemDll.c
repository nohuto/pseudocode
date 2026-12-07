/*
 * XREFs of PspLocateSystemDll
 * Callers:
 *     PsLocateSystemDlls
 * Callees:
 *     IoReplaceFileObjectName
 *     memset_0
 *     MiDoesImageContainFunctionOverrideFixups
 *     MiSectionControlArea
 *     MmCreateSpecialImageSection
 *     MmGetSectionInformation
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObInitializeFastReference
 *     ObReferenceObjectByHandle
 *     PspMapSystemDll
 *     ZwOpenFile
 *     ZwSystemDebugControl
 */

NTSTATUS __fastcall PspLocateSystemDll(__int64 a1, char a2)
{
  NTSTATUS result; // eax
  NTSTATUS v5; // eax
  NTSTATUS v6; // eax
  int SpecialImageSection; // eax
  NTSTATUS v8; // eax
  PVOID v9; // rdi
  int SectionInformation; // eax
  __int64 *v11; // rcx
  int v12; // eax
  ULONG_PTR v13; // r9
  unsigned __int64 v14; // rax
  int v15; // eax
  __int64 v16; // [rsp+30h] [rbp-69h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-61h] BYREF
  __int128 InputBuffer; // [rsp+68h] [rbp-31h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-21h] BYREF
  __int64 v20[8]; // [rsp+90h] [rbp-9h] BYREF
  int v21; // [rsp+D0h] [rbp+37h]
  HANDLE FileHandle; // [rsp+100h] [rbp+67h] BYREF
  PVOID Object; // [rsp+110h] [rbp+77h] BYREF
  HANDLE Handle; // [rsp+118h] [rbp+7Fh] BYREF

  v16 = 0LL;
  FileHandle = 0LL;
  Handle = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  InputBuffer = 0LL;
  memset_0(v20, 0, 0x48uLL);
  if ( (NtGlobalFlag & 0x40000) != 0 )
  {
    InputBuffer = *(_OWORD *)(a1 + 16);
    ZwSystemDebugControl(SysDbgKdPullRemoteFile, &InputBuffer, 0x10u, 0LL, 0, 0LL);
  }
  ObjectAttributes.ObjectName = (PUNICODE_STRING)(a1 + 16);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenFile(&FileHandle, 0x100020u, &ObjectAttributes, &IoStatusBlock, FILE_SHARE_READ, 0);
  if ( result >= 0 )
  {
    if ( PspSystemDlls[0] == (_UNKNOWN **)a1 )
    {
      Object = 0LL;
      v5 = ObReferenceObjectByHandle(FileHandle, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL);
      if ( v5 < 0 )
      {
        KeBugCheckEx(0x6Bu, v5, 3uLL, 1uLL, 0LL);
      }
      v6 = IoReplaceFileObjectName((PFILE_OBJECT)Object, NewFileName, PspNativeSystemDllPath[0]);
      if ( v6 < 0 )
      {
        KeBugCheckEx(0x6Bu, v6, 3uLL, 2uLL, 0LL);
      }
      ObfDereferenceObject(Object);
    }
    ObjectAttributes.ObjectName = 0LL;
    SpecialImageSection = MmCreateSpecialImageSection(
                            (__int64 *)&Handle,
                            (__int64)&ObjectAttributes,
                            0LL,
                            0xCu,
                            (ULONG_PTR)FileHandle,
                            a2 | 2u);
    if ( SpecialImageSection < 0 )
    {
      KeBugCheckEx(0x6Bu, SpecialImageSection, 3uLL, 0LL, 0LL);
    }
    ObCloseHandle(FileHandle, 0);
    Object = 0LL;
    v8 = ObReferenceObjectByHandle(Handle, 0xF001Fu, MmSectionObjectType, 0, &Object, 0LL);
    if ( v8 < 0 )
    {
      KeBugCheckEx(0x6Bu, v8, 4uLL, 0LL, 0LL);
    }
    v9 = Object;
    ObCloseHandle(Handle, 0);
    SectionInformation = MmGetSectionInformation((__int64)v9, 2, &v16);
    if ( SectionInformation < 0 )
    {
      KeBugCheckEx(0x6Bu, SectionInformation, 8uLL, 0LL, 0LL);
    }
    v11 = *(__int64 **)a1;
    *(_QWORD *)(a1 + 56) = v16;
    ObInitializeFastReference(v11, (__int64)v9);
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = 0LL;
    if ( (*(_DWORD *)(a1 + 8) & 0x21) != 0 )
    {
      v12 = MmGetSectionInformation((__int64)v9, 4, v20);
      v13 = v12;
      if ( v12 < 0
        || (v21 & 0x200) == 0
        || (v14 = MiSectionControlArea((__int64)v9), (*(_DWORD *)(v14 + 56) & 0x20) == 0)
        || !(unsigned int)MiDoesImageContainFunctionOverrideFixups(v14) )
      {
        KeBugCheckEx(0x6Bu, v13, 9uLL, 0LL, 0LL);
      }
    }
    v15 = PspMapSystemDll(KeGetCurrentThread()->ApcState.Process, a1, 0, 1);
    if ( v15 < 0 )
    {
      KeBugCheckEx(0x6Bu, v15, 5uLL, 0LL, 0LL);
    }
    return 0;
  }
  return result;
}
