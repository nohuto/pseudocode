/*
 * XREFs of IopGetOriginalServiceName
 * Callers:
 *     IopGetRootDeviceId
 *     IoReportDetectedDevice
 * Callees:
 *     _PnpCtxRegQueryValue
 *     PipOpenServiceEnumKeys
 *     ZwClose
 */

int __fastcall IopGetOriginalServiceName(UNICODE_STRING *a1, void *a2, unsigned int *a3)
{
  int result; // eax
  __int64 v6; // rcx
  NTSTATUS v7; // ebx
  HANDLE Handle; // [rsp+30h] [rbp-18h] BYREF
  int v9; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0;
  Handle = 0LL;
  result = PipOpenServiceEnumKeys(a1, 0x20019u, &Handle, 0LL, 0);
  if ( result >= 0 )
  {
    v7 = PnpCtxRegQueryValue(v6, Handle, L"OriginalServiceName", &v9, a2, a3);
    if ( v7 >= 0 && (v9 != 1 || *a3 <= 2) )
    {
      v7 = STATUS_DATA_ERROR;
    }
    ZwClose(Handle);
    return v7;
  }
  return result;
}
