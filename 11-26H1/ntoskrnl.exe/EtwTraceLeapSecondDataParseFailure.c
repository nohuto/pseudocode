/*
 * XREFs of EtwTraceLeapSecondDataParseFailure
 * Callers:
 *     ExpReadLeapSecondData
 *     IoInitSystemPreDrivers
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwWrite
 */

void __fastcall EtwTraceLeapSecondDataParseFailure(int a1)
{
  int v1; // r8d
  int v2; // [rsp+30h] [rbp-50h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+38h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v4; // [rsp+48h] [rbp-38h] BYREF
  int *v5; // [rsp+68h] [rbp-18h]
  __int64 v6; // [rsp+70h] [rbp-10h]
  int v7; // [rsp+90h] [rbp+10h] BYREF

  v7 = a1;
  if ( (unsigned int)dword_140E09038 > 5 && tlgKeywordOn((__int64)&dword_140E09038, 0x400000000000LL) )
  {
    v2 = v1;
    v5 = &v2;
    v6 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E09038, (unsigned __int8 *)&byte_140057277, 0LL, 0LL, 3u, &v4);
  }
  if ( EtwKernelProvRegHandle )
  {
    *(_QWORD *)&UserData.Size = 4LL;
    UserData.Ptr = (ULONGLONG)&v7;
    EtwWrite(EtwKernelProvRegHandle, &KernelLeapSecondDataParseFailure, 0LL, 1u, &UserData);
  }
}
