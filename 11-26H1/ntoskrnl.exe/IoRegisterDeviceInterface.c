/*
 * XREFs of IoRegisterDeviceInterface
 * Callers:
 *     DifIoRegisterDeviceInterfaceWrapper
 *     PiSwCompleteCreate
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopRegisterDeviceInterface
 *     memmove
 *     ObQueryNameStringMode
 *     PnpUnicodeStringToWstrFree
 *     RtlInitUnicodeStringEx
 *     wcspbrk
 */

NTSTATUS __stdcall IoRegisterDeviceInterface(
        PDEVICE_OBJECT PhysicalDeviceObject,
        const GUID *InterfaceClassGuid,
        PUNICODE_STRING ReferenceString,
        PUNICODE_STRING SymbolicLinkName)
{
  WCHAR *v8; // rsi
  wchar_t *v9; // rdi
  PVOID DeviceNode; // rbp
  __int64 v11; // rcx
  int v12; // eax
  int inited; // ebx
  const WCHAR *v14; // rdx
  unsigned __int64 Length; // rdx
  __int64 MaximumLength; // r8
  wchar_t *Buffer; // rcx
  wchar_t *Pool2; // rax
  wchar_t *v20; // rbx
  int v21; // [rsp+30h] [rbp-58h] BYREF
  PCWSTR SourceString; // [rsp+38h] [rbp-50h] BYREF
  unsigned int v23; // [rsp+90h] [rbp+8h] BYREF

  v23 = 0;
  SourceString = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  *SymbolicLinkName = 0LL;
  if ( !PhysicalDeviceObject )
  {
    goto LABEL_23;
  }
  DeviceNode = PhysicalDeviceObject->DeviceObjectExtension->DeviceNode;
  if ( !DeviceNode )
  {
    goto LABEL_23;
  }
  if ( (*((_DWORD *)DeviceNode + 99) & 0x20000) != 0 )
  {
    goto LABEL_23;
  }
  if ( !*((_QWORD *)DeviceNode + 6) )
  {
    goto LABEL_23;
  }
  ObQueryNameStringMode((volatile signed __int64 *)&PhysicalDeviceObject->Type, 0LL, 0, &v23, 0);
  if ( v23 <= 0x10 )
  {
    goto LABEL_23;
  }
  if ( !ReferenceString || (Length = ReferenceString->Length, (unsigned __int16)Length < 2u) )
  {
LABEL_7:
    v11 = *((_QWORD *)DeviceNode + 6);
    v21 = 0;
    v12 = IopRegisterDeviceInterface(v11, (int *)InterfaceClassGuid, v9, 0, (PVOID *)&SourceString, &v21);
    v8 = (WCHAR *)SourceString;
    inited = v12;
    if ( v12 >= 0 )
    {
      v14 = SourceString;
      PhysicalDeviceObject->Flags |= v21;
      inited = RtlInitUnicodeStringEx(SymbolicLinkName, v14);
      if ( inited >= 0 )
      {
        goto LABEL_11;
      }
    }
    goto LABEL_9;
  }
  MaximumLength = ReferenceString->MaximumLength;
  if ( (unsigned __int16)MaximumLength < 2u || (Buffer = ReferenceString->Buffer) == 0LL )
  {
LABEL_22:
    if ( wcspbrk(v9, L"\\/") )
    {
LABEL_23:
      inited = -1073741808;
      goto LABEL_11;
    }
    goto LABEL_7;
  }
  if ( (unsigned __int16)Length > (unsigned __int16)MaximumLength )
  {
    inited = -1073741811;
  }
  else
  {
    if ( !*Buffer
      || (_WORD)Length == (_WORD)MaximumLength && !Buffer[((unsigned __int64)ReferenceString->Length >> 1) - 1]
      || Length <= MaximumLength - 2 && (!Buffer[(Length >> 1) - 1] || !Buffer[Length >> 1]) )
    {
      v9 = ReferenceString->Buffer;
      goto LABEL_22;
    }
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, Length + 2, 'uspP');
    v20 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, ReferenceString->Buffer, ReferenceString->Length);
      v9 = v20;
      v20[(unsigned __int64)ReferenceString->Length >> 1] = 0;
      goto LABEL_22;
    }
    inited = -1073741670;
  }
LABEL_9:
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
LABEL_11:
  PnpUnicodeStringToWstrFree(v9, (__int64)ReferenceString);
  return inited;
}
