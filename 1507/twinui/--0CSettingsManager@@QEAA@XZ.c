/*
 * XREFs of ??0CSettingsManager@@QEAA@XZ @ 0x180229050
 * Callers:
 *     ??$MakeAndInitialize@VCSettingsManager@@V1@PEAVCConnectedSearchTransport@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCSettingsManager@@$$QEAPEAVCConnectedSearchTransport@@$$QEAPEBG@Z @ 0x18020594C (--$MakeAndInitialize@VCSettingsManager@@V1@PEAVCConnectedSearchTransport@@PEBG@Details@WRL@Micro.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18007C5CC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623.c)
 */

CSettingsManager *__fastcall CSettingsManager::CSettingsManager(CSettingsManager *this)
{
  CSettingsManager *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  *(_QWORD *)this = &CSettingsManager::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 3);
  InitializeSRWLock((PSRWLOCK)this + 4);
  InitializeSRWLock((PSRWLOCK)this + 5);
  InitializeSRWLock((PSRWLOCK)this + 6);
  InitializeSRWLock((PSRWLOCK)this + 7);
  InitializeSRWLock((PSRWLOCK)this + 8);
  InitializeSRWLock((PSRWLOCK)this + 9);
  *((_QWORD *)this + 10) = 0LL;
  result = this;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 22) = 16777472;
  *((_BYTE *)this + 92) = 1;
  *((_DWORD *)this + 24) = 2;
  *((_DWORD *)this + 25) = 16843008;
  *((_WORD *)this + 52) = 257;
  *((_BYTE *)this + 106) = 1;
  return result;
}
