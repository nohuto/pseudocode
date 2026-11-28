/*
 * XREFs of TraceLoggingEnqueueDriverExtFailed @ 0x18001F530
 * Callers:
 *     EnqueueDriverExt @ 0x1800410E0 (EnqueueDriverExt.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000F6B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x180019D74 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

void TraceLoggingEnqueueDriverExtFailed()
{
  unsigned __int16 *v0; // r9
  int v1; // [rsp+30h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v2; // [rsp+40h] [rbp-9h] BYREF
  int *v3; // [rsp+60h] [rbp+17h]
  __int64 v4; // [rsp+68h] [rbp+1Fh]
  _DWORD *v5; // [rsp+70h] [rbp+27h]
  __int64 v6; // [rsp+78h] [rbp+2Fh]
  __int64 v7; // [rsp+80h] [rbp+37h]
  _DWORD v8[2]; // [rsp+88h] [rbp+3Fh] BYREF

  if ( (unsigned int)dword_1800320E8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1800320E8, 0x400000000000LL) )
    {
      v8[1] = 0;
      v3 = &v1;
      v1 = -1073741438;
      v5 = v8;
      v7 = *((_QWORD *)v0 + 1);
      v8[0] = *v0;
      v4 = 4LL;
      v6 = 2LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800320E8, byte_18002C885, 0LL, 0LL, 5u, &v2);
    }
  }
}
