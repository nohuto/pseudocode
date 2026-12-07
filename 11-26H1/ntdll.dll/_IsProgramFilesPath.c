/*
 * XREFs of _IsProgramFilesPath
 * Callers:
 *     GetOverlayFilePathUsingChecksum
 * Callees:
 *     __security_check_cookie
 *     _wcsnicmp
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlQueryEnvironmentVariable
 */

__int64 __fastcall IsProgramFilesPath(wchar_t *String1, size_t *a2)
{
  NTSTATUS EnvironmentVariable; // ebx
  WCHAR *Heap_0; // rsi
  unsigned __int16 v6; // di
  NTSTATUS v7; // eax
  size_t v8; // rdi
  ULONG_PTR ReturnLength[2]; // [rsp+30h] [rbp-308h] BYREF
  WCHAR Value[352]; // [rsp+40h] [rbp-2F8h] BYREF

  *a2 = 0LL;
  ReturnLength[0] = 0LL;
  EnvironmentVariable = RtlQueryEnvironmentVariable(0LL, L"ProgramFiles", 0xCuLL, Value, 0x15FuLL, ReturnLength);
  if ( ReturnLength[0] > 0x7FFF )
  {
    return (unsigned int)-1073741801;
  }
  if ( EnvironmentVariable != STATUS_BUFFER_TOO_SMALL )
  {
    Heap_0 = Value;
    v6 = 702;
    if ( EnvironmentVariable >= 0 )
    {
      goto LABEL_6;
    }
    return (unsigned int)EnvironmentVariable;
  }
  v6 = 2 * (LOWORD(ReturnLength[0]) - 1) + 2;
  Heap_0 = (WCHAR *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, v6);
  if ( Heap_0 )
  {
LABEL_6:
    ReturnLength[0] = 0LL;
    v7 = RtlQueryEnvironmentVariable(0LL, L"ProgramFiles", 0xCuLL, Heap_0, (unsigned __int64)v6 >> 1, ReturnLength);
    EnvironmentVariable = v7;
    if ( ReturnLength[0] > 0x7FFF )
    {
      EnvironmentVariable = STATUS_NO_MEMORY;
    }
    else if ( v7 >= 0 )
    {
      v8 = -1LL;
      do
      {
        ++v8;
      }
      while ( Heap_0[v8] );
      if ( wcsnicmp(String1, Heap_0, v8) )
      {
        EnvironmentVariable = STATUS_NOT_SUPPORTED;
      }
      else
      {
        *a2 = v8;
      }
    }
    if ( Heap_0 != Value )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
    }
    return (unsigned int)EnvironmentVariable;
  }
  return 3221225659LL;
}
