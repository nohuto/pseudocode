/*
 * XREFs of ??1?$StaticStorage@V?$DefaultModule@$04@Details@WRL@Microsoft@@$0A@H@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FCEAC
 * Callers:
 *     _dynamic_atexit_destructor_for__Microsoft::WRL::Details::StaticStorage_Microsoft::WRL::Details::DefaultModule_1__0_int_::instance___ @ 0x1803CB1B0 (_dynamic_atexit_destructor_for__Microsoft--WRL--Details--StaticStorage_Microsoft--WRL--Details--.c)
 *     _dynamic_atexit_destructor_for__Microsoft::WRL::Details::StaticStorage_Microsoft::WRL::Details::DefaultModule_5__0_int_::instance___ @ 0x1803CB290 (_dynamic_atexit_destructor_for__Microsoft--WRL--Details--StaticStorage_Microsoft--W_ea_1803CB290.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::~StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    result = (**(__int64 (__fastcall ***)(__int64, _QWORD))a1)(a1, 0LL);
    *(_BYTE *)(a1 + 8) = 0;
  }
  return result;
}
