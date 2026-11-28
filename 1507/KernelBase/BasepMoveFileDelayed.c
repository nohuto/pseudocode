/*
 * XREFs of BasepMoveFileDelayed @ 0x180097F64
 * Callers:
 *     MoveFileWithProgressTransactedW @ 0x180040CC0 (MoveFileWithProgressTransactedW.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x18000A010 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 *     BasepOpenPendingRenameMutex @ 0x1800982F0 (BasepOpenPendingRenameMutex.c)
 *     BasepRegistryAppendString @ 0x180098364 (BasepRegistryAppendString.c)
 */

NTSTATUS __fastcall BasepMoveFileDelayed(const void **a1, void *a2, unsigned int a3, int a4, HANDLE a5)
{
  const WCHAR *v7; // rdx
  WCHAR *v8; // rdx
  NTSTATUS result; // eax
  const void **v10; // rsi
  unsigned int v11; // r15d
  char *Heap; // rax
  char *v13; // r14
  int appended; // ebx
  char *v15; // rbx
  int v16; // r13d
  HANDLE v17; // rsi
  HANDLE TransactionHandle; // [rsp+30h] [rbp-D0h]
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  int v21; // [rsp+58h] [rbp-A8h]
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING ValueName; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SourceString[64]; // [rsp+B0h] [rbp-50h] BYREF

  Handle = a2;
  v21 = a4;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\StateSeparation\\Policy");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) < 0 )
  {
    v7 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Session Manager";
  }
  else
  {
    NtClose(KeyHandle);
    v7 = L"\\Registry\\Machine\\Xbox\\Session Manager";
  }
  RtlInitUnicodeString(&DestinationString, v7);
  if ( a3 == 1 )
  {
    v8 = L"PendingFileRenameOperations";
  }
  else
  {
    RtlStringCchPrintfW(SourceString, 64LL, L"PendingFileRenameOperations%d", a3);
    v8 = SourceString;
  }
  RtlInitUnicodeString(&ValueName, v8);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 192;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( a5 )
    result = NtCreateKeyTransacted(&KeyHandle, 0xC0000000, &ObjectAttributes, 0, 0LL, 0, a5, 0LL);
  else
    result = NtCreateKey(&KeyHandle, 0xC0000000, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( result == -1073741790 )
  {
    if ( a5 )
      result = NtCreateKeyTransacted(&KeyHandle, 0xC0000000, &ObjectAttributes, 0, 0LL, 4u, a5, 0LL);
    else
      result = NtCreateKey(&KeyHandle, 0xC0000000, &ObjectAttributes, 0, 0LL, 4u, 0LL);
  }
  if ( result >= 0 )
  {
    v10 = (const void **)Handle;
    v11 = *(unsigned __int16 *)a1 + *(unsigned __int16 *)Handle + 6;
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v11);
    v13 = Heap;
    if ( Heap )
    {
      memcpy_0(Heap, a1[1], *(unsigned __int16 *)a1);
      v15 = &v13[*(unsigned __int16 *)a1];
      *(_WORD *)v15 = 0;
      v15 += 2;
      memcpy_0(v15, v10[1], *(unsigned __int16 *)v10);
      *(_DWORD *)&v15[*(unsigned __int16 *)v10] = 0;
      appended = BasepOpenPendingRenameMutex(&Handle);
      if ( appended >= 0 )
      {
        v16 = v21;
        v17 = Handle;
        NtWaitForSingleObject(Handle, 0, 0LL);
        LODWORD(TransactionHandle) = v11;
        appended = BasepRegistryAppendString(KeyHandle, &ValueName, 0, v13, (size_t)TransactionHandle, v16);
        NtReleaseMutant(v17, 0LL);
        if ( appended == -1073741789 )
          appended = -1073741823;
        NtClose(v17);
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    }
    else
    {
      appended = -1073741670;
    }
    NtClose(KeyHandle);
    return appended;
  }
  return result;
}
