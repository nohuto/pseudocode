/*
 * XREFs of CmpQueryFileSecurityDescriptor
 * Callers:
 *     CmpInitCmRM
 *     CmpLogHiveFileInaccessible
 *     CmpOpenHiveFile
 *     CmpOpenHiveFiles
 *     CmpStartRMLog
 * Callees:
 *     CmSiAllocateMemory
 *     CmSiFreeMemory
 *     ZwQuerySecurityObject
 */

__int64 __fastcall CmpQueryFileSecurityDescriptor(HANDLE Handle, struct _PRIVILEGE_SET **a2)
{
  NTSTATUS v4; // edi
  struct _PRIVILEGE_SET *Memory; // rbx
  ULONG Length; // [rsp+68h] [rbp+10h] BYREF

  Length = 0;
  v4 = ZwQuerySecurityObject(Handle, 4u, 0LL, 0, &Length);
  if ( v4 == STATUS_BUFFER_TOO_SMALL )
  {
    Memory = (struct _PRIVILEGE_SET *)CmSiAllocateMemory(Length, 'dsMC');
    if ( Memory )
    {
      v4 = ZwQuerySecurityObject(Handle, 4u, Memory, Length, &Length);
      if ( v4 >= 0 )
      {
        goto LABEL_4;
      }
      CmSiFreeMemory(Memory);
    }
    else
    {
      v4 = STATUS_INSUFFICIENT_RESOURCES;
    }
    Memory = 0LL;
    goto LABEL_4;
  }
  Memory = 0LL;
  if ( !v4 )
  {
    v4 = STATUS_UNSUCCESSFUL;
  }
LABEL_4:
  *a2 = Memory;
  return (unsigned int)v4;
}
