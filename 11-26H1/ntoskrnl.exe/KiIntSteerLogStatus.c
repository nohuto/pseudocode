/*
 * XREFs of KiIntSteerLogStatus
 * Callers:
 *     KeIntSteerPeriodic
 *     KiIntSteerEventTraceControlCallback
 * Callees:
 *     __security_check_cookie
 *     EtwWriteEx
 *     KiIntSteerEtwEventEnabled
 *     KiIntSteerLogProc
 *     KiIntSteerLogState
 *     RtlCountSetBitsAffinityEx
 */

char __fastcall KiIntSteerLogStatus(char a1)
{
  __int64 *v2; // r11
  __int64 *v3; // r14
  __int64 v4; // rax
  __int64 *i; // rbx
  __int64 *j; // rdi
  PCEVENT_DESCRIPTOR v7; // r11
  int v9; // [rsp+40h] [rbp-39h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-29h] BYREF
  int *v11; // [rsp+60h] [rbp-19h]
  __int64 v12; // [rsp+68h] [rbp-11h]
  int *v13; // [rsp+70h] [rbp-9h]
  __int64 v14; // [rsp+78h] [rbp-1h]
  __int64 *v15; // [rsp+80h] [rbp+7h]
  __int64 v16; // [rsp+88h] [rbp+Fh]
  __int64 *v17; // [rsp+90h] [rbp+17h]
  int v18; // [rsp+98h] [rbp+1Fh]
  int v19; // [rsp+9Ch] [rbp+23h]

  v9 = 0;
  v2 = PPM_ETW_INTERRUPT_STEERING_MASK_CHANGE;
  if ( a1 )
  {
    v2 = PPM_ETW_INTERRUPT_STEERING_MASK_RUNDOWN;
  }
  if ( KiIntSteerEtwEventEnabled((const EVENT_DESCRIPTOR *)v2) )
  {
    *(_QWORD *)&UserData.Size = 4LL;
    UserData.Ptr = (ULONGLONG)&KiIntSteerLoadPercent;
    v12 = 4LL;
    v11 = &KiIntTrackRootCount;
    v9 = RtlCountSetBitsAffinityEx((unsigned __int16 *)KiIntSteerMask);
    v14 = 4LL;
    v13 = &v9;
    v15 = KiIntSteerMask;
    v17 = qword_140F15DE8;
    v18 = 8 * LOWORD(KiIntSteerMask[0]);
    v16 = 2LL;
    v19 = 0;
    EtwWriteEx(KiIntSteerEtwHandle, v7, 0LL, 0, 0LL, 0LL, 5u, &UserData);
  }
  KiIntSteerLogProc(a1);
  v3 = PPM_ETW_INTERRUPT_STEERING_STATE_RETARGET;
  if ( a1 )
  {
    v3 = PPM_ETW_INTERRUPT_STEERING_STATE_RUNDOWN;
  }
  LOBYTE(v4) = KiIntSteerEtwEventEnabled((const EVENT_DESCRIPTOR *)v3);
  if ( (_BYTE)v4 )
  {
    for ( i = (__int64 *)KiIntTrackRootList; i != &KiIntTrackRootList; i = (__int64 *)*i )
    {
      if ( !a1 )
      {
        v4 = i[20];
        if ( i[22] == v4 )
        {
          continue;
        }
      }
      for ( j = (__int64 *)i[2]; j != i + 2; j = (__int64 *)*j )
      {
        LOBYTE(v4) = KiIntSteerLogState((__int64)j, (const EVENT_DESCRIPTOR *)v3);
      }
    }
  }
  return v4;
}
