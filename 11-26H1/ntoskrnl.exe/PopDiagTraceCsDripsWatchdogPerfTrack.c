/*
 * XREFs of PopDiagTraceCsDripsWatchdogPerfTrack
 * Callers:
 *     PopDripsWatchdogTakeAction
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

void __fastcall PopDiagTraceCsDripsWatchdogPerfTrack(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        char a6,
        __int16 a7)
{
  __int16 v11; // dx
  int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rcx
  char *v15; // rax
  __int128 v16; // [rsp+40h] [rbp-88h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData[4]; // [rsp+50h] [rbp-78h] BYREF

  v16 = 0LL;
  if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_CS_DRIPS_WATCHDOG_PERFTRACK) )
  {
    *(_QWORD *)&v16 = __PAIR64__(a2, a1);
    v11 = a4 != 0;
    *((_QWORD *)&v16 + 1) = a3;
    if ( a6 )
    {
      v11 |= 0x200u;
    }
    v12 = 0xFFFF;
    if ( a5 <= 0xFFFF )
    {
      v12 = a5;
    }
    v13 = 0LL;
    HIDWORD(v16) = (v12 << 16) | v11 & 0x201 | (2 * (unsigned __int8)a7) & 0x3FF | ((a7 & 0x100) != 0 ? 0x400 : 0);
    do
    {
      v14 = (unsigned int)v13;
      v15 = (char *)&UserData[-1] + 4 * v13;
      v13 = (unsigned int)(v13 + 1);
      UserData[v14].Ptr = (ULONGLONG)v15;
      *(_QWORD *)&UserData[v14].Size = 4LL;
    }
    while ( (unsigned int)v13 < 4 );
    EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_CS_DRIPS_WATCHDOG_PERFTRACK, 0LL, 0, 0LL, 0LL, 4u, UserData);
  }
}
