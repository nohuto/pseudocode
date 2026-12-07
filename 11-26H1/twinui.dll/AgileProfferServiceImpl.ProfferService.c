/*
 * XREFs of ?ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$com_agile_query@AEAPEAUIServiceProvider@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIServiceProvider@@W4AgileReferenceOptions@@@Z
 *     ?push_back@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@QEAAX$$QEAUServiceItem@AgileProfferServiceImpl@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall AgileProfferServiceImpl::ProfferService(
        AgileProfferServiceImpl *this,
        const struct _GUID *a2,
        IUnknown *a3,
        unsigned int *a4)
{
  IAgileReference **v6; // rax
  IAgileReference *v7; // rcx
  unsigned int v8; // edx
  IAgileReference *v10; // [rsp+20h] [rbp-58h] BYREF
  IUnknown *v11; // [rsp+28h] [rbp-50h] BYREF
  __int128 v12; // [rsp+30h] [rbp-48h] BYREF
  int v13; // [rsp+40h] [rbp-38h]
  IAgileReference *v14; // [rsp+48h] [rbp-30h]
  int v15; // [rsp+50h] [rbp-28h]

  v11 = a3;
  *a4 = 0;
  v13 = 1;
  v14 = 0LL;
  v15 = 0;
  v12 = (__int128)*a2;
  v6 = wil::com_agile_query<IServiceProvider * &>(&v10, &v11);
  v7 = *v6;
  *v6 = 0LL;
  v14 = v7;
  if ( v10 )
  {
    ((void (__fastcall *)(IAgileReference *))v10->lpVtbl->Release)(v10);
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  v11 = (IUnknown *)((char *)this + 40);
  v13 = *((_DWORD *)this + 12);
  std::vector<AgileProfferServiceImpl::ServiceItem>::push_back((__int64 *)this + 2, (__int64)&v12);
  v8 = *((_DWORD *)this + 12);
  *((_DWORD *)this + 12) = v8 + 1;
  *a4 = v8;
  if ( this != (AgileProfferServiceImpl *)-40LL )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
  }
  if ( v14 )
  {
    ((void (__fastcall *)(IAgileReference *))v14->lpVtbl->Release)(v14);
  }
  return 0LL;
}
