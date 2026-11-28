/*
 * XREFs of ?GetAppImpl@TileDataLayerLookup@@AEAAJPEBGPEAU_GUID@@PEAPEAUITileInfo@@@Z @ 0x18004D7A4
 * Callers:
 *     ?GetApp@TileDataLayerLookup@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x18004D450 (-GetApp@TileDataLayerLookup@@UEAAJPEBGPEAPEAUITileInfo@@@Z.c)
 *     ?GetApp@TileDataLayerLookup@@UEAAJPEBGPEAU_GUID@@@Z @ 0x1805B68A0 (-GetApp@TileDataLayerLookup@@UEAAJPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ?EnsureProvider@TileDataLayerLookup@@AEAAJXZ @ 0x18004D97C (-EnsureProvider@TileDataLayerLookup@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800A7220 (-s_LookupEntry@-$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensiti.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800B30F0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C8AC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18055D5DC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18055D5DC.c)
 *     ?DeleteItem@?$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBG@Z @ 0x1805B6864 (-DeleteItem@-$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStrin.c)
 */

__int64 __fastcall TileDataLayerLookup::GetAppImpl(
        TileDataLayerLookup *this,
        const unsigned __int16 *a2,
        struct _GUID *a3,
        struct ITileInfo **a4)
{
  int v7; // eax
  int v8; // ebx
  char *v9; // r12
  char *v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rax
  struct _GUID v13; // xmm6
  __int64 v14; // rdi
  struct ITileInfo *v15; // rax
  int v16; // eax
  __int128 v18; // [rsp+20h] [rbp-50h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-40h] BYREF
  const unsigned __int16 *v20; // [rsp+40h] [rbp-30h] BYREF
  struct ITileInfo *v21; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v20 = a2;
  if ( a3 )
    *a3 = GUID_NULL;
  if ( a4 )
    *a4 = 0LL;
  v7 = TileDataLayerLookup::EnsureProvider(this);
  v8 = v7;
  if ( v7 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 48, &v18);
    v9 = (char *)this + 64;
    Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 64, &v21);
    v10 = (char *)this + 72;
    v8 = -2147319765;
    v11 = *((_QWORD *)this + 11);
    if ( v11
      && (v12 = CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                  v11,
                  *((unsigned int *)this + 19),
                  &v20),
          *(_DWORD *)v12 == 1) )
    {
      v13 = *(struct _GUID *)(v12 + 16);
      v8 = 0;
    }
    else
    {
      v13 = (struct _GUID)v18;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v21);
    if ( v8 >= 0 )
    {
      v21 = 0LL;
      v14 = *((_QWORD *)this + 7);
      *(struct _GUID *)SRWLock = v13;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
      v8 = (*(__int64 (__fastcall **)(__int64, PSRWLOCK *, struct ITileInfo **))(*(_QWORD *)v14 + 48LL))(
             v14,
             SRWLock,
             &v21);
      if ( v8 < 0 )
      {
        wil::srwlock::lock_exclusive(v9, SRWLock);
        v16 = CStringHashTable<_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::DeleteItem(
                v10,
                &v20);
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xB6,
            (unsigned int)"shell\\shell32\\tiledatalayerlookup.cpp",
            (const char *)(unsigned int)v16,
            v18);
        if ( SRWLock[0] )
          ReleaseSRWLockExclusive(SRWLock[0]);
      }
      else
      {
        if ( a3 )
          *a3 = v13;
        v15 = v21;
        v21 = 0LL;
        if ( a4 )
          *a4 = v15;
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
    }
    if ( v8 == -2147023728 || v8 == -2147319765 )
    {
      v8 = -2147023728;
    }
    else if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC2,
        (unsigned int)"shell\\shell32\\tiledatalayerlookup.cpp",
        (const char *)(unsigned int)v8,
        v18);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v18);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x9E,
      (unsigned int)"shell\\shell32\\tiledatalayerlookup.cpp",
      (const char *)(unsigned int)v7,
      v18);
  }
  return (unsigned int)v8;
}
