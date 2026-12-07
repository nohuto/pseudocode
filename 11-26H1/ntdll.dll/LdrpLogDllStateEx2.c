/*
 * XREFs of LdrpLogDllStateEx2
 * Callers:
 *     LdrGetDllHandle
 *     LdrGetDllHandleEx
 *     LdrLoadDll
 *     LdrpGetDllPath
 * Callees:
 *     LdrpLogEtwEvent
 *     RtlCreateUnicodeString
 *     RtlGetCurrentServiceSessionId
 *     RtlpSysVolFree
 */

char __fastcall LdrpLogDllStateEx2(__int64 a1, const WCHAR *a2, const WCHAR *a3, __int16 a4)
{
  struct _PEB *v7; // rax
  _BYTE *v8; // rcx
  BOOLEAN v9; // bl
  _UNICODE_STRING v11; // [rsp+30h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  DestinationString = 0LL;
  v11 = 0LL;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v7 = (struct _PEB *)((char *)NtCurrentPeb()->SharedData + 554);
  }
  else
  {
    v7 = (struct _PEB *)(&SharedUserData + 900);
  }
  if ( v7->InheritedAddressSpace )
  {
    v7 = NtCurrentPeb();
    if ( (v7->TracingFlags & 4) != 0 )
    {
      LODWORD(v7) = RtlGetCurrentServiceSessionId();
      if ( (_DWORD)v7 )
      {
        v7 = NtCurrentPeb();
        v8 = (char *)v7->SharedData + 555;
      }
      else
      {
        v8 = (_BYTE *)(&SharedUserData + 901);
      }
      if ( (*v8 & 0x20) != 0 )
      {
        if ( !a2 )
        {
          a2 = &SourceString;
        }
        v9 = RtlCreateUnicodeString(&DestinationString, a2);
        LOBYTE(v7) = RtlCreateUnicodeString(&v11, a3);
        if ( v9 )
        {
          if ( (_BYTE)v7 )
          {
            LOBYTE(v7) = LdrpLogEtwEvent(a4, 0LL, 0, 0, &v11.Length, &DestinationString.Length);
            if ( v11.Buffer )
            {
              LOBYTE(v7) = RtlpSysVolFree(v11.Buffer);
            }
          }
          if ( DestinationString.Buffer )
          {
            LOBYTE(v7) = RtlpSysVolFree(DestinationString.Buffer);
          }
        }
      }
    }
  }
  return (char)v7;
}
