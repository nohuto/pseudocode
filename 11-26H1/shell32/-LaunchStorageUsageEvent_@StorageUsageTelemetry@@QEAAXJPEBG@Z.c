/*
 * XREFs of ?LaunchStorageUsageEvent_@StorageUsageTelemetry@@QEAAXJPEBG@Z @ 0x18027F520
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801CB360 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z @ 0x18000639C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate.c)
 *     _tlgKeywordOn @ 0x18016F46C (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VStorageUsageTelemetry@@@details@wil@@QEAAPEAVStorageUsageTelemetry@@P6AXXZ@Z @ 0x18027F44C (-get@-$static_lazy@VStorageUsageTelemetry@@@details@wil@@QEAAPEAVStorageUsageTelemetry@@P6AXXZ@Z.c)
 */

void __fastcall StorageUsageTelemetry::LaunchStorageUsageEvent_(
        StorageUsageTelemetry *this,
        int a2,
        const unsigned __int16 *a3)
{
  _DWORD *v5; // rcx
  int v6; // ecx
  __int64 v7[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF
  __int64 v9; // [rsp+78h] [rbp+20h] BYREF

  v8 = (__int64)this;
  v5 = (_DWORD *)wil::details::static_lazy<StorageUsageTelemetry>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_39a1e90d02dfb4ffa8dbcdd0158ecdba_::_lambda_invoker_cdecl_)[1];
  if ( *v5 )
  {
    if ( tlgKeywordOn((__int64)v5, 0x400000000000LL) )
    {
      v9 = (__int64)a3;
      LODWORD(v8) = a2;
      v7[0] = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v6,
        (int)&unk_1806A00CB,
        0,
        0,
        (__int64)v7,
        (__int64)&v8,
        (const WCHAR **)&v9);
    }
  }
}
