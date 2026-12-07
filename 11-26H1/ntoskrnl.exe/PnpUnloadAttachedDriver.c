/*
 * XREFs of PnpUnloadAttachedDriver
 * Callers:
 *     PipCallDriverAddDevice
 *     PnpRemoveLockedDeviceNode
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopUnloadDriver
 *     RtlInitUnicodeString
 *     RtlStringCbPrintfW
 */

__int64 __fastcall PnpUnloadAttachedDriver(_QWORD *a1)
{
  bool v1; // zf
  __int64 v3; // rdi
  SIZE_T v4; // rsi
  wchar_t *Pool2; // rbx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  v1 = a1[5] == 0LL;
  DestinationString = 0LL;
  if ( v1 || a1[1] )
  {
    return 0LL;
  }
  v3 = a1[6];
  v4 = CmRegistryMachineSystemCurrentControlSetServices.Length + 6 + (unsigned int)*(unsigned __int16 *)(v3 + 24);
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v4, 'edpP');
  if ( Pool2 )
  {
    RtlStringCbPrintfW(
      Pool2,
      v4,
      L"%s\\%s",
      CmRegistryMachineSystemCurrentControlSetServices.Buffer,
      *(_QWORD *)(v3 + 32));
    RtlInitUnicodeString(&DestinationString, Pool2);
    IopUnloadDriver(&DestinationString, 1);
    ExFreePoolWithTag(DestinationString.Buffer, 0);
    return 0LL;
  }
  return 3221225626LL;
}
