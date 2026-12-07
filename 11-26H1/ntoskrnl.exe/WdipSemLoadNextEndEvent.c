/*
 * XREFs of WdipSemLoadNextEndEvent
 * Callers:
 *     WdipSemLoadNextScenario
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     memset_0
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     RtlUnicodeStringToInteger
 *     WdipSemOpenRegistryKey
 *     WdipSemQueryValueFromRegistry
 *     ZwClose
 *     ZwEnumerateKey
 */

__int64 __fastcall WdipSemLoadNextEndEvent(HANDLE KeyHandle, ULONG Index, GUID *Guid)
{
  NTSTATUS v6; // ebx
  unsigned int i; // edx
  WCHAR v8; // ax
  __int64 v9; // rdx
  int v10; // r8d
  WCHAR v11; // cx
  int v13; // eax
  char v14; // cl
  int v15; // eax
  __int64 v16; // rax
  int v17; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  ULONG Value; // [rsp+34h] [rbp-CCh] BYREF
  int v20; // [rsp+38h] [rbp-C8h] BYREF
  int v21; // [rsp+3Ch] [rbp-C4h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE KeyInformation[12]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v26; // [rsp+6Ch] [rbp-94h]
  WCHAR v27[72]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR SourceString[64]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR v29[64]; // [rsp+180h] [rbp+80h] BYREF

  Handle = 0LL;
  ResultLength = 0;
  Value = 0;
  v20 = 0;
  v21 = 0;
  v23 = 0LL;
  DestinationString = 0LL;
  if ( KeyHandle && Guid )
  {
    memset_0(KeyInformation, 0, 0x98uLL);
    v6 = ZwEnumerateKey(KeyHandle, Index, KeyBasicInformation, KeyInformation, 0x96u, &ResultLength);
    if ( v6 >= 0 )
    {
      if ( v26 < 0x80 )
      {
        v27[(unsigned __int64)v26 >> 1] = 0;
        memset_0(SourceString, 0, sizeof(SourceString));
        memset_0(v29, 0, sizeof(v29));
        for ( i = 0; i < 0x40; ++i )
        {
          v8 = v27[i];
          if ( v8 == 59 )
          {
            if ( 2 * (unsigned __int64)i >= 0x80 )
            {
              _report_rangecheckfailure();
            }
            SourceString[i] = 0;
            v9 = i + 1;
            v10 = 0;
            while ( (unsigned int)v9 < 0x40 )
            {
              v11 = v27[v9];
              v29[v10] = v11;
              if ( !v11 )
              {
                RtlInitUnicodeString(&DestinationString, SourceString);
                v6 = RtlGUIDFromString(&DestinationString, Guid);
                if ( v6 >= 0 )
                {
                  RtlInitUnicodeString(&DestinationString, v29);
                  v6 = RtlUnicodeStringToInteger(&DestinationString, 0xAu, &Value);
                  if ( v6 >= 0 )
                  {
                    LOWORD(Guid[1].Data1) = Value;
                    v6 = WdipSemOpenRegistryKey(v27, KeyHandle, &Handle);
                    if ( v6 >= 0 )
                    {
                      v13 = WdipSemQueryValueFromRegistry(Handle, L"Level", 4, 4u, &v20, &ResultLength);
                      v6 = v13;
                      if ( v13 >= 0 )
                      {
                        v14 = v20;
                        if ( !v20 )
                        {
                          v14 = -1;
                        }
                        BYTE2(Guid[1].Data1) = v14;
                      }
                      else
                      {
                        if ( v13 != -1073741772 )
                        {
                          goto LABEL_17;
                        }
                        BYTE2(Guid[1].Data1) = -1;
                      }
                      v15 = WdipSemQueryValueFromRegistry(Handle, L"Keyword", 11, 8u, &v23, &ResultLength);
                      v6 = v15;
                      if ( v15 >= 0 )
                      {
                        v16 = v23;
                        if ( !v23 )
                        {
                          v16 = -1LL;
                        }
                        *(_QWORD *)Guid[1].Data4 = v16;
                      }
                      else
                      {
                        if ( v15 != -1073741772 )
                        {
                          goto LABEL_17;
                        }
                        *(_QWORD *)Guid[1].Data4 = -1LL;
                      }
                      v17 = WdipSemQueryValueFromRegistry(Handle, L"EnableProperty", 4, 4u, &v21, &ResultLength);
                      v6 = v17;
                      if ( v17 >= 0 )
                      {
                        *(_DWORD *)&Guid[2].Data2 = v21;
                      }
                      else if ( v17 == -1073741772 )
                      {
                        v6 = 0;
                        *(_DWORD *)&Guid[2].Data2 = 0;
                      }
                    }
                  }
                }
                goto LABEL_17;
              }
              v9 = (unsigned int)(v9 + 1);
              ++v10;
            }
            break;
          }
          SourceString[i] = v8;
        }
        v6 = STATUS_UNSUCCESSFUL;
      }
      else
      {
        v6 = STATUS_BUFFER_OVERFLOW;
      }
    }
LABEL_17:
    if ( Handle )
    {
      ZwClose(Handle);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v6;
}
