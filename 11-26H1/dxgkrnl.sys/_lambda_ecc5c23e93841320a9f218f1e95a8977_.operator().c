/*
 * XREFs of _lambda_ecc5c23e93841320a9f218f1e95a8977_::operator()
 * Callers:
 *     _DXGKCALLONEXIT__lambda_ecc5c23e93841320a9f218f1e95a8977____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@Z
 *     _tlgKeywordOn
 *     Feature_DisplayMux_SynchronousDiscovery__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall lambda_ecc5c23e93841320a9f218f1e95a8977_::operator()(__int64 a1)
{
  int *v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  char *v5; // rax
  char v6; // cl
  int *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  int *v10; // rax
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+68h] [rbp+18h] BYREF
  unsigned __int16 *v14; // [rsp+70h] [rbp+20h] BYREF
  __int64 v15; // [rsp+78h] [rbp+28h] BYREF

  LODWORD(v2) = Feature_DisplayMux_SynchronousDiscovery__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)v2 )
  {
    if ( (unsigned int)dword_1401685B8 > 5 && tlgKeywordOn((__int64)&dword_1401685B8, 512LL) )
    {
      v5 = *(char **)(a1 + 8);
      v15 = **(_QWORD **)(a1 + 16);
      v6 = *v5;
      v7 = *(int **)a1;
      LOBYTE(v13) = v6;
      LODWORD(v14) = *v7;
      v12 = 2048LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapBuffer<_UNICODE_STRING>>(
        (unsigned int)v14,
        byte_140148CB9,
        v3,
        v4,
        (__int64)&v12,
        (__int64)&v14,
        (__int64)&v13,
        (unsigned __int16 **)&v15);
    }
    v2 = *(int **)(a1 + 24);
    if ( *(_BYTE *)v2 )
    {
      v2 = *(int **)a1;
      if ( **(int **)a1 < 0 )
      {
        v2 = *(int **)(a1 + 32);
        --v2[27];
      }
    }
  }
  else if ( (unsigned int)dword_1401685B8 > 5 )
  {
    LOBYTE(v2) = tlgKeywordOn((__int64)&dword_1401685B8, 512LL);
    if ( (_BYTE)v2 )
    {
      v10 = *(int **)a1;
      v14 = **(unsigned __int16 ***)(a1 + 16);
      v13 = *v10;
      v15 = 2048LL;
      LOBYTE(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>>(
                     v13,
                     byte_140148C6B,
                     v8,
                     v9,
                     (__int64)&v15,
                     (__int64)&v13,
                     &v14);
    }
  }
  return (char)v2;
}
