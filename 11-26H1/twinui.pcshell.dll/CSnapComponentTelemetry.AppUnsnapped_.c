/*
 * XREFs of ?AppUnsnapped_@CSnapComponentTelemetry@@QEBAXPEBGPEAUHWND__@@@Z
 * Callers:
 *     ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

void __fastcall CSnapComponentTelemetry::AppUnsnapped_(
        CSnapComponentTelemetry *this,
        const unsigned __int16 *a2,
        HWND a3)
{
  int v3; // edi
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // rbx
  const unsigned __int16 *v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10[3]; // [rsp+40h] [rbp-18h] BYREF
  CSnapComponentTelemetry *v11; // [rsp+60h] [rbp+8h] BYREF
  const WCHAR *v12; // [rsp+78h] [rbp+20h] BYREF

  v11 = this;
  v3 = (int)a3;
  v5 = WindowManagementLogging::Provider((__int64)this);
  v6 = (__int64)v5;
  if ( *(_DWORD *)v5 > 5u )
  {
    if ( tlgKeywordOn((__int64)v5, 0x400000000000LL) )
    {
      LODWORD(v11) = v3;
      v12 = SQM::CensorAppID(a2, v7);
      v10[0] = 0x2000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v6,
        byte_18086E50B,
        v8,
        v9,
        (__int64)v10,
        &v12,
        (__int64)&v11);
    }
  }
}
