/*
 * XREFs of ??$QueueTask@V_lambda_69a5828deaba8899876eb1b8b82959c1_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_69a5828deaba8899876eb1b8b82959c1_@@@Z
 * Callers:
 *     ??$_MakeAndInitializeOnSTAThread@VLocalSTAServerWrapper@@UIUnknown@@V_lambda_e117d82d43412a9c0c2e4cf3c5211455_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIUnknown@@AEBV_lambda_e117d82d43412a9c0c2e4cf3c5211455_@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_69a5828deaba8899876eb1b8b82959c1_>(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  __int64 v8; // rbx
  unsigned int v9; // edi

  v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  v8 = 0LL;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v6);
    *((_OWORD *)v7 + 1) = *(_OWORD *)a4;
    v7[4] = *(_QWORD *)(a4 + 16);
    *v7 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_69a5828deaba8899876eb1b8b82959c1_>::`vftable';
    v8 = (__int64)v7;
  }
  v9 = SHTaskPoolQueueTask(1LL, a2, 0LL, 0LL, v8, 0LL);
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v9;
}
