/*
 * XREFs of ?TopLevelWindow3D_StartAnimationCompleted@UDwmTrace@@SAXXZ
 * Callers:
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 * Callees:
 *     ?get@?$static_lazy@VUDwmTrace@@@details@wil@@QEAAPEAVUDwmTrace@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

void __fastcall UDwmTrace::TopLevelWindow3D_StartAnimationCompleted(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v5; // [rsp+58h] [rbp-20h]
  __int64 v6; // [rsp+60h] [rbp-18h]

  v2 = wil::details::static_lazy<UDwmTrace>::get(a1, a2)[1];
  if ( *(_DWORD *)v2 > 5u
    && (*(_QWORD *)(v2 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v2 + 24) & 0x200000000000LL) == *(_QWORD *)(v2 + 24) )
  {
    v5 = &v3;
    v6 = 8LL;
    tlgWriteTransfer_EtwEventWriteTransfer(v2, byte_18010FDC5, 0LL, 0LL, 3u, &v4, 0x1000000LL);
  }
}
