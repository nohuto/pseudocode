/*
 * XREFs of KiLogSingleDpcSoftTimeoutEvent
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwTraceSingleDpcSoftTimeout
 *     RtlInitUnicodeString
 *     RtlPcToFileName
 */

NTSTATUS __fastcall KiLogSingleDpcSoftTimeoutEvent(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  unsigned __int64 v8; // rcx
  int v9; // ebp
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-138h] BYREF
  char v12; // [rsp+40h] [rbp-128h] BYREF

  v4 = *(_QWORD *)(a2 + 14672);
  DestinationString = 0LL;
  v8 = *(_QWORD *)(v4 + 64);
  v9 = *(_DWORD *)(v4 + 72);
  *(_DWORD *)(*(_QWORD *)(a2 + 14672) + 72LL) = 0;
  DestinationString.MaximumLength = 256;
  DestinationString.Buffer = (wchar_t *)&v12;
  if ( (int)RtlPcToFileName(v8, &DestinationString) < 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"unknown_module");
  }
  return EtwTraceSingleDpcSoftTimeout(a3, a4, a2, v9, *(_DWORD *)(a2 + 14668), &DestinationString.Length);
}
