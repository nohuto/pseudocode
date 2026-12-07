/*
 * XREFs of NtUserOpenWindowStation
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlStringCbPrintfW@@YAJPEAG_KPEBGZZ
 *     _OpenWindowStation
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastStatus
 */

HWINSTA NtUserOpenWindowStation(POBJECT_ATTRIBUTES ObjectAttributes, ACCESS_MASK DesiredAccess)
{
  HWINSTA v4; // rbx
  bool v5; // di
  __m128i v6; // xmm7
  UNICODE_STRING *v7; // xmm6_8
  __int64 CurrentProcessWow64Process; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  NTSTATUS ProcessLuid; // eax
  volatile void *Address[2]; // [rsp+48h] [rbp-B0h]
  __m128i Destination; // [rsp+58h] [rbp-A0h] BYREF
  __int128 v15; // [rsp+68h] [rbp-90h]
  __int128 v16; // [rsp+78h] [rbp-80h]
  __m128i v17; // [rsp+88h] [rbp-70h]
  __int128 v18; // [rsp+98h] [rbp-60h]
  __int128 v19; // [rsp+A8h] [rbp-50h]
  __int64 v20; // [rsp+110h] [rbp+18h] BYREF

  v4 = 0LL;
  v20 = 0LL;
  v5 = 1;
  EnterCrit(0LL, 0LL);
  Destination = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  RtlCopyFromUser(&Destination, ObjectAttributes, 0x30uLL);
  v6 = Destination;
  v17 = Destination;
  v7 = (UNICODE_STRING *)v15;
  v18 = v15;
  v19 = v16;
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
  ProbeForWrite(v7, 0x10uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
  *(UNICODE_STRING *)Address = *v7;
  if ( _mm_srli_si128(v6, 8).m128i_u64[0] )
  {
    if ( Address[1] )
    {
      if ( LODWORD(Address[0]) == 3801144 )
      {
        ProbeForWrite(Address[1], 0x3AuLL, 2u);
        if ( !_wcsicmp((const wchar_t *)Address[1], L"Service-0x00000000-00000000$") )
        {
          ProcessLuid = GetProcessLuid(0LL, (__int64)&v20);
          v5 = ProcessLuid >= 0;
          if ( ProcessLuid < 0 )
          {
            UserSetLastStatus(ProcessLuid, 1);
          }
          else
          {
            RtlStringCbPrintfW((unsigned __int16 *)Address[1], 0x3AuLL, L"Service-0x%x-%x$", HIDWORD(v20), v20);
            RtlInitUnicodeString(v7, (PCWSTR)Address[1]);
          }
        }
      }
    }
  }
  if ( v5 )
  {
    v4 = (HWINSTA)OpenWindowStation((__int64)ObjectAttributes, DesiredAccess);
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  return v4;
}
