/*
 * XREFs of ?ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z @ 0x18008A2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?push_back@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@QEAAX$$QEAUServiceItem@AgileProfferServiceImpl@@@Z @ 0x18008A3E8 (-push_back@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProffer.c)
 *     ??$com_agile_query@AEAPEAUIServiceProvider@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIServiceProvider@@W4AgileReferenceOptions@@@Z @ 0x18008A430 (--$com_agile_query@AEAPEAUIServiceProvider@@@wil@@YA-AV-$com_ptr_t@UIAgileReference@@Uerr_except.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall AgileProfferServiceImpl::ProfferService(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        struct IServiceProvider *a3,
        unsigned int *a4)
{
  __int64 *v6; // rax
  __int64 v7; // rcx
  unsigned int v8; // edx
  IAgileReference *v10; // [rsp+20h] [rbp-58h] BYREF
  struct IServiceProvider *v11; // [rsp+28h] [rbp-50h]
  __int128 v12; // [rsp+30h] [rbp-48h] BYREF
  int Ptr; // [rsp+40h] [rbp-38h]
  __int64 v14; // [rsp+48h] [rbp-30h]
  int v15; // [rsp+50h] [rbp-28h]

  v11 = a3;
  *a4 = 0;
  Ptr = 1;
  v14 = 0LL;
  v15 = 0;
  v12 = (__int128)*a2;
  v6 = (__int64 *)wil::com_agile_query<IServiceProvider * &>(&v10);
  v7 = *v6;
  *v6 = 0LL;
  v14 = v7;
  if ( v10 )
    ((void (__fastcall *)(IAgileReference *))v10->Release)(v10);
  AcquireSRWLockExclusive(this + 5);
  v11 = (struct IServiceProvider *)&this[5];
  Ptr = (int)this[6].Ptr;
  std::vector<AgileProfferServiceImpl::ServiceItem>::push_back(&this[2], &v12);
  v8 = (unsigned int)this[6].Ptr;
  LODWORD(this[6].Ptr) = v8 + 1;
  *a4 = v8;
  if ( this != (RTL_SRWLOCK *)-40LL )
    ReleaseSRWLockExclusive(this + 5);
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  return 0LL;
}
