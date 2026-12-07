/*
 * XREFs of _SetDisplayMapping
 * Callers:
 *     NtUserSetDisplayMapping
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SetDisplayMapping(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-3D8h]
  __int64 v9; // [rsp+28h] [rbp-3D0h]
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-3C8h] BYREF
  int v11; // [rsp+40h] [rbp-3B8h] BYREF
  _BYTE v12[324]; // [rsp+44h] [rbp-3B4h] BYREF
  unsigned __int16 v13[260]; // [rsp+188h] [rbp-270h] BYREF
  WCHAR SourceString[32]; // [rsp+390h] [rbp-68h] BYREF

  v4 = 0;
  memset_0(v12, 0, 0x344uLL);
  v5 = *(_QWORD *)(a1 + 16);
  DestinationString = 0LL;
  RIMEndAllActiveContacts(*(_QWORD *)(*(_QWORD *)(v5 + 32) + 392LL), a1, 0LL);
  v6 = *(_QWORD *)(a2 + 88);
  v11 = 840;
  if ( (unsigned int)DrvGetHdevName(v6, (__int64)SourceString) )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    LODWORD(v9) = 0;
    LODWORD(v8) = 1;
    if ( (int)DrvEnumDisplayDevices((__int64)&DestinationString, 0LL, 0LL, (__int64)&v11, v8, v9) >= 0
      && (int)RtlStringCchCopyW((char *)(v5 + 1372), 128LL, (char *)v13) >= 0 )
    {
      RIMFindMonitorForDigitizer(v5, a1, 1LL, 0LL);
      return 1;
    }
  }
  return v4;
}
