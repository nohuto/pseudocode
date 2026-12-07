/*
 * XREFs of _lambda_6986331782c4a1d23c250123faef507d_::operator()
 * Callers:
 *     _DXGKCALLONEXIT__lambda_6986331782c4a1d23c250123faef507d____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44344@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     _tlgKeywordOn
 *     Feature_Usb4FixDoublePoFxRef__private_IsEnabledDeviceUsageNoInline
 */

unsigned int *__fastcall lambda_6986331782c4a1d23c250123faef507d_::operator()(unsigned int **a1)
{
  __int64 v2; // r9
  unsigned int *v3; // rdx
  unsigned int *v4; // r8
  __int64 v5; // rax
  unsigned __int8 *v6; // rdx
  __int64 v7; // rcx
  unsigned int *v8; // rax
  __int64 v9; // rcx
  __int64 *v10; // rax
  unsigned int *v11; // rdx
  unsigned int *v12; // r8
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned int *v15; // rax
  const GUID **v16; // r8
  unsigned int *result; // rax
  __int64 *v18; // [rsp+40h] [rbp+7h]
  int v19; // [rsp+60h] [rbp+27h] BYREF
  __int64 v20; // [rsp+68h] [rbp+2Fh] BYREF
  _QWORD v21[4]; // [rsp+70h] [rbp+37h] BYREF
  unsigned int v22; // [rsp+A0h] [rbp+67h] BYREF
  int v23; // [rsp+A8h] [rbp+6Fh] BYREF
  unsigned int v24; // [rsp+B0h] [rbp+77h] BYREF
  unsigned int v25; // [rsp+B8h] [rbp+7Fh] BYREF

  if ( !**a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 340;
  }
  if ( (unsigned int)Feature_Usb4FixDoublePoFxRef__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (unsigned int)dword_1401685B8 <= 5 || !tlgKeywordOn((__int64)&dword_1401685B8, 0x400000001000LL) )
    {
      goto LABEL_11;
    }
    v3 = a1[3];
    v4 = *a1;
    v22 = (*a1)[1];
    v23 = *(_DWORD *)(*(_QWORD *)v3 + 32LL);
    v5 = *(_QWORD *)v3;
    v6 = (unsigned __int8 *)&unk_14014AFBA;
    v7 = *(_QWORD *)(v5 + 24);
    v8 = a1[2];
    v20 = v7;
    v9 = *v8;
    v24 = *v8;
    v25 = *v4;
    v18 = &v20;
    v10 = v21;
    v21[0] = 16779264LL;
  }
  else
  {
    if ( (unsigned int)dword_1401685B8 <= 5 || !tlgKeywordOn((__int64)&dword_1401685B8, 0x400000001000LL) )
    {
      goto LABEL_11;
    }
    v11 = a1[3];
    v12 = *a1;
    v22 = (*a1)[1];
    v23 = *(_DWORD *)(*(_QWORD *)v11 + 32LL);
    v13 = *(_QWORD *)v11;
    v6 = (unsigned __int8 *)&unk_14014B042;
    v14 = *(_QWORD *)(v13 + 24);
    v15 = a1[2];
    v21[0] = v14;
    v9 = *v15;
    v24 = *v15;
    v25 = *v12;
    v18 = v21;
    v10 = &v20;
    v20 = 16779264LL;
  }
  v16 = (const GUID **)a1[1];
  v19 = 1;
  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
    v9,
    v6,
    *v16,
    v2,
    (__int64)v10,
    (__int64)&v19,
    (__int64)&v25,
    (__int64)&v24,
    (__int64)v18,
    (__int64)&v23,
    (__int64)&v22);
LABEL_11:
  result = a1[2];
  if ( (*result & 0x80000000) != 0 )
  {
    DxgkLogCodePointPacket(0x7Cu, *result, **a1, (*a1)[1], *(_QWORD *)(*(_QWORD *)a1[3] + 24LL));
    result = (unsigned int *)WdLogSingleEntry2(2LL, **a1, (int)*a1[2]);
    WdLogGlobalForLineNumber = 381;
  }
  return result;
}
