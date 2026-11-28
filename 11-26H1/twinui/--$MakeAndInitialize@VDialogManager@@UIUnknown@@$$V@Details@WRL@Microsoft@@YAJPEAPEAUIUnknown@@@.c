/*
 * XREFs of ??$MakeAndInitialize@VDialogManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B3F10
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VDialogManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C4910 (-CreateInstance@-$SimpleClassFactory@VDialogManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x1800359F0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ??0DialogManager@@QEAA@XZ @ 0x1800B3FD8 (--0DialogManager@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FDAFC (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DialogManager,IUnknown,>(_QWORD *a1)
{
  DialogManager *v2; // rax
  DialogManager *v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DialogManager *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (DialogManager *)operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  if ( !v2 )
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v8);
    return 2147942414LL;
  }
  v4 = DialogManager::DialogManager(v2);
  v5 = CImmersiveShellComponent::RegisterServiceInformation(
         (DialogManager *)((char *)v4 + 40),
         &GUID_267942a2_c5d7_429f_9c5b_8bf295b37db5);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(DialogManager *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
LABEL_7:
    (*(void (__fastcall **)(DialogManager *))(*(_QWORD *)v4 + 16LL))(v4);
    return v6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1A,
    (int)"shell\\twinui\\dialogmanager\\lib\\dialogmanager.cpp",
    (const char *)(unsigned int)v5);
  if ( v4 )
    goto LABEL_7;
  return v6;
}
