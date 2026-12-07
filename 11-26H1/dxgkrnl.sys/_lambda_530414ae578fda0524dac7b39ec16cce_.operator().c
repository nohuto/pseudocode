/*
 * XREFs of _lambda_530414ae578fda0524dac7b39ec16cce_::operator()
 * Callers:
 *     _DXGKCALLONEXIT__lambda_530414ae578fda0524dac7b39ec16cce____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     _tlgKeywordOn
 *     Feature_Usb4FixDoublePoFxRef__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall lambda_530414ae578fda0524dac7b39ec16cce_::operator()(__int64 a1)
{
  int *v2; // rcx
  int v3; // edi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int8 *v7; // rdx
  int *v8; // rax
  int v10; // [rsp+60h] [rbp+20h] BYREF
  int v11; // [rsp+68h] [rbp+28h] BYREF
  unsigned int v12; // [rsp+70h] [rbp+30h] BYREF
  __int64 v13; // [rsp+78h] [rbp+38h] BYREF

  v2 = **(int ***)a1;
  if ( v2 )
  {
    v3 = *v2;
  }
  else
  {
    v3 = -1;
  }
  IsEnabledDeviceUsageNoInline = Feature_Usb4FixDoublePoFxRef__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( (unsigned int)dword_1401685B8 > 5 )
    {
      LOBYTE(IsEnabledDeviceUsageNoInline) = tlgKeywordOn((__int64)&dword_1401685B8, 4096LL);
      if ( (_BYTE)IsEnabledDeviceUsageNoInline )
      {
        v7 = (unsigned __int8 *)&unk_14014B0CA;
        v10 = **(_DWORD **)(a1 + 24);
        v11 = v3;
LABEL_11:
        v13 = *(_QWORD *)(**(_QWORD **)(a1 + 16) + 412LL);
        v12 = **(_DWORD **)(a1 + 8);
        LOBYTE(IsEnabledDeviceUsageNoInline) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                                                 v12,
                                                 v7,
                                                 v5,
                                                 v6,
                                                 (__int64)&v12,
                                                 (__int64)&v13,
                                                 (__int64)&v11,
                                                 (__int64)&v10);
      }
    }
  }
  else if ( (unsigned int)dword_1401685B8 > 5 )
  {
    LOBYTE(IsEnabledDeviceUsageNoInline) = tlgKeywordOn((__int64)&dword_1401685B8, 4096LL);
    if ( (_BYTE)IsEnabledDeviceUsageNoInline )
    {
      v8 = *(int **)(a1 + 24);
      v7 = (unsigned __int8 *)&unk_14014B12F;
      v10 = v3;
      v11 = *v8;
      goto LABEL_11;
    }
  }
  return IsEnabledDeviceUsageNoInline;
}
