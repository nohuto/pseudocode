/*
 * XREFs of ??$Invoke@V_lambda_1e859aba8227f138b82f471166b6d8f2_@@@CSafeElementProxy@@QEAAJAEBV_lambda_1e859aba8227f138b82f471166b6d8f2_@@@Z @ 0x18048553C
 * Callers:
 *     ?OnEntryStatusUpdated@CRunningShareSink@@UEAAJAEBU_GUID@@HPEBG@Z @ 0x180487E90 (-OnEntryStatusUpdated@CRunningShareSink@@UEAAJAEBU_GUID@@HPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??$InvokeAsync@V_lambda_1e859aba8227f138b82f471166b6d8f2_@@@CSafeElementProxy@@QEAAJAEBV_lambda_1e859aba8227f138b82f471166b6d8f2_@@PEAX@Z @ 0x1804858FC (--$InvokeAsync@V_lambda_1e859aba8227f138b82f471166b6d8f2_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ??1?$InvokeHelper@V_lambda_1e859aba8227f138b82f471166b6d8f2_@@@CSafeElementProxy@@UEAA@XZ @ 0x180486474 (--1-$InvokeHelper@V_lambda_1e859aba8227f138b82f471166b6d8f2_@@@CSafeElementProxy@@UEAA@XZ.c)
 */

__int64 __fastcall CSafeElementProxy::Invoke<_lambda_1e859aba8227f138b82f471166b6d8f2_>(__int64 a1, __int128 *a2)
{
  signed int v4; // ebx
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int64 v7; // rax
  HANDLE Event; // rax
  void *v9; // rdi
  _DWORD v11[2]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v12; // [rsp+28h] [rbp-58h]
  int v13; // [rsp+30h] [rbp-50h]
  void ***v14; // [rsp+38h] [rbp-48h]
  void **v15; // [rsp+40h] [rbp-40h] BYREF
  __int128 v16; // [rsp+48h] [rbp-38h]
  __int128 v17; // [rsp+58h] [rbp-28h]
  __int64 v18; // [rsp+68h] [rbp-18h]
  __int64 v19; // [rsp+70h] [rbp-10h]

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 36) )
  {
    if ( *(_QWORD *)(a1 + 24) )
    {
      v5 = *a2;
      v19 = 0LL;
      v6 = a2[1];
      v15 = &CSafeElementProxy::InvokeHelper<_lambda_1e859aba8227f138b82f471166b6d8f2_>::`vftable';
      v16 = v5;
      v18 = a1;
      v17 = v6;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
      memset_0(v11, 0, 0x20uLL);
      v7 = *(_QWORD *)(a1 + 24);
      v13 = 0;
      v12 = v7;
      v14 = &v15;
      v11[0] = 32;
      v11[1] = 33792;
      v4 = (unsigned int)DUserSendEvent(v11, 0LL) != 262145 ? 0x80004005 : 0;
      CSafeElementProxy::InvokeHelper<_lambda_1e859aba8227f138b82f471166b6d8f2_>::~InvokeHelper<_lambda_1e859aba8227f138b82f471166b6d8f2_>(&v15);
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
      v4 = CSafeElementProxy::InvokeAsync<_lambda_1e859aba8227f138b82f471166b6d8f2_>(a1, a2, Event);
      if ( v4 >= 0 )
        v4 = WaitForSingleObject(v9, 0xFFFFFFFF) != 0 ? 0x8000FFFF : 0;
      CloseHandle(v9);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
