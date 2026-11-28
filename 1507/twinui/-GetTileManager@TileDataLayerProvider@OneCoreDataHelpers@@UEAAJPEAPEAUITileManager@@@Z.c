/*
 * XREFs of ?GetTileManager@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUITileManager@@@Z @ 0x180033AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180033E2C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall OneCoreDataHelpers::TileDataLayerProvider::GetTileManager(
        OneCoreDataHelpers::TileDataLayerProvider *this,
        struct ITileManager **a2)
{
  RTL_SRWLOCK *v2; // r15
  void *v5; // rbx
  struct ITileManager *v6; // rdi
  HRESULT v7; // eax
  unsigned __int32 v8; // r14d
  LPVOID v9; // r14
  __int64 v10; // rbx
  int v12; // eax
  unsigned int v13; // eax
  int v14; // ecx
  bool v15; // bl
  LPVOID v16; // rdi
  int ppv; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  LPVOID v19; // [rsp+70h] [rbp+40h] BYREF
  LPVOID v20; // [rsp+78h] [rbp+48h] BYREF
  char v21; // [rsp+80h] [rbp+50h] BYREF

  *a2 = 0LL;
  v2 = (RTL_SRWLOCK *)((char *)this + 16);
  v19 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 16, &v21);
  v5 = (void *)*((_QWORD *)this + 4);
  if ( v19 != v5 )
  {
    v20 = (LPVOID)*((_QWORD *)this + 4);
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v20);
    v20 = v19;
    v19 = v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v21);
  if ( (*((_BYTE *)this + 48) & 1) != 0 )
    goto LABEL_30;
  v6 = (struct ITileManager *)v19;
  if ( !v19 )
    goto LABEL_5;
  if ( (*((_BYTE *)this + 48) & 2) != 0 )
    goto LABEL_15;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  v12 = (**(__int64 (__fastcall ***)(struct ITileManager *, GUID *, LPVOID *))v6)(
          v6,
          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
          &v20);
  v15 = 1;
  if ( v12 != -2147417848 && v12 != -2147418094 && v12 != -2147418105 )
  {
    v13 = v12 + 2147023179;
    if ( v13 > 9 || (v14 = 545, !_bittest(&v14, v13)) )
      v15 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  if ( v15 )
  {
LABEL_30:
    v16 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v16 + 16LL))(v16);
    }
LABEL_5:
    v7 = CoCreateInstance(
           &GUID_4b6c85f1_a6d9_433a_9789_89ea153626ed,
           0LL,
           4u,
           &GUID_bd3e41ca_2e87_47a8_8ec0_6f0fe76752ac,
           &v19);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x5E,
        (unsigned int)"shell\\lib\\onecoretdlhelpers\\onecoredatahelpers.cpp",
        (const char *)(unsigned int)v7,
        ppv);
      v6 = (struct ITileManager *)v19;
      goto LABEL_18;
    }
    if ( (*((_BYTE *)this + 48) & 1) == 0 )
    {
      AcquireSRWLockExclusive(v2);
      v6 = (struct ITileManager *)v19;
      if ( *((LPVOID *)this + 4) != v19 )
      {
        v9 = v19;
        if ( v19 )
        {
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v19 + 8LL))(v19);
          v6 = (struct ITileManager *)v19;
        }
        v10 = *((_QWORD *)this + 4);
        *((_QWORD *)this + 4) = v9;
        if ( v10 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          v6 = (struct ITileManager *)v19;
        }
      }
      if ( !v2 )
        goto LABEL_15;
      ReleaseSRWLockExclusive(v2);
    }
  }
  v6 = (struct ITileManager *)v19;
LABEL_15:
  if ( v6 )
  {
    (*(void (__fastcall **)(struct ITileManager *))(*(_QWORD *)v6 + 8LL))(v6);
    v6 = (struct ITileManager *)v19;
  }
  *a2 = v6;
  v8 = 0;
LABEL_18:
  if ( v6 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(struct ITileManager *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v8;
}
