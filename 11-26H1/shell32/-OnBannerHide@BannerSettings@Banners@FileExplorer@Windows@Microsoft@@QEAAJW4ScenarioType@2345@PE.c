/*
 * XREFs of ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG_N1@Z @ 0x1805962E0
 * Callers:
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1801DD864 (-UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EV.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801AF968 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1801B01A0 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4ScenarioType@2345@PEBG@Z @ 0x1801F259C (-Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4Scena.c)
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAVBannerMetaData@2345@_N1@Z @ 0x1805963B0 (-Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAVBannerMetaData@2345@_N1.c)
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
  bool v10; // r9
  struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rbx
  __time64_t v17; // rax
  int v18; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v21; // [rsp+60h] [rbp+18h] BYREF

  v21 = a3;
  wil::AcquireSRWLockShared(&v21, (RTL_SRWLOCK *)(a1 + 16));
  v8 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(a1, a2, a5);
  v11 = (struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)v8;
  if ( v8 )
  {
    if ( a4 )
    {
      v15 = *(_DWORD *)a1;
    }
    else
    {
      v16 = *(_QWORD *)(v8 + 32);
      v17 = _time64(0LL);
      v9 = (Microsoft::Windows::FileExplorer::Banners::BannerSettings *)(unsigned int)(int)_o__difftime64(v17, v16);
      v15 = (_DWORD)v9 + *((_DWORD *)v11 + 10);
    }
    *((_DWORD *)v11 + 10) = v15;
    v18 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(v9, v11, 1, v10);
    v12 = v18;
    if ( v18 >= 0 )
    {
      v12 = 0;
      goto LABEL_10;
    }
    v13 = (unsigned int)v18;
    v14 = 1345LL;
  }
  else
  {
    v12 = -2147418113;
    v13 = 2147549183LL;
    v14 = 1343LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (int)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)v13);
LABEL_10:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v21);
  return v12;
}
