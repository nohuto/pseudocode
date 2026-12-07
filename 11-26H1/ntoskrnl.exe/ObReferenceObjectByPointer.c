/*
 * XREFs of ObReferenceObjectByPointer
 * Callers:
 *     EtwpRegisterPrivateSession
 *     EtwpRegisterUMProvider
 *     EtwpStopTrace
 *     HalGetAdapterV2
 *     HalGetAdapterV3
 *     HalpDmaAllocateChildAdapterV2
 *     HalpDmaAllocateChildAdapterV3
 *     IopAllocRealFileObject
 *     IopParseDevice
 *     NtImpersonateAnonymousToken
 *     ObpLookupObjectName
 *     ObpParseSymbolicLinkEx
 *     WmipQueryAllData
 *     WmipQuerySetExecuteSI
 *     WmipRegisterDevice
 * Callees:
 *     ObpTraceObjectReferenceIfActive
 */

NTSTATUS __stdcall ObReferenceObjectByPointer(
        PVOID Object,
        ACCESS_MASK DesiredAccess,
        POBJECT_TYPE ObjectType,
        KPROCESSOR_MODE AccessMode)
{
  signed __int64 BugCheckParameter4; // rdi

  if ( ObjectType )
  {
    if ( ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*((char *)Object - 24) ^ ((unsigned __int16)((_WORD)Object - 48) >> 8))) != ObjectType->Index )
    {
      return STATUS_OBJECT_TYPE_MISMATCH;
    }
  }
  else if ( AccessMode )
  {
    return STATUS_OBJECT_TYPE_MISMATCH;
  }
  ObpTraceObjectReferenceIfActive((__int64)Object - 48, 1LL, 1953261124LL);
  BugCheckParameter4 = _InterlockedIncrement64((volatile signed __int64 *)Object - 6);
  if ( BugCheckParameter4 <= 1 )
  {
    KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)Object, 0x10uLL, BugCheckParameter4);
  }
  return 0;
}
