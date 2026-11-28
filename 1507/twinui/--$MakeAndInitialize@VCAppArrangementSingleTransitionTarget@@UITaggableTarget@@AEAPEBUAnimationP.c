/*
 * XREFs of ??$MakeAndInitialize@VCAppArrangementSingleTransitionTarget@@UITaggableTarget@@AEAPEBUAnimationPassState@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUITaggableTarget@@AEAPEBUAnimationPassState@@AEAK@Z @ 0x1801DC158
 * Callers:
 *     CAppTransitionTarget_CreateInstance @ 0x1801DE37C (CAppTransitionTarget_CreateInstance.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CAppTransitionTargetBase@@QEAA@XZ @ 0x1801DC3EC (--0CAppTransitionTargetBase@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppArrangementSingleTransitionTarget,ITaggableTarget,AnimationPassState const * &,unsigned long &>(
        _QWORD *a1,
        _OWORD **a2,
        int *a3)
{
  _DWORD *v6; // rbx
  void *v7; // rax
  _DWORD *v8; // rdi
  _OWORD *v9; // rax
  int v10; // ecx
  __int128 v11; // xmm1
  unsigned int v12; // esi
  void *v14; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v7 = operator new(0x118uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v7;
  v8 = v7;
  if ( v7 )
  {
    CAppTransitionTargetBase::CAppTransitionTargetBase((CAppTransitionTargetBase *)v7);
    v8[66] = 0;
    *((_QWORD *)v8 + 34) = 0LL;
    v6 = v8;
    v14 = 0LL;
    *(_QWORD *)v8 = &CAppArrangementSingleTransitionTarget::`vftable'{for `ITaggableTarget'};
    *((_QWORD *)v8 + 1) = &CAppArrangementSingleTransitionTarget::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>,1,1>'};
    v9 = *a2;
    v10 = *a3;
    *((_OWORD *)v8 + 8) = **a2;
    v11 = v9[1];
    v8[40] = v10;
    *((_OWORD *)v8 + 9) = v11;
    v12 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v8)(v8, &GUID_42b028e4_80cd_42b1_b817_0191712101d7, a1);
  }
  else
  {
    v12 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v14);
  if ( v6 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 16LL))(v6);
  return v12;
}
