/*
 * XREFs of _lambda_b257937bd0f16e64a5442e34ce092156_::operator()
 * Callers:
 *     _DXGKCALLONEXIT__lambda_b257937bd0f16e64a5442e34ce092156____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@Z
 *     _tlgKeywordOn
 */

void lambda_b257937bd0f16e64a5442e34ce092156_::operator()()
{
  __int64 v0; // r8
  __int64 v1; // r9
  unsigned int *v2; // rax
  unsigned int v3; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int16 *v4; // [rsp+60h] [rbp+18h] BYREF
  __int64 v5; // [rsp+68h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1401685B8 > 5 && tlgKeywordOn((__int64)&dword_1401685B8, 512LL) )
  {
    v2 = *(unsigned int **)v0;
    v4 = **(unsigned __int16 ***)(v0 + 8);
    v3 = *v2;
    v5 = 2048LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>>(
      v3,
      byte_140148C1B,
      v0,
      v1,
      (__int64)&v5,
      (__int64)&v3,
      &v4);
  }
}
