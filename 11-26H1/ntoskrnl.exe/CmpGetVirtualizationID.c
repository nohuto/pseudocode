/*
 * XREFs of CmpGetVirtualizationID
 * Callers:
 *     CmpGetVirtualStoreRoot
 *     CmRealKCBToVirtualPath
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePool
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     RtlAppendUnicodeToString
 *     RtlConvertSidToUnicodeString
 *     RtlCopyUnicodeString
 */

__int64 __fastcall CmpGetVirtualizationID(PUNICODE_STRING Destination, int *a2)
{
  __int64 v4; // rbx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int8 *v6; // rdx
  unsigned int v7; // eax
  NTSTATUS v8; // ebx
  SIZE_T v9; // rdx
  wchar_t *Pool2; // rax
  UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-78h] BYREF
  _BYTE Sid[80]; // [rsp+30h] [rbp-68h] BYREF

  UnicodeString = 0LL;
  memset_0(Sid, 0, 0x44uLL);
  v4 = *(_QWORD *)a2;
  if ( !*(_QWORD *)a2 || a2[2] < 2 )
  {
    v4 = *((_QWORD *)a2 + 2);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v4 + 48), 1u);
  v6 = **(unsigned __int8 ***)(v4 + 152);
  v7 = 4 * v6[1] + 8;
  if ( v7 <= 0x44 )
  {
    memmove(Sid, v6, v7);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v4 + 48));
  KeLeaveCriticalRegion();
  v8 = RtlConvertSidToUnicodeString(&UnicodeString, Sid, 1u);
  if ( v8 >= 0 )
  {
    v9 = (unsigned __int16)(UnicodeString.Length + 20);
    Destination->MaximumLength = v9;
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v9, 'eVMC');
    Destination->Buffer = Pool2;
    if ( Pool2 )
    {
      RtlCopyUnicodeString(Destination, &UnicodeString);
      RtlAppendUnicodeToString(Destination, L"_Classes");
    }
    else
    {
      v8 = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  if ( UnicodeString.Buffer )
  {
    ExFreePool(UnicodeString.Buffer);
  }
  return (unsigned int)v8;
}
