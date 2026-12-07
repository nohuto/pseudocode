/*
 * XREFs of RtlCheckPortableOperatingSystem
 * Callers:
 *     <none>
 * Callees:
 *     memset$thunk$772440563353939046
 *     NtClose
 *     RtlpGetRegistryHandle
 *     RtlpQueryRegistryValues
 */

NTSTATUS RtlCheckPortableOperatingSystem(PBOOLEAN IsPortable)
{
  int RegistryValues; // eax
  NTSTATUS v3; // ebx
  _BYTE v5[8]; // [rsp+30h] [rbp-19h] BYREF
  int v6; // [rsp+38h] [rbp-11h]
  const WCHAR *v7; // [rsp+40h] [rbp-9h]
  int *v8; // [rsp+48h] [rbp-1h]
  int v9; // [rsp+50h] [rbp+7h]
  int v10; // [rsp+B8h] [rbp+6Fh] BYREF
  HANDLE Handle; // [rsp+C0h] [rbp+77h] BYREF

  v10 = 0;
  Handle = 0LL;
  if ( (int)RtlpGetRegistryHandle(2, L"MiniNT", 0, &Handle) >= 0 )
  {
    v3 = 0;
    NtClose(Handle);
LABEL_6:
    *IsPortable = v10 != 0;
    return v3;
  }
  memset_thunk_772440563353939046(v5, 0, 0x70uLL);
  v7 = L"PortableOperatingSystem";
  v6 = 292;
  v8 = &v10;
  v9 = 0x4000000;
  RegistryValues = RtlpQueryRegistryValues(2, 0LL, (__int64)v5, 0LL, 0LL, 1);
  v3 = RegistryValues;
  if ( RegistryValues != -1073741772 )
  {
    if ( RegistryValues < 0 )
    {
      return v3;
    }
    goto LABEL_6;
  }
  return STATUS_NOT_FOUND;
}
