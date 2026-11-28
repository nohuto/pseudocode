/*
 * XREFs of IppDadLogEvent @ 0x14018E778
 * Callers:
 *     IppNotifyDadWorker @ 0x14018ECC0 (IppNotifyDadWorker.c)
 * Callees:
 *     __report_rangecheckfailure @ 0x1401591E0 (__report_rangecheckfailure.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

void __fastcall IppDadLogEvent(const struct in_addr *a1, int a2, ULONG a3, __int64 a4, unsigned int a5, int a6)
{
  char v6; // bl
  NTSTATUS v8; // eax
  __int64 v9; // r11
  __int64 v10; // r8
  unsigned __int8 v11; // al
  unsigned __int16 *ErrorLogEntry; // rax
  unsigned __int16 *v13; // rbx
  ULONG AddressStringLength[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR AddressString[72]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD Src[96]; // [rsp+D0h] [rbp-30h] BYREF

  v6 = 4;
  AddressStringLength[0] = 65;
  if ( a2 == 4 )
    v8 = RtlIpv4AddressToStringExW(a1, 0, AddressString, AddressStringLength);
  else
    v8 = RtlIpv6AddressToStringExW((const struct in6_addr *)a1, a3, 0, AddressString, AddressStringLength);
  if ( v8 >= 0 )
  {
    v6 = AddressStringLength[0];
  }
  else
  {
    wcscpy((wchar_t *)AddressString, L"???");
    AddressStringLength[0] = 4;
  }
  if ( a5 )
  {
    v9 = 0LL;
    do
    {
      v10 = (unsigned int)(3 * v9);
      v11 = *(_BYTE *)(a4 + v9);
      Src[v10] = ((unsigned __int8)(v11 >> 4) < 0xAu ? 48 : 55) + (v11 >> 4);
      v9 = (unsigned int)(v9 + 1);
      Src[(unsigned int)(v10 + 1)] = ((v11 & 0xFu) < 0xA ? 48 : 55) + (v11 & 0xF);
      Src[(unsigned int)(v10 + 2)] = 45;
    }
    while ( (unsigned int)v9 < a5 );
    if ( 2 * (unsigned __int64)(a5 + 2 * a5 - 1) >= 0xC0 )
      _report_rangecheckfailure();
    Src[2 * a5 - 1 + a5] = 0;
  }
  ErrorLogEntry = (unsigned __int16 *)IoAllocateErrorLogEntry(IppDeviceObject, 2 * (v6 + 3 * (unsigned __int8)a5 + 22));
  v13 = ErrorLogEntry;
  if ( ErrorLogEntry )
  {
    *((_DWORD *)ErrorLogEntry + 3) = a6;
    *((_DWORD *)ErrorLogEntry + 4) = 2;
    ErrorLogEntry[1] = 0;
    *((_DWORD *)ErrorLogEntry + 1) = 2883586;
    memmove(ErrorLogEntry + 22, AddressString, 2LL * AddressStringLength[0]);
    memmove((char *)&v13[AddressStringLength[0]] + v13[3], Src, 6LL * a5);
    IoWriteErrorLogEntry(v13);
  }
}
