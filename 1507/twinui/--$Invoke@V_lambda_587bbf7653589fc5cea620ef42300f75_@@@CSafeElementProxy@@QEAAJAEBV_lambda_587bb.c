/*
 * XREFs of ??$Invoke@V_lambda_587bbf7653589fc5cea620ef42300f75_@@@CSafeElementProxy@@QEAAJAEBV_lambda_587bbf7653589fc5cea620ef42300f75_@@@Z @ 0x1804857B8
 * Callers:
 *     ?OnEntryRemoved@CRunningShareSink@@UEAAJAEBU_GUID@@@Z @ 0x180487C10 (-OnEntryRemoved@CRunningShareSink@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??$InvokeAsync@V_lambda_587bbf7653589fc5cea620ef42300f75_@@@CSafeElementProxy@@QEAAJAEBV_lambda_587bbf7653589fc5cea620ef42300f75_@@PEAX@Z @ 0x180485B48 (--$InvokeAsync@V_lambda_587bbf7653589fc5cea620ef42300f75_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ??1?$InvokeHelper@V_lambda_587bbf7653589fc5cea620ef42300f75_@@@CSafeElementProxy@@UEAA@XZ @ 0x1804864DC (--1-$InvokeHelper@V_lambda_587bbf7653589fc5cea620ef42300f75_@@@CSafeElementProxy@@UEAA@XZ.c)
 */

__int64 __fastcall CSafeElementProxy::Invoke<_lambda_587bbf7653589fc5cea620ef42300f75_>(__int64 a1, __int128 *a2)
{
  signed int v4; // ebx
  __int128 v5; // xmm0
  __int64 v6; // rax
  HANDLE Event; // rax
  void *v8; // rdi
  _DWORD v10[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v11; // [rsp+28h] [rbp-48h]
  int v12; // [rsp+30h] [rbp-40h]
  void ***v13; // [rsp+38h] [rbp-38h]
  void **v14; // [rsp+40h] [rbp-30h] BYREF
  __int128 v15; // [rsp+48h] [rbp-28h]
  __int64 v16; // [rsp+58h] [rbp-18h]
  __int64 v17; // [rsp+60h] [rbp-10h]

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 36) )
  {
    if ( *(_QWORD *)(a1 + 24) )
    {
      v5 = *a2;
      v17 = 0LL;
      v14 = &CSafeElementProxy::InvokeHelper<_lambda_587bbf7653589fc5cea620ef42300f75_>::`vftable';
      v15 = v5;
      v16 = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
      memset_0(v10, 0, 0x20uLL);
      v6 = *(_QWORD *)(a1 + 24);
      v12 = 0;
      v11 = v6;
      v13 = &v14;
      v10[0] = 32;
      v10[1] = 33792;
      v4 = (unsigned int)DUserSendEvent(v10, 0LL) != 262145 ? 0x80004005 : 0;
      CSafeElementProxy::InvokeHelper<_lambda_587bbf7653589fc5cea620ef42300f75_>::~InvokeHelper<_lambda_587bbf7653589fc5cea620ef42300f75_>(&v14);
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
      v4 = CSafeElementProxy::InvokeAsync<_lambda_587bbf7653589fc5cea620ef42300f75_>(a1, a2, Event);
      if ( v4 >= 0 )
        v4 = WaitForSingleObject(v8, 0xFFFFFFFF) != 0 ? 0x8000FFFF : 0;
      CloseHandle(v8);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
