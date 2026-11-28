/*
 * XREFs of ?IsActive@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NXZ @ 0x180596224
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x1800EDF80 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801AF968 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

char __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::IsActive(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this)
{
  signed __int32 v1; // eax
  char v3; // di
  __int64 v4; // rbx
  RTL_SRWLOCK *v6; // [rsp+20h] [rbp-28h] BYREF
  signed __int32 v7; // [rsp+28h] [rbp-20h] BYREF

  v1 = *((_DWORD *)this + 67);
  v7 = 0;
  v3 = 1;
  _InterlockedCompareExchange(&v7, 1, v1);
  v6 = (RTL_SRWLOCK *)(((unsigned __int64)this + 272) & -(__int64)(TryAcquireSRWLockShared((PSRWLOCK)this + 34) != 0));
  if ( v6 )
    v4 = *((_QWORD *)this + 36);
  else
    v4 = 1LL;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v6);
  if ( v7 == 1 && !v4 && !*((_QWORD *)this + 32) && !*((_QWORD *)this + 31) )
    return 0;
  return v3;
}
