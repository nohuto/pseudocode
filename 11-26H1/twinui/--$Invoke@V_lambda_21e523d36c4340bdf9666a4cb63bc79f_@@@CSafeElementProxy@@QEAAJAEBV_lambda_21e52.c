/*
 * XREFs of ??$Invoke@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@QEAAJAEBV_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@Z @ 0x180304894
 * Callers:
 *     ?OnEntryStatusUpdated@CRunningShareSink@@UEAAJAEBU_GUID@@HPEBG@Z @ 0x180307310 (-OnEntryStatusUpdated@CRunningShareSink@@UEAAJAEBU_GUID@@HPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$InvokeAsync@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@QEAAJAEBV_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@PEAX@Z @ 0x180304CB4 (--$InvokeAsync@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ??1?$InvokeHelper@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@UEAA@XZ @ 0x18030563C (--1-$InvokeHelper@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@UEAA@XZ.c)
 */

__int64 __fastcall CSafeElementProxy::Invoke<_lambda_21e523d36c4340bdf9666a4cb63bc79f_>(__int64 a1, __int128 *a2)
{
  int v2; // ebx
  signed int v5; // ebx
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  HANDLE Event; // rax
  void *v9; // rdi
  _DWORD v11[2]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v12; // [rsp+28h] [rbp-58h]
  __int64 v13; // [rsp+30h] [rbp-50h]
  void ***v14; // [rsp+38h] [rbp-48h]
  void **v15; // [rsp+40h] [rbp-40h] BYREF
  __int128 v16; // [rsp+48h] [rbp-38h]
  __int128 v17; // [rsp+58h] [rbp-28h]
  __int64 v18; // [rsp+68h] [rbp-18h]
  __int64 v19; // [rsp+70h] [rbp-10h]

  v2 = *(_DWORD *)(a1 + 36);
  if ( GetCurrentThreadId() == v2 )
  {
    if ( *(_QWORD *)(a1 + 24) )
    {
      v6 = *a2;
      v18 = a1;
      v7 = a2[1];
      v15 = &CSafeElementProxy::InvokeHelper<_lambda_21e523d36c4340bdf9666a4cb63bc79f_>::`vftable';
      v16 = v6;
      v19 = 0LL;
      v17 = v7;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
      v12 = *(_QWORD *)(a1 + 24);
      v13 = 0LL;
      v14 = &v15;
      v11[0] = 32;
      v11[1] = 33792;
      v5 = (unsigned int)DUserSendEvent(v11, 0LL) != 262145 ? 0x80004005 : 0;
      CSafeElementProxy::InvokeHelper<_lambda_21e523d36c4340bdf9666a4cb63bc79f_>::~InvokeHelper<_lambda_21e523d36c4340bdf9666a4cb63bc79f_>(&v15);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  else
  {
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    v9 = Event;
    if ( Event )
    {
      v5 = CSafeElementProxy::InvokeAsync<_lambda_21e523d36c4340bdf9666a4cb63bc79f_>(a1, a2, Event);
      if ( v5 >= 0 )
        v5 = WaitForSingleObject(v9, 0xFFFFFFFF) != 0 ? 0x8000FFFF : 0;
      CloseHandle(v9);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v5;
}
