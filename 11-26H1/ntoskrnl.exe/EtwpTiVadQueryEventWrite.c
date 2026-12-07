/*
 * XREFs of EtwpTiVadQueryEventWrite
 * Callers:
 *     EtwTiLogInsertQueueUserApc
 *     EtwTiLogSetContextThread
 * Callees:
 *     EtwpTiAsyncVadQueryEventWrite
 *     EtwpTiFillZeroVad
 *     EtwWriteEx
 */

void __fastcall EtwpTiVadQueryEventWrite(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        _QWORD *a5,
        unsigned int a6,
        PCEVENT_DESCRIPTOR EventDescriptor,
        char a8)
{
  const GUID *ActivityId; // r11
  struct _EVENT_DATA_DESCRIPTOR *UserData; // r10
  __int64 v10; // rax
  unsigned int UserDataCount; // r8d
  int v12; // eax
  int v13; // r8d
  int v14; // edx
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  ActivityId = 0LL;
  UserData = (struct _EVENT_DATA_DESCRIPTOR *)a1;
  v15 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v10 = 2LL * a3;
  UserDataCount = a3 + 1;
  *(_QWORD *)(a1 + 8 * v10) = &v15;
  *(_QWORD *)(a1 + 8 * v10 + 8) = 8LL;
  if ( a8 )
  {
    EtwpTiAsyncVadQueryEventWrite(a1, a2, UserDataCount, a4, a5, a6, (__int64)EventDescriptor);
  }
  else
  {
    if ( a6 )
    {
      do
      {
        v12 = EtwpTiFillZeroVad(&UserData[UserDataCount].Ptr);
        UserDataCount = v12 + v13;
      }
      while ( v14 != 1 );
    }
    EtwWriteEx(EtwThreatIntProvRegHandle, EventDescriptor, 0LL, 0, ActivityId, ActivityId, UserDataCount, UserData);
  }
}
