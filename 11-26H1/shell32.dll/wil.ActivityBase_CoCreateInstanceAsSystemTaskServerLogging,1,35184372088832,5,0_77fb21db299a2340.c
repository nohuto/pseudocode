/*
 * XREFs of ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 * Callers:
 *     ?Start@CreateObjectTaskDelegate@@UEAAJPEAUIUnknown@@PEAG@Z
 *     ?Start@CreateObjectTaskServer@@UEAAJPEAUIUnknown@@PEAG@Z
 *     ?Stop@CreateObjectTaskDelegate@@UEAAJPEAJ@Z
 *     ?Stop@CreateObjectTaskServer@@UEAAJPEAJ@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@CoCreateInstanceAsSystemTaskServerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     memset_0
 */

void __fastcall wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        _QWORD *a1)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v3; // rcx
  int v4; // esi
  const struct wil::FailureInfo *v5; // rdx
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // rbx
  DWORD CurrentThreadId; // [rsp+40h] [rbp-B8h] BYREF
  int v9; // [rsp+44h] [rbp-B4h] BYREF
  __int64 v10; // [rsp+48h] [rbp-B0h] BYREF
  _BYTE v11[160]; // [rsp+50h] [rbp-A8h] BYREF

  v2 = (RTL_SRWLOCK *)a1[35];
  if ( v2 )
  {
    v2 += 33;
    AcquireSRWLockExclusive(v2);
  }
  v3 = a1[34];
  v4 = *(_DWORD *)(v3 + 248);
  if ( v4 < 1 )
  {
    memset_0(v11, 0, 0x98uLL);
    wil::details::WilFailFast((wil::details *)v11, v5);
  }
  if ( *(int *)(v3 + 72) >= 0 )
  {
    *(_DWORD *)(v3 + 72) = 0;
  }
  *(_DWORD *)(v3 + 248) = v4 - 1;
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
  if ( v4 == 1 )
  {
    (*(void (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
  }
  else
  {
    v6 = CoCreateInstanceAsSystemTaskServerLogging::Provider(v3);
    v7 = (__int64)v6;
    if ( *(_DWORD *)v6 > 5u && tlgKeywordOn((__int64)v6, 0x200000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v9 = 0;
      v10 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v7,
        byte_1806A0968,
        (const GUID *)(a1[34] + 8LL),
        0LL,
        (__int64)&v10,
        (__int64)&v9,
        (__int64)&CurrentThreadId);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)a1);
}
