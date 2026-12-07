/*
 * XREFs of RtlDecodeRemotePointer
 * Callers:
 *     <none>
 * Callees:
 *     NtQueryInformationProcess
 */

HRESULT RtlDecodeRemotePointer(HANDLE ProcessHandle, PVOID Pointer, PVOID *DecodedPointer)
{
  NTSTATUS v5; // r9d
  HRESULT v6; // r9d
  unsigned int v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0;
  v5 = NtQueryInformationProcess(ProcessHandle, ProcessCookie, &v8, 4u, 0LL);
  if ( v5 < 0 )
  {
    return v5 | 0x10000000;
  }
  v6 = 0;
  *DecodedPointer = (PVOID)(__ROR8__(Pointer, 64 - (v8 & 0x3F)) ^ v8);
  return v6;
}
