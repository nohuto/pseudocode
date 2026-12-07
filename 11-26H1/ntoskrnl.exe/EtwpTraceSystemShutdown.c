/*
 * XREFs of EtwpTraceSystemShutdown
 * Callers:
 *     EtwShutdown
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwWrite
 *     KeQuerySystemTimePrecise
 */

void EtwpTraceSystemShutdown()
{
  int v0; // [rsp+30h] [rbp-29h] BYREF
  LARGE_INTEGER CurrentTime; // [rsp+38h] [rbp-21h] BYREF
  LARGE_INTEGER v2; // [rsp+40h] [rbp-19h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-11h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v4; // [rsp+60h] [rbp+7h] BYREF
  int *v5; // [rsp+80h] [rbp+27h]
  __int64 v6; // [rsp+88h] [rbp+2Fh]
  LARGE_INTEGER *v7; // [rsp+90h] [rbp+37h]
  __int64 v8; // [rsp+98h] [rbp+3Fh]

  CurrentTime.QuadPart = 0LL;
  KeQuerySystemTimePrecise(&CurrentTime);
  if ( (unsigned int)dword_140E09038 > 5 && tlgKeywordOn((__int64)&dword_140E09038, 0x400000000000LL) )
  {
    v0 = 2;
    v6 = 4LL;
    v5 = &v0;
    v2 = CurrentTime;
    v8 = 8LL;
    v7 = &v2;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E09038, (unsigned __int8 *)byte_1400572B0, 0LL, 0LL, 4u, &v4);
  }
  if ( EtwKernelProvRegHandle )
  {
    *(_QWORD *)&UserData.Size = 8LL;
    UserData.Ptr = (ULONGLONG)&CurrentTime;
    EtwWrite(EtwKernelProvRegHandle, &KernelSystemStop, 0LL, 1u, &UserData);
  }
}
