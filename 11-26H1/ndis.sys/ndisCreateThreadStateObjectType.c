/*
 * XREFs of ?ndisCreateThreadStateObjectType@@YAJXZ
 * Callers:
 *     ?ndisInitializeThreadMonitorSubsystem@@YAJXZ
 * Callees:
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_d
 */

__int64 ndisCreateThreadStateObjectType(void)
{
  unsigned int ObjectType; // ebx
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-69h] BYREF
  _QWORD v3[16]; // [rsp+48h] [rbp-59h] BYREF
  char v4; // [rsp+C8h] [rbp+27h] BYREF

  *(_QWORD *)&DestinationString.Length = 0x200000LL;
  DestinationString.Buffer = (wchar_t *)&v4;
  RtlInitUnicodeString(&DestinationString, L"NdisThreadState");
  memset(v3, 0, 0x78uLL);
  BYTE2(v3[0]) |= 6u;
  LOWORD(v3[0]) = 120;
  HIDWORD(v3[0]) = 0;
  LODWORD(v3[1]) = 256;
  HIDWORD(v3[4]) = 512;
  *(_OWORD *)((char *)&v3[1] + 4) = xmmword_140106700;
  HIDWORD(v3[3]) = 2031616;
  LODWORD(v3[5]) = 32;
  v3[9] = ndisThreadStateDelete;
  ObjectType = ObCreateObjectType((__int64)&DestinationString, (__int64)v3, 0LL, (__int64)&qword_140125768);
  if ( !ObjectType )
  {
    return 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      1u,
      0xAu,
      (LPGUID)&WPP_12cb3fcd1e2d3901272ccddd1e9630db_Traceguids,
      ObjectType);
  }
  return ObjectType;
}
