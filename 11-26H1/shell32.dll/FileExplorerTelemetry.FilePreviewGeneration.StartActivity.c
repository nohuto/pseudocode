/*
 * XREFs of ?StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXXZ
 * Callers:
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

void __fastcall FileExplorerTelemetry::FilePreviewGeneration::StartActivity(
        FileExplorerTelemetry::FilePreviewGeneration *this)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // rcx
  const struct _tlgProvider_t *v5; // rbx
  __int64 v6; // r8
  const GUID *v7; // rcx
  DWORD CurrentThreadId; // [rsp+30h] [rbp-18h] BYREF
  __int64 v9; // [rsp+38h] [rbp-10h] BYREF

  v2 = (RTL_SRWLOCK *)*((_QWORD *)this + 35);
  if ( v2 )
  {
    v2 += 33;
    AcquireSRWLockExclusive(v2);
  }
  v3 = *((_QWORD *)this + 34);
  if ( *(_DWORD *)FileExplorerLogging::Provider((__int64)this) <= 5u )
  {
    *(_OWORD *)(v3 + 8) = 0LL;
  }
  else
  {
    EtwEventActivityIdControl(3u, (LPGUID)(v3 + 8));
  }
  *(_DWORD *)v3 = 1;
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
  v5 = FileExplorerLogging::Provider(v4);
  if ( *(_DWORD *)v5 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v9 = 0LL;
    v6 = *((_QWORD *)this + 34);
    if ( !*(_BYTE *)(v6 + 4) || _tlgGuidIsZero((const struct _GUID *)(v6 + 24)) )
    {
      v7 = 0LL;
    }
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)v5,
      byte_1806A479E,
      (const GUID *)(v6 + 8),
      v7,
      (__int64)&v9,
      (__int64)&CurrentThreadId);
  }
  if ( !*((_DWORD *)this + 78) )
  {
    wil::details::ThreadFailureCallbackHolder::StartWatching((FileExplorerTelemetry::FilePreviewGeneration *)((char *)this + 288));
  }
}
