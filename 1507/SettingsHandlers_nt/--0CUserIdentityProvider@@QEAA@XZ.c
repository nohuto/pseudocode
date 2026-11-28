/*
 * XREFs of ??0CUserIdentityProvider@@QEAA@XZ @ 0x18019FAE0
 * Callers:
 *     ??$Make@VCUserIdentityProvider@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCUserIdentityProvider@@@12@XZ @ 0x18019F4CC (--$Make@VCUserIdentityProvider@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCUserIdentityProvider@@@1.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

CUserIdentityProvider *__fastcall CUserIdentityProvider::CUserIdentityProvider(CUserIdentityProvider *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CUserIdentityProvider *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInitializeWithWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CUserIdentityProvider::`vftable';
  InitializeSRWLock((PSRWLOCK)this + 4);
  *((_QWORD *)this + 5) = 0LL;
  result = this;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  return result;
}
