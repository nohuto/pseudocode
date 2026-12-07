/*
 * XREFs of ??$TopLevelWindow3D_StartAnimation@AEAW4WindowAnimationType@CTopLevelWindow3D@@@UDwmTrace@@SAXAEAW4WindowAnimationType@CTopLevelWindow3D@@@Z
 * Callers:
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?get@?$static_lazy@VUDwmTrace@@@details@wil@@QEAAPEAVUDwmTrace@@P6AXXZ@Z
 */

int __fastcall UDwmTrace::TopLevelWindow3D_StartAnimation<enum CTopLevelWindow3D::WindowAnimationType &>(
        int *a1,
        __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rcx
  int v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v3 = (__int64)wil::details::static_lazy<UDwmTrace>::get((__int64)a1, a2);
  v6 = *(_QWORD *)(v3 + 8);
  if ( *(_DWORD *)v6 > 5u && (*(_QWORD *)(v6 + 16) & 0x200000000000LL) != 0 )
  {
    v3 = *(_QWORD *)(v6 + 24) & 0x200000000000LL;
    if ( v3 == *(_QWORD *)(v6 + 24) )
    {
      v8 = *a1;
      v9 = 0x1000000LL;
      LODWORD(v3) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                      v6,
                      byte_18010FD77,
                      v4,
                      v5,
                      (__int64)&v8,
                      (__int64)&v9);
    }
  }
  return v3;
}
