/*
 * XREFs of ?WindowMoveResizeCrossfadeAnimationTeardownComplete@UDwmTrace@@SAXXZ
 * Callers:
 *     ?OnPositionAnimationComplete@WindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 * Callees:
 *     ?get@?$static_lazy@VUDwmTrace@@@details@wil@@QEAAPEAVUDwmTrace@@P6AXXZ@Z
 *     __security_check_cookie
 */

void __fastcall UDwmTrace::WindowMoveResizeCrossfadeAnimationTeardownComplete(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // [rsp+38h] [rbp-1h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp+7h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp+17h] BYREF
  void *v6; // [rsp+60h] [rbp+27h]
  int v7; // [rsp+68h] [rbp+2Fh]
  int v8; // [rsp+6Ch] [rbp+33h]
  __int64 *v9; // [rsp+70h] [rbp+37h]
  __int64 v10; // [rsp+78h] [rbp+3Fh]

  v2 = wil::details::static_lazy<UDwmTrace>::get(a1, a2)[1];
  if ( *(_DWORD *)v2 > 5u
    && (*(_QWORD *)(v2 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v2 + 24) & 0x200000000000LL) == *(_QWORD *)(v2 + 24) )
  {
    EventDescriptor.Keyword = 0x200000000000LL;
    v9 = &v3;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = *(_QWORD *)(v2 + 8);
    v3 = 0x1000000LL;
    v10 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v6 = &unk_1801100BF;
    UserData.Reserved = 2;
    v7 = 70;
    v8 = 1;
    EtwEventWriteTransfer(*(_QWORD *)(v2 + 32), &EventDescriptor, 0LL, 0LL, 3u, &UserData);
  }
}
