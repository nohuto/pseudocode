/*
 * XREFs of _lambda_6e6de6877d08971766f2d1283feebc0c_::__lambda_6e6de6877d08971766f2d1283feebc0c_ @ 0x1801BE074
 * Callers:
 *     _ExperienceManagerUtils::RaiseReactivatedEvent_::_1_::dtor$5 @ 0x180165B88 (_ExperienceManagerUtils--RaiseReactivatedEvent_--_1_--dtor$5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1Reactivate@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x1801BC428 (--1Reactivate@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 */

void __fastcall lambda_6e6de6877d08971766f2d1283feebc0c_::__lambda_6e6de6877d08971766f2d1283feebc0c_(__int64 a1)
{
  volatile int *v2; // rdx

  SingleViewExperienceTelemetry::Reactivate::~Reactivate((volatile signed __int32 **)(a1 + 40));
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((LPSTREAM **)(a1 + 32), v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 24));
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)(a1 + 8));
}
