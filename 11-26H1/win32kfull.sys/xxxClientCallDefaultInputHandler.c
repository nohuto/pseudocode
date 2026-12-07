/*
 * XREFs of xxxClientCallDefaultInputHandler
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?CallDefaultInputHandler@Delivery@InputTraceLogging@@SAXPEBUtagMSG@@@Z
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientCallDefaultInputHandler(const struct tagMSG *a1, __int64 a2, __int64 a3)
{
  const struct tagMSG *v3; // rbx
  __int64 v4; // rdx
  __int64 result; // rax
  HWND hwnd; // [rsp+38h] [rbp-40h] BYREF
  UINT message; // [rsp+40h] [rbp-38h]
  int v8; // [rsp+44h] [rbp-34h]
  WPARAM wParam; // [rsp+48h] [rbp-30h]
  LPARAM lParam; // [rsp+50h] [rbp-28h]
  DWORD time; // [rsp+58h] [rbp-20h]
  POINT pt; // [rsp+5Ch] [rbp-1Ch]
  int v13; // [rsp+64h] [rbp-14h]
  int v14; // [rsp+80h] [rbp+8h] BYREF
  volatile void *Source; // [rsp+88h] [rbp+10h] BYREF
  __int64 Destination; // [rsp+90h] [rbp+18h] BYREF
  __int64 v17; // [rsp+98h] [rbp+20h]

  v3 = a1;
  Source = 0LL;
  v14 = 0;
  v8 = 0;
  v13 = 0;
  InputTraceLogging::Delivery::CallDefaultInputHandler(a1, a2, a3);
  hwnd = v3->hwnd;
  message = v3->message;
  wParam = v3->wParam;
  lParam = v3->lParam;
  time = v3->time;
  pt = v3->pt;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v4);
  EtwTraceBeginCallback(116LL);
  LODWORD(v3) = KeUserModeCallback(116LL, (__int64)&hwnd, 48LL, (__int64)&Source, (__int64)&v14);
  EtwTraceEndCallback(116LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( (int)v3 < 0 || v14 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  v17 = Destination;
  return result;
}
