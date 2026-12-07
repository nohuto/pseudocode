/*
 * XREFs of ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z
 *     ?ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@KAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ShellTargetingTracker::RegisterContract(
        __int64 a1,
        enum AgileReferenceOptions a2,
        int a3,
        struct IUnknown *a4,
        _DWORD *a5)
{
  _DWORD *v5; // r12
  int v7; // r14d
  int v11; // r9d
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rcx
  __int64 v16; // rbx
  __int64 v17; // rdx
  char *v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // rbx
  int v23; // eax
  void *v24; // [rsp+20h] [rbp-20h]
  char v25; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  RTL_SRWLOCK *v27; // [rsp+70h] [rbp+30h] BYREF

  v5 = a5;
  v7 = 0;
  a5 = 0LL;
  *v5 = 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  v11 = *(_DWORD *)(a1 + 144);
  *(_DWORD *)(a1 + 144) = v11 + 1;
  v12 = ContractRegistrationInfo_CreateInstance(a2, a3, a4, v11, v24, &a5);
  v13 = v12;
  if ( v12 >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 136));
    v16 = (__int64)a5;
    v27 = (RTL_SRWLOCK *)(a1 + 136);
    if ( a5 )
    {
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a5 + 8LL))(a5);
    }
    v17 = *(_QWORD *)(a1 + 160);
    if ( v17 == *(_QWORD *)(a1 + 176)
      && (v7 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                 a1 + 152,
                 v17 + 1),
          v7 < 0)
      || (++*(_QWORD *)(a1 + 160), (v18 = (char *)(*(_QWORD *)(a1 + 152) + 8 * (*(_QWORD *)(a1 + 160) - 1LL))) == 0LL)
      || (*(_QWORD *)v18 = 0LL, v18 == &v25) )
    {
      if ( v16 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
    else
    {
      *(_QWORD *)v18 = v16;
    }
    if ( v7 >= 0 )
    {
      v20 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a5 + 40LL))(a5);
      v21 = (__int64)a5;
      *v5 = v20;
      if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 32LL))(v21) & 1) != 0 )
      {
        v22 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 184);
        v23 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a5 + 24LL))(a5);
        ShellTargetingTracker::UpdateTarget(a1 - 112, v23, v22);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v27);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        141LL,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
        (const char *)(unsigned int)v7);
      if ( a1 != -136 )
      {
        ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 136));
      }
      v19 = (__int64)a5;
      if ( a5 )
      {
        a5 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      return (unsigned int)v7;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      137LL,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
      (const char *)(unsigned int)v12);
    v14 = (__int64)a5;
    if ( a5 )
    {
      a5 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    return v13;
  }
}
