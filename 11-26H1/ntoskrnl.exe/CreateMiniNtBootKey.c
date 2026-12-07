/*
 * XREFs of CreateMiniNtBootKey
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExTryToAcquireFastMutex
 *     KeLeaveGuardedRegion
 *     KiRaiseIrqlProcessIrqlFlags
 *     RtlInitUnicodeString
 *     swprintf_s
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 */

void CreateMiniNtBootKey()
{
  NTSTATUS v0; // ebx
  wchar_t *Pool2; // rax
  wchar_t *v2; // rdi
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int8 CurrentIrql; // cl
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-39h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-29h] BYREF
  _FAST_MUTEX FastMutex; // [rsp+80h] [rbp+7h] BYREF
  ULONG Disposition; // [rsp+E0h] [rbp+67h] BYREF
  HANDLE KeyHandle; // [rsp+E8h] [rbp+6Fh] BYREF
  HANDLE Handle; // [rsp+F0h] [rbp+77h] BYREF

  Disposition = 0;
  KeyHandle = 0LL;
  v0 = 0;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'tinI');
  v2 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_13;
  }
  swprintf_s(Pool2, 0x100uLL, L"%s\\Control", CmRegistryMachineSystemCurrentControlSet.Buffer);
  v2[255] = 0;
  RtlInitUnicodeString(&DestinationString, v2);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v0 = ZwOpenKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes);
  if ( v0 >= 0 )
  {
    Handle = 0LL;
    RtlInitUnicodeString(&DestinationString, L"MiniNT");
    ObjectAttributes.RootDirectory = KeyHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v0 = ZwCreateKey(&Handle, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, 1u, &Disposition);
    if ( v0 >= 0 )
    {
      ZwClose(Handle);
    }
    ZwClose(KeyHandle);
  }
  if ( v0 < 0 )
  {
LABEL_13:
    KeBugCheckEx(0x32u, v0, 6uLL, 0LL, 0LL);
  }
  ExFreePoolWithTag(v2, 0);
  if ( InitForceInline == 1 )
  {
    memset(&FastMutex, 0, 52);
    ExTryToAcquireFastMutex(&FastMutex);
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    KeLeaveGuardedRegion();
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
  }
}
