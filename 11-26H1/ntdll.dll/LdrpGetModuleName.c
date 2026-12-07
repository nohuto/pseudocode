/*
 * XREFs of LdrpGetModuleName
 * Callers:
 *     LdrQueryModuleInfoFromLdrEntry
 *     LdrQueryModuleInfoFromLdrEntry32
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _wcsnicmp
 *     RtlGetNtSystemRoot
 *     RtlReplaceSystemDirectoryInPath
 *     RtlUnicodeStringToAnsiString
 *     RtlWow64GetProcessMachines
 */

NTSTATUS __fastcall LdrpGetModuleName(__int64 *a1, __int64 a2, __int64 a3, int a4)
{
  unsigned __int16 v4; // ax
  __int64 v5; // rdx
  __int64 v7; // rcx
  unsigned __int16 v8; // bx
  __int64 (__fastcall *v11)(__int64, __int64, wchar_t *, _QWORD, _UNICODE_STRING *); // rax
  NTSTATUS result; // eax
  char *v13; // rax
  __int16 v14; // dx
  const wchar_t *NtSystemRoot; // rdx
  __int64 v16; // rax
  size_t v17; // rdi
  __int64 v18; // rcx
  USHORT ProcessMachine[8]; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING SourceString; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING Destination; // [rsp+50h] [rbp-B0h] BYREF
  _STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t String1[264]; // [rsp+70h] [rbp-90h] BYREF

  v4 = *(_WORD *)a2;
  v5 = *(_QWORD *)(a2 + 8);
  v7 = *a1;
  v8 = 512;
  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  *(_DWORD *)(&SourceString.MaximumLength + 1) = 0;
  if ( v4 < 0x200u )
  {
    v8 = v4;
  }
  ProcessMachine[0] = 0;
  v11 = (__int64 (__fastcall *)(__int64, __int64, wchar_t *, _QWORD, _UNICODE_STRING *))a1[1];
  *(_QWORD *)&Destination.Length = 0LL;
  result = v11(v7, v5, String1, v8, &Destination);
  if ( result >= 0 )
  {
    if ( *(_QWORD *)&Destination.Length == v8 )
    {
      String1[256] = 0;
      if ( !a4 )
      {
        goto LABEL_6;
      }
      NtSystemRoot = RtlGetNtSystemRoot();
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( NtSystemRoot[v16] );
      if ( !v16 )
      {
        return STATUS_INTERNAL_ERROR;
      }
      v17 = v16 - 1;
      if ( NtSystemRoot[v16 - 1] != 92 )
      {
        v17 = v16;
      }
      if ( wcsnicmp(String1, NtSystemRoot, v17) || wcsnicmp(&String1[v17], L"\\system32", 9uLL) )
      {
        goto LABEL_6;
      }
      if ( v17 + 16 >= 0x101 )
      {
        return STATUS_INTERNAL_ERROR;
      }
      v18 = *a1;
      if ( !*a1 )
      {
        v18 = -1LL;
      }
      if ( RtlWow64GetProcessMachines((HANDLE)v18, ProcessMachine, 0LL) >= 0
        && (SourceString.Buffer = String1,
            SourceString.MaximumLength = v8,
            SourceString.Length = v8,
            *(_DWORD *)(&Destination.MaximumLength + 1) = *(_DWORD *)(&SourceString.MaximumLength + 1),
            Destination.Length = v8 - 2 * v17,
            Destination.MaximumLength = Destination.Length,
            Destination.Buffer = &String1[v17],
            (RtlReplaceSystemDirectoryInPath(&Destination, 1u, ProcessMachine[0], 0) & 0x80000000) == 0) )
      {
LABEL_6:
        SourceString.MaximumLength = v8;
        SourceString.Buffer = String1;
        SourceString.Length = v8;
        DestinationString.Buffer = (char *)(a3 + 40);
        *(_DWORD *)&DestinationString.Length = 0x1000000;
        result = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 0);
        if ( result >= 0 )
        {
          v13 = &DestinationString.Buffer[DestinationString.Length];
          do
          {
            v14 = (__int16)v13;
            if ( v13 <= DestinationString.Buffer )
            {
              break;
            }
            --v13;
          }
          while ( *v13 != 92 );
          *(_WORD *)(a3 + 38) = v14 - LOWORD(DestinationString.Buffer);
          return 0;
        }
      }
      else
      {
        return STATUS_INTERNAL_ERROR;
      }
    }
    else
    {
      return STATUS_PARTIAL_COPY;
    }
  }
  return result;
}
