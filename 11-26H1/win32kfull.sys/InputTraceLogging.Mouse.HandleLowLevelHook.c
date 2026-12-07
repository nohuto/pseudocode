/*
 * XREFs of ?HandleLowLevelHook@Mouse@InputTraceLogging@@SAXXZ
 * Callers:
 *     ?HandleLLHookMsg@@YA_JPEAUtagTHREADINFO@@PEAUtagSMS@@@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 * Callees:
 *     __security_check_cookie
 */

void InputTraceLogging::Mouse::HandleLowLevelHook(void)
{
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-30h] BYREF
  void *v2; // [rsp+58h] [rbp-20h]
  int v3; // [rsp+60h] [rbp-18h]
  int v4; // [rsp+64h] [rbp-14h]

  if ( (unsigned int)dword_1403B0AC0 > 4 && (qword_1403B0AD0 & 0x40) != 0 && (qword_1403B0AD8 & 0x40) == qword_1403B0AD8 )
  {
    UserData.Ptr = (ULONGLONG)off_1403B0AC8;
    *(_DWORD *)&EventDescriptor.Level = 4;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 64LL;
    UserData.Size = *(unsigned __int16 *)off_1403B0AC8;
    v2 = &unk_14037C203;
    UserData.Reserved = 2;
    v3 = 29;
    v4 = 1;
    EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 2u, &UserData);
  }
}
