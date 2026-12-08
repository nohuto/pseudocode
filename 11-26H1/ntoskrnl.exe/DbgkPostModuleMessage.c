/*
 * XREFs of DbgkPostModuleMessage
 * Callers:
 *     DbgkPostEnclaveModuleMessages
 *     DbgkpPostModuleMessages
 *     PsDispatchIumService
 * Callees:
 *     __security_check_cookie
 *     DbgkpQueueMessage
 *     DbgkpSendApiMessage
 *     ExFreePoolWithTag
 *     memset_0
 *     MmGetFileNameForAddress
 *     ObCloseHandle
 *     ZwOpenFile
 */

NTSTATUS __fastcall DbgkPostModuleMessage(_KPROCESS *Object, char *a2, void *a3, int a4, int a5, PRKEVENT Event)
{
  NTSTATUS v10; // eax
  HANDLE v11; // r9
  NTSTATUS result; // eax
  PVOID P[2]; // [rsp+30h] [rbp-D0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-C0h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v16[40]; // [rsp+80h] [rbp-80h] BYREF
  int v17; // [rsp+A8h] [rbp-58h]
  HANDLE FileHandle[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v19; // [rsp+C0h] [rbp-40h]
  int v20; // [rsp+C4h] [rbp-3Ch]

  IoStatusBlock = 0LL;
  *(_OWORD *)P = 0LL;
  memset(&ObjectAttributes, 0, 44);
  memset_0(v16, 0, 0x110uLL);
  v20 = a5;
  v17 = 5;
  FileHandle[1] = a3;
  v19 = a4;
  if ( (int)MmGetFileNameForAddress((__int64)a3, (UNICODE_STRING *)P) >= 0 )
  {
    ObjectAttributes.ObjectName = (PUNICODE_STRING)P;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE|OBJ_FORCE_ACCESS_CHECK;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v10 = ZwOpenFile(
            FileHandle,
            0x80100000,
            &ObjectAttributes,
            &IoStatusBlock,
            FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
            FILE_SYNCHRONOUS_IO_NONALERT);
    v11 = FileHandle[0];
    if ( v10 < 0 )
    {
      v11 = 0LL;
    }
    FileHandle[0] = v11;
    ExFreePoolWithTag(P[1], 0);
  }
  if ( Event )
  {
    result = DbgkpQueueMessage(Object, a2, (__int64)v16, 2, Event);
    if ( result >= 0 )
    {
      return result;
    }
  }
  else
  {
    result = DbgkpSendApiMessage(Object, 3, (__int64)v16);
  }
  if ( FileHandle[0] )
  {
    return ObCloseHandle(FileHandle[0], 0);
  }
  return result;
}
