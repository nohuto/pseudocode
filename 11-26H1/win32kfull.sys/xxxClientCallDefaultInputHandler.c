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

__int64 __fastcall xxxClientCallDefaultInputHandler(const struct tagMSG *a1)
{
  const struct tagMSG *v1; // rbx
  __int64 result; // rax
  HWND hwnd; // [rsp+38h] [rbp-40h] BYREF
  UINT message; // [rsp+40h] [rbp-38h]
  int v5; // [rsp+44h] [rbp-34h]
  WPARAM wParam; // [rsp+48h] [rbp-30h]
  LPARAM lParam; // [rsp+50h] [rbp-28h]
  DWORD time; // [rsp+58h] [rbp-20h]
  POINT pt; // [rsp+5Ch] [rbp-1Ch]
  int v10; // [rsp+64h] [rbp-14h]
  int v11; // [rsp+80h] [rbp+8h] BYREF
  volatile void *Source; // [rsp+88h] [rbp+10h] BYREF
  __int64 Destination; // [rsp+90h] [rbp+18h] BYREF
  __int64 v14; // [rsp+98h] [rbp+20h]

  v1 = a1;
  Source = 0LL;
  v11 = 0;
  v5 = 0;
  v10 = 0;
  InputTraceLogging::Delivery::CallDefaultInputHandler(a1);
  hwnd = v1->hwnd;
  message = v1->message;
  wParam = v1->wParam;
  lParam = v1->lParam;
  time = v1->time;
  pt = v1->pt;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  EtwTraceBeginCallback(116LL);
  LODWORD(v1) = KeUserModeCallback(116LL, (__int64)&hwnd, 48LL, (__int64)&Source, (__int64)&v11);
  EtwTraceEndCallback(116LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( (int)v1 < 0 || v11 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  v14 = Destination;
  return result;
}
