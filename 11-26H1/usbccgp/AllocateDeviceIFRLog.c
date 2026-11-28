/*
 * XREFs of AllocateDeviceIFRLog @ 0x14002A6D4
 * Callers:
 *     USBC_AddDevice @ 0x14002A170 (USBC_AddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     __security_check_cookie @ 0x1400153C0 (__security_check_cookie.c)
 */

__int64 __fastcall AllocateDeviceIFRLog(_QWORD *a1)
{
  _DEVICE_OBJECT *v2; // rcx
  __int64 result; // rax
  int v4; // edx
  __int64 v5; // rcx
  ULONG ResultLength; // [rsp+40h] [rbp-29h] BYREF
  _STRING v7; // [rsp+48h] [rbp-21h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-11h] BYREF
  __int64 v9; // [rsp+68h] [rbp-1h] BYREF
  __int64 v10; // [rsp+70h] [rbp+7h]
  __int128 v11; // [rsp+78h] [rbp+Fh]
  __int128 v12; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v13; // [rsp+98h] [rbp+2Fh]
  WCHAR PropertyBuffer[8]; // [rsp+A0h] [rbp+37h] BYREF

  v13 = 0LL;
  v11 = 0LL;
  ResultLength = 0;
  v2 = (_DEVICE_OBJECT *)a1[3];
  *(_QWORD *)&v11 = 0LL;
  BYTE8(v11) = 0;
  *(_QWORD *)&v7.Length = 0x100000LL;
  v9 = 56LL;
  v12 = 0LL;
  LOBYTE(v12) = 0;
  v7.Buffer = (char *)&v12;
  DestinationString = 0LL;
  v10 = 0xC800000400LL;
  HIDWORD(v11) = 16;
  v13 = 0x200000002LL;
  if ( IoGetDeviceProperty(v2, DevicePropertyClassName, 0x10u, PropertyBuffer, &ResultLength) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, PropertyBuffer);
    RtlUnicodeStringToAnsiString(&v7, &DestinationString, 0);
  }
  v10 = 0x33300001000LL;
  result = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v9, a1 + 171);
  if ( (int)result < 0 )
  {
    v5 = g_RecorderLog;
    a1[171] = g_RecorderLog;
    if ( v5 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v4) = 2;
        return WPP_RECORDER_SF_qD(
                 v5,
                 v4,
                 8,
                 21,
                 (__int64)&WPP_e84aa8ae2d9034c0d4fedfbc39bcd7a4_Traceguids,
                 a1[4],
                 result);
      }
    }
  }
  return result;
}
