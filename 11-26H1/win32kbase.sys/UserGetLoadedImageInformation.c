/*
 * XREFs of UserGetLoadedImageInformation
 * Callers:
 *     ?FindHotpatchImageIfExists@@YA?AVLOGGED_NTSTATUS@@KKPEAU_SYSTEM_GDI_DRIVER_INFORMATION@@@Z
 *     ivrLoadImage
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     _strnicmp
 *     GreDeleteFastMutex
 *     memset
 *     wcsrchr
 */

__int64 __fastcall UserGetLoadedImageInformation(wchar_t *Str, _QWORD *a2)
{
  unsigned int v4; // edi
  wchar_t *v5; // rax
  const WCHAR *v6; // rax
  NTSTATUS v7; // ecx
  char *v8; // rax
  char *v9; // rsi
  NTSTATUS v10; // eax
  unsigned int i; // ebx
  __int64 v12; // r14
  char *v13; // rbx
  __int64 AddressOfEntryPoint; // rax
  ULONG ReturnLength; // [rsp+20h] [rbp-E0h] BYREF
  STRING AnsiString; // [rsp+28h] [rbp-D8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE SystemInformation[304]; // [rsp+50h] [rbp-B0h] BYREF

  memset(SystemInformation, 0, sizeof(SystemInformation));
  v4 = 0;
  ReturnLength = 0;
  AnsiString = 0LL;
  DestinationString = 0LL;
  v5 = wcsrchr(Str, 0x5Cu);
  if ( v5 )
  {
    v6 = v5 + 1;
  }
  else
  {
    v6 = Str;
  }
  RtlInitUnicodeString(&DestinationString, v6);
  if ( RtlUnicodeStringToAnsiString(&AnsiString, &DestinationString, 1u) >= 0 )
  {
    v7 = ZwQuerySystemInformation(SystemModuleInformation, SystemInformation, 0x130u, &ReturnLength);
    if ( (int)(v7 + 0x80000000) < 0 || v7 == STATUS_INFO_LENGTH_MISMATCH )
    {
      while ( 1 )
      {
        v8 = (char *)Win32AllocPoolZInitImpl(256LL, ReturnLength, 1818522453LL);
        v9 = v8;
        if ( !v8 )
        {
          break;
        }
        v10 = ZwQuerySystemInformation(SystemModuleInformation, v8, ReturnLength, &ReturnLength);
        if ( v10 != STATUS_INFO_LENGTH_MISMATCH )
        {
          if ( v10 >= 0 )
          {
            for ( i = 0; i < *(_DWORD *)v9; ++i )
            {
              v12 = 296LL * i;
              if ( !strnicmp(&v9[v12 + 48 + *(unsigned __int16 *)&v9[v12 + 46]], AnsiString.Buffer, AnsiString.Length) )
              {
                _mm_lfence();
                v13 = *(char **)&v9[v12 + 24];
                AddressOfEntryPoint = RtlImageNtHeader(v13)->OptionalHeader.AddressOfEntryPoint;
                a2[3] = 0LL;
                a2[4] = &v13[AddressOfEntryPoint];
                v4 = 1;
                a2[2] = v13;
                break;
              }
            }
          }
          GreDeleteFastMutex(v9);
          break;
        }
        GreDeleteFastMutex(v9);
      }
    }
    RtlFreeAnsiString(&AnsiString);
  }
  return v4;
}
