/*
 * XREFs of ?_CreateStackItems@CEnumTask@@AEAAJPEAUIItemStore@@PEAPEAUIEnumIDList@@@Z @ 0x18046C5AC
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x18046A980 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHCreateCategoryEnum @ 0x180262EE0 (SHCreateCategoryEnum.c)
 */

__int64 __fastcall CEnumTask::_CreateStackItems(CEnumTask *this, struct IItemStore *a2, struct IEnumIDList **a3)
{
  int v6; // esi
  IUnknown *punkSite; // rax
  int v9[2]; // [rsp+60h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct IItemStore *, _QWORD, _QWORD, __int64, _DWORD, GUID *, int *))(*(_QWORD *)a2 + 72LL))(
         a2,
         0LL,
         0LL,
         2LL,
         0,
         &GUID_7e56debf_4e4a_4ce3_9d33_d62909685063,
         v9);
  if ( v6 >= 0 )
  {
    if ( this )
      punkSite = (IUnknown *)((char *)this + 8);
    else
      punkSite = 0LL;
    v6 = SHCreateCategoryEnum(
           (__int64)a2,
           *(__int64 *)v9,
           (__int64)this + 200,
           -1,
           0,
           *((_DWORD *)this + 42),
           1,
           0LL,
           punkSite,
           (__int64)&GUID_000214f2_0000_0000_c000_000000000046,
           a3);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 16LL))(*(_QWORD *)v9);
  }
  return (unsigned int)v6;
}
