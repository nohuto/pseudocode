/*
 * XREFs of ??$MakeAndInitialize@VShellTargetingTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B8E0C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VShellTargetingTracker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180313E20 (-CreateInstance@-$SimpleClassFactory@VShellTargetingTracker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkno.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x1800359F0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FDAFC (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ShellTargetingTracker@@QEAA@XZ @ 0x180313B30 (--0ShellTargetingTracker@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ShellTargetingTracker,IUnknown,>(_QWORD *a1)
{
  ShellTargetingTracker *v2; // rax
  unsigned int v3; // ebx
  ShellTargetingTracker *v4; // rax
  ShellTargetingTracker *v5; // rdi
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  ShellTargetingTracker *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (ShellTargetingTracker *)operator new(0x138uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v2;
  if ( v2 )
  {
    v4 = ShellTargetingTracker::ShellTargetingTracker(v2);
    v9 = 0LL;
    v5 = v4;
    v6 = CImmersiveShellComponent::RegisterServiceInformation(
           (ShellTargetingTracker *)((char *)v4 + 40),
           (const struct _GUID *)&SID_ShellTargetingTracker);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v3 = (**(__int64 (__fastcall ***)(ShellTargetingTracker *, GUID *, _QWORD *))v5)(
             v5,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
      (*(void (__fastcall **)(ShellTargetingTracker *))(*(_QWORD *)v5 + 16LL))(v5);
      return v3;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
      (const char *)(unsigned int)v6);
    if ( v5 )
      (*(void (__fastcall **)(ShellTargetingTracker *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v9);
  return v3;
}
