/*
 * XREFs of ??1BCryptProvider@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DA4E0
 * Callers:
 *     ??1CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180075CA4 (--1CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VCEventDecoder@Diagnostics@Microsoft@@U?$default_delete@VCEventDecoder@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18008CBA0 (--1-$unique_ptr@VCEventDecoder@Diagnostics@Microsoft@@U-$default_delete@VCEventDecoder@Diagnosti.c)
 *     _Microsoft::Diagnostics::CAsimovTriggerSerializer::CAsimovTriggerSerializer_::_1_::dtor$9 @ 0x1800E74A7 (_Microsoft--Diagnostics--CAsimovTriggerSerializer--CAsimovTriggerSerializer_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CAsimovTriggerSerializer::CAsimovTriggerSerializer_::_1_::dtor$10 @ 0x1800E74BA (_Microsoft--Diagnostics--CAsimovTriggerSerializer--CAsimovTriggerSerializer_--_1_--dtor$10.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18000AD58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::BCryptProvider::~BCryptProvider(BCRYPT_ALG_HANDLE *this)
{
  int v1; // eax
  signed int v2; // eax
  unsigned __int64 v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = BCryptCloseAlgorithmProvider(*this, 0);
  if ( v1 < 0 )
  {
    v2 = RtlNtStatusToDosError(v1);
    v3 = (unsigned __int16)v2 | 0x80070000;
    if ( v2 <= 0 )
      v3 = (unsigned int)v2;
    wil::details::in1diag3::Log_Hr(
      retaddr,
      45LL,
      (__int64)"base\\diagnosis\\diagtrack\\common\\bcryptprovider.cpp",
      (const char *)v3);
  }
}
