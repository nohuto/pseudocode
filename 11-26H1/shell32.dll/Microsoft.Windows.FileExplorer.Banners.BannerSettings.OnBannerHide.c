/*
 * XREFs of ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG_N1@Z
 * Callers:
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4ScenarioType@2345@PEBG@Z
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAVBannerMetaData@2345@_N1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerHide(
        __int64 a1,
        int a2,
        RTL_SRWLOCK *a3,
        char a4,
        __int64 a5)
{
  __int64 v8; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v9; // rcx
  struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *v10; // rdi
  unsigned int v11; // ebx
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rbx
  __time64_t v16; // rax
  int v17; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v20; // [rsp+60h] [rbp+18h] BYREF

  v20 = a3;
  wil::AcquireSRWLockShared(&v20, (RTL_SRWLOCK *)(a1 + 16));
  v8 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(a1, a2, a5);
  v10 = (struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)v8;
  if ( v8 )
  {
    if ( a4 )
    {
      v14 = *(_DWORD *)a1;
    }
    else
    {
      v15 = *(_QWORD *)(v8 + 32);
      v16 = _time64(0LL);
      v9 = (Microsoft::Windows::FileExplorer::Banners::BannerSettings *)(unsigned int)(int)_o__difftime64(v16, v15);
      v14 = (_DWORD)v9 + *((_DWORD *)v10 + 10);
    }
    *((_DWORD *)v10 + 10) = v14;
    v17 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(v9, v10, 1);
    v11 = v17;
    if ( v17 >= 0 )
    {
      v11 = 0;
      goto LABEL_10;
    }
    v12 = (unsigned int)v17;
    v13 = 1345LL;
  }
  else
  {
    v11 = -2147418113;
    v12 = 2147549183LL;
    v13 = 1343LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v13, (__int64)"shell\\shell32\\banners\\datamodel.cpp", (const char *)v12);
LABEL_10:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v20);
  return v11;
}
