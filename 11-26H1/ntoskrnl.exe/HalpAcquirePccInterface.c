/*
 * XREFs of HalpAcquirePccInterface
 * Callers:
 *     HaliInitializePlatformDebugTriggers
 *     HalpStartPccCommand
 * Callees:
 *     HalpQueryPccInterface
 *     ObfDereferenceObject
 *     ObpReferenceObjectByHandleWithTag
 *     ZwClose
 *     ZwOpenFile
 */

__int64 __fastcall HalpAcquirePccInterface(unsigned __int8 a1, UNICODE_STRING *a2, _DWORD *a3)
{
  int v3; // esi
  int PccInterface; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  PVOID v9; // rbx
  _DWORD *OpenOptions; // [rsp+28h] [rbp-58h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE FileHandle; // [rsp+A8h] [rbp+28h] BYREF
  PVOID Object; // [rsp+B8h] [rbp+38h] BYREF

  v3 = a1;
  PccInterface = 0;
  Object = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  IoStatusBlock = 0LL;
  if ( a2 && a2->Buffer )
  {
    ObjectAttributes.ObjectName = a2;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    FileHandle = 0LL;
    PccInterface = ZwOpenFile(&FileHandle, FILE_GENERIC_READ, &ObjectAttributes, &IoStatusBlock, 0, 0);
    if ( PccInterface >= 0 )
    {
      PccInterface = ObpReferenceObjectByHandleWithTag((ULONG_PTR)FileHandle, 0, 0LL, 0, 'tlfD', &Object, 0LL, 0LL);
      if ( PccInterface >= 0 )
      {
        OpenOptions = a3;
        v9 = Object;
        PccInterface = HalpQueryPccInterface(*((PDEVICE_OBJECT *)Object + 1), v6, v7, v8, v3, OpenOptions);
        ObfDereferenceObject(v9);
      }
    }
    if ( FileHandle )
    {
      ZwClose(FileHandle);
    }
  }
  return (unsigned int)PccInterface;
}
