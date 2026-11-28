/*
 * XREFs of ??$Invoke@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@QEAAJAEBV_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@Z @ 0x18030D670
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_88d3a666e57be32304d20924cbf05013_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18030F150 (-Run@-$CTaskWrapper@V_lambda_88d3a666e57be32304d20924cbf05013_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??$InvokeAsync@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@QEAAJAEBV_lambda_64d73fb7e55f7998fda53d23ce798e10_@@PEAX@Z @ 0x18030D788 (--$InvokeAsync@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ??0?$InvokeHelper@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@QEAA@AEBV_lambda_64d73fb7e55f7998fda53d23ce798e10_@@PEAV1@PEAX@Z @ 0x18030DB64 (--0-$InvokeHelper@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@QEAA@AEBV_lamb.c)
 *     ??1?$InvokeHelper@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@UEAA@XZ @ 0x18030DC80 (--1-$InvokeHelper@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@UEAA@XZ.c)
 */

__int64 __fastcall CSafeElementProxy::Invoke<_lambda_64d73fb7e55f7998fda53d23ce798e10_>(__int64 a1, __int64 a2)
{
  signed int v4; // ebx
  __int64 v5; // rax
  HANDLE Event; // rax
  void *v7; // rdi
  _DWORD v9[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+28h] [rbp-40h]
  int v11; // [rsp+30h] [rbp-38h]
  _BYTE *v12; // [rsp+38h] [rbp-30h]
  _BYTE v13[40]; // [rsp+40h] [rbp-28h] BYREF

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 36) )
  {
    if ( *(_QWORD *)(a1 + 24) )
    {
      CSafeElementProxy::InvokeHelper<_lambda_64d73fb7e55f7998fda53d23ce798e10_>::InvokeHelper<_lambda_64d73fb7e55f7998fda53d23ce798e10_>(
        v13,
        a2,
        a1,
        0LL);
      memset_0(v9, 0, 0x20uLL);
      v5 = *(_QWORD *)(a1 + 24);
      v11 = 0;
      v10 = v5;
      v12 = v13;
      v9[0] = 32;
      v9[1] = 33792;
      v4 = (unsigned int)DUserSendEvent(v9, 0LL) != 262145 ? 0x80004005 : 0;
      CSafeElementProxy::InvokeHelper<_lambda_64d73fb7e55f7998fda53d23ce798e10_>::~InvokeHelper<_lambda_64d73fb7e55f7998fda53d23ce798e10_>(v13);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  else
  {
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    v7 = Event;
    if ( Event )
    {
      v4 = CSafeElementProxy::InvokeAsync<_lambda_64d73fb7e55f7998fda53d23ce798e10_>(a1, a2, Event);
      if ( v4 >= 0 )
        v4 = WaitForSingleObject(v7, 0xFFFFFFFF) != 0 ? 0x8000FFFF : 0;
      CloseHandle(v7);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
