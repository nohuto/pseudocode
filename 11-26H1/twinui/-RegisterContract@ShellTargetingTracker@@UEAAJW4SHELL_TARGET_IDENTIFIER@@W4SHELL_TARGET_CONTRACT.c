/*
 * XREFs of ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x180083FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@KAEBU_GUID@@PEAPEAX@Z @ 0x1800841D8 (-ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_.c)
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x18008E7C4 (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18009632C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ShellTargetingTracker::RegisterContract(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        _DWORD *a5)
{
  _DWORD *v5; // r12
  int v7; // r14d
  int Instance; // eax
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 v15; // rbx
  __int64 v16; // rdx
  char *v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rbx
  unsigned int v22; // eax
  char v23; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  RTL_SRWLOCK *v25; // [rsp+70h] [rbp+30h] BYREF

  v5 = a5;
  v7 = 0;
  a5 = 0LL;
  *v5 = 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  ++*(_DWORD *)(a1 + 144);
  Instance = ContractRegistrationInfo_CreateInstance(a2, a3, a4);
  v12 = Instance;
  if ( Instance >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 136));
    v15 = (__int64)a5;
    v25 = (RTL_SRWLOCK *)(a1 + 136);
    if ( a5 )
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a5 + 8LL))(a5);
    v16 = *(_QWORD *)(a1 + 160);
    if ( v16 == *(_QWORD *)(a1 + 176)
      && (v7 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                 a1 + 152,
                 v16 + 1),
          v7 < 0)
      || (++*(_QWORD *)(a1 + 160), (v17 = (char *)(*(_QWORD *)(a1 + 152) + 8 * (*(_QWORD *)(a1 + 160) - 1LL))) == 0LL)
      || (*(_QWORD *)v17 = 0LL, v17 == &v23) )
    {
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    else
    {
      *(_QWORD *)v17 = v15;
    }
    if ( v7 >= 0 )
    {
      v19 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a5 + 40LL))(a5);
      v20 = (__int64)a5;
      *v5 = v19;
      if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 32LL))(v20) & 1) != 0 )
      {
        v21 = *(_QWORD *)(a1 + 184);
        v22 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a5 + 24LL))(a5);
        ShellTargetingTracker::UpdateTarget(a1 - 112, v22, v21);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v25);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8D,
        (int)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
        (const char *)(unsigned int)v7);
      if ( a1 != -136 )
        ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 136));
      v18 = (__int64)a5;
      if ( a5 )
      {
        a5 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      return (unsigned int)v7;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x89,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
      (const char *)(unsigned int)Instance);
    v13 = (__int64)a5;
    if ( a5 )
    {
      a5 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return v12;
  }
}
