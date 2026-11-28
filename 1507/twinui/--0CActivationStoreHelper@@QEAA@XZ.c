/*
 * XREFs of ??0CActivationStoreHelper@@QEAA@XZ @ 0x1801C8814
 * Callers:
 *     ?s_CreateInstance@CActivationStoreHelper@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1801CA05C (-s_CreateInstance@CActivationStoreHelper@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CActivationStoreHelper *__fastcall CActivationStoreHelper::CActivationStoreHelper(CActivationStoreHelper *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActivationStoreHelper,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CActivationStoreHelper::`vftable';
  return this;
}
