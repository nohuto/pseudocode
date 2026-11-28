/*
 * XREFs of ??$Invoke@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@QEAAJAEBV_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@Z @ 0x1803049FC
 * Callers:
 *     ?OnEntryRemoved@CRunningShareSink@@UEAAJAEBU_GUID@@@Z @ 0x180307010 (-OnEntryRemoved@CRunningShareSink@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$InvokeAsync@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@QEAAJAEBV_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@PEAX@Z @ 0x180304E04 (--$InvokeAsync@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ??1?$InvokeHelper@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@UEAA@XZ @ 0x180305670 (--1-$InvokeHelper@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@UEAA@XZ.c)
 */

__int64 __fastcall CSafeElementProxy::Invoke<_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_>(__int64 a1, __int128 *a2)
{
  int v2; // ebx
  signed int v5; // ebx
  __int128 v6; // xmm0
  HANDLE Event; // rax
  void *v8; // rdi
  _DWORD v10[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v11; // [rsp+28h] [rbp-48h]
  __int64 v12; // [rsp+30h] [rbp-40h]
  void ***v13; // [rsp+38h] [rbp-38h]
  void **v14; // [rsp+40h] [rbp-30h] BYREF
  __int128 v15; // [rsp+48h] [rbp-28h]
  __int64 v16; // [rsp+58h] [rbp-18h]
  __int64 v17; // [rsp+60h] [rbp-10h]

  v2 = *(_DWORD *)(a1 + 36);
  if ( GetCurrentThreadId() == v2 )
  {
    if ( *(_QWORD *)(a1 + 24) )
    {
      v6 = *a2;
      v16 = a1;
      v14 = &CSafeElementProxy::InvokeHelper<_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_>::`vftable';
      v15 = v6;
      v17 = 0LL;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
      v11 = *(_QWORD *)(a1 + 24);
      v12 = 0LL;
      v13 = &v14;
      v10[0] = 32;
      v10[1] = 33792;
      v5 = (unsigned int)DUserSendEvent(v10, 0LL) != 262145 ? 0x80004005 : 0;
      CSafeElementProxy::InvokeHelper<_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_>::~InvokeHelper<_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_>(&v14);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  else
  {
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    v8 = Event;
    if ( Event )
    {
      v5 = CSafeElementProxy::InvokeAsync<_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_>(a1, a2, Event);
      if ( v5 >= 0 )
        v5 = WaitForSingleObject(v8, 0xFFFFFFFF) != 0 ? 0x8000FFFF : 0;
      CloseHandle(v8);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v5;
}
