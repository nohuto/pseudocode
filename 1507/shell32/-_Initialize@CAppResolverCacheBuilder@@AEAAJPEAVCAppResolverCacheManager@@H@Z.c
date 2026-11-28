/*
 * XREFs of ?_Initialize@CAppResolverCacheBuilder@@AEAAJPEAVCAppResolverCacheManager@@H@Z @ 0x1801414BC
 * Callers:
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180140E34 (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 * Callees:
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x1800BB17C (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Cleanup@CAppResolverCacheBuilder@@AEAAXXZ @ 0x180140D60 (-_Cleanup@CAppResolverCacheBuilder@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_Initialize(
        CAppResolverCacheBuilder *this,
        struct CAppResolverCacheManager *a2)
{
  HDSA v4; // rax
  __int64 v5; // rdx
  HDSA v6; // rax
  HDSA v7; // rax
  int v8; // ebx
  HRESULT Instance; // eax
  int v10; // eax
  int ppv; // [rsp+20h] [rbp-18h]
  int ppva; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  CAppResolverCacheBuilder::_Cleanup(this);
  *(_QWORD *)this = a2;
  (*(void (__fastcall **)(struct CAppResolverCacheManager *))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = DSA_Create(4, 50);
  *((_QWORD *)this + 4) = v4;
  if ( !v4 )
  {
    v5 = 245LL;
LABEL_19:
    v8 = -2147024882;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)0x8007000ELL,
      ppv);
    goto LABEL_20;
  }
  v6 = DSA_Create(4, 300);
  *((_QWORD *)this + 2) = v6;
  if ( !v6 )
  {
    v5 = 248LL;
    goto LABEL_19;
  }
  v7 = DSA_Create(4, 10);
  *((_QWORD *)this + 1) = v7;
  if ( !v7 )
  {
    v5 = 252LL;
    goto LABEL_19;
  }
  if ( !CDSA_Base<unsigned long>::Create((HDSA *)this + 3, 10) )
  {
    v5 = 256LL;
    goto LABEL_19;
  }
  v8 = 0;
  if ( !*((_QWORD *)this + 8) && (GetUserDefaultUILanguage() == 1041 || (unsigned __int16)GetUserDefaultLCID() == 1041) )
  {
    Instance = CoCreateInstance(
                 &CLSID_ImePhoneticConversionJpn,
                 0LL,
                 1u,
                 &GUID_6f2cf580_fe12_4c55_9c7f_87024ebfd5f7,
                 (LPVOID *)this + 8);
    v8 = Instance;
    if ( Instance < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x109,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)Instance,
        ppva);
    if ( v8 < 0 )
      goto LABEL_20;
    v10 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 24LL))(*((_QWORD *)this + 8));
    v8 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x10C,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)v10,
        ppva);
  }
  if ( v8 < 0 )
LABEL_20:
    CAppResolverCacheBuilder::_Cleanup(this);
  return (unsigned int)v8;
}
