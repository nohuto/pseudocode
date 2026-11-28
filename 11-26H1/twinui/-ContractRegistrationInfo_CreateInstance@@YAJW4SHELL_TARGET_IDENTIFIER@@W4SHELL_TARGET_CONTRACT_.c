/*
 * XREFs of ?ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@KAEBU_GUID@@PEAPEAX@Z @ 0x1800841D8
 * Callers:
 *     ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x180083FC0 (-RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ContractRegisterInfo@@QEAA@XZ @ 0x180084374 (--0ContractRegisterInfo@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ContractRegisterInfo@@QEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@K@Z @ 0x18008440C (-RuntimeClassInitialize@ContractRegisterInfo@@QEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CON.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FDAFC (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ContractRegistrationInfo_CreateInstance(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        _QWORD *a6)
{
  _QWORD *v6; // rsi
  ContractRegisterInfo *v11; // rax
  int v12; // edi
  ContractRegisterInfo *v13; // rax
  ContractRegisterInfo *v14; // rbx
  __int64 v15; // rcx
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = a6;
  a6 = 0LL;
  *v6 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a6);
  a6 = 0LL;
  v11 = (ContractRegisterInfo *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v11 )
  {
    v12 = -2147024882;
    goto LABEL_8;
  }
  v13 = ContractRegisterInfo::ContractRegisterInfo(v11);
  a5 = 0LL;
  v14 = v13;
  v12 = ContractRegisterInfo::RuntimeClassInitialize(v13, a1, a2, a3, a4);
  if ( v12 < 0 )
  {
    if ( v14 )
      (*(void (__fastcall **)(ContractRegisterInfo *))(*(_QWORD *)v14 + 16LL))(v14);
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&a5);
    goto LABEL_8;
  }
  v12 = (**(__int64 (__fastcall ***)(ContractRegisterInfo *, GUID *, _QWORD **))v14)(
          v14,
          &GUID_18b61923_3bcd_47eb_9e12_d0a60062921a,
          &a6);
  (*(void (__fastcall **)(ContractRegisterInfo *))(*(_QWORD *)v14 + 16LL))(v14);
  if ( v12 < 0 )
  {
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
      (const char *)(unsigned int)v12);
    v15 = (__int64)a6;
    if ( a6 )
    {
      a6 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    return (unsigned int)v12;
  }
  v17 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*a6)(a6, &GUID_18b61923_3bcd_47eb_9e12_d0a60062921a, v6);
  v18 = v17;
  if ( v17 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
      (const char *)(unsigned int)v17);
  v19 = (__int64)a6;
  if ( a6 )
  {
    a6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return v18;
}
