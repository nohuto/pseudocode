/*
 * XREFs of ??$Invoke@V_lambda_434b970588f6a8d52b955c060ffae1ef_@@@CSafeElementProxy@@QEAAJAEBV_lambda_434b970588f6a8d52b955c060ffae1ef_@@@Z @ 0x18010BB54
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_1811dcc44d0896266e49392dae2cb699_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18010A1A0 (-Run@-$CTaskWrapper@V_lambda_1811dcc44d0896266e49392dae2cb699_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??$InvokeAsync@V_lambda_434b970588f6a8d52b955c060ffae1ef_@@@CSafeElementProxy@@QEAAJAEBV_lambda_434b970588f6a8d52b955c060ffae1ef_@@PEAX@Z @ 0x18010BA58 (--$InvokeAsync@V_lambda_434b970588f6a8d52b955c060ffae1ef_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ??0?$InvokeHelper@V_lambda_434b970588f6a8d52b955c060ffae1ef_@@@CSafeElementProxy@@QEAA@AEBV_lambda_434b970588f6a8d52b955c060ffae1ef_@@PEAV1@PEAX@Z @ 0x18010BBE8 (--0-$InvokeHelper@V_lambda_434b970588f6a8d52b955c060ffae1ef_@@@CSafeElementProxy@@QEAA@AEBV_lamb.c)
 *     ??1?$InvokeHelper@V_lambda_434b970588f6a8d52b955c060ffae1ef_@@@CSafeElementProxy@@UEAA@XZ @ 0x18010BC78 (--1-$InvokeHelper@V_lambda_434b970588f6a8d52b955c060ffae1ef_@@@CSafeElementProxy@@UEAA@XZ.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CSafeElementProxy::Invoke<_lambda_434b970588f6a8d52b955c060ffae1ef_>(__int64 a1, __int64 a2)
{
  HANDLE Event; // rax
  void *v5; // rdi
  signed int v6; // ebx
  __int64 v8; // rax
  _DWORD v9[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+28h] [rbp-40h]
  int v11; // [rsp+30h] [rbp-38h]
  _BYTE *v12; // [rsp+38h] [rbp-30h]
  _BYTE v13[40]; // [rsp+40h] [rbp-28h] BYREF

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 36) )
  {
    if ( *(_QWORD *)(a1 + 24) )
    {
      CSafeElementProxy::InvokeHelper<_lambda_434b970588f6a8d52b955c060ffae1ef_>::InvokeHelper<_lambda_434b970588f6a8d52b955c060ffae1ef_>(
        v13,
        a2,
        a1,
        0LL);
      memset_0(v9, 0, 0x20uLL);
      v8 = *(_QWORD *)(a1 + 24);
      v11 = 0;
      v10 = v8;
      v12 = v13;
      v9[0] = 32;
      v9[1] = 33792;
      v6 = (unsigned int)DUserSendEvent(v9, 0LL) != 262145 ? 0x80004005 : 0;
      CSafeElementProxy::InvokeHelper<_lambda_434b970588f6a8d52b955c060ffae1ef_>::~InvokeHelper<_lambda_434b970588f6a8d52b955c060ffae1ef_>(v13);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  else
  {
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    v5 = Event;
    if ( Event )
    {
      v6 = CSafeElementProxy::InvokeAsync<_lambda_434b970588f6a8d52b955c060ffae1ef_>(
             (RTL_SRWLOCK *)a1,
             a2,
             (__int64)Event);
      if ( v6 >= 0 )
        v6 = WaitForSingleObject(v5, 0xFFFFFFFF) != 0 ? 0x8000FFFF : 0;
      CloseHandle(v5);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v6;
}
