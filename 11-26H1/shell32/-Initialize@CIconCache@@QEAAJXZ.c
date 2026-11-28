/*
 * XREFs of ?Initialize@CIconCache@@QEAAJXZ @ 0x1800313E0
 * Callers:
 *     IconCacheCreate @ 0x180030740 (IconCacheCreate.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18001A1CC (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Initialize@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ @ 0x1800305D8 (-Initialize@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ.c)
 *     ?_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z @ 0x180031794 (-_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z.c)
 *     ?StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ @ 0x1800319B0 (-StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180031E78 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180031F2C (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?reset@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180033324 (-reset@-$shared_object@V-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??1?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180033380 (--1-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VIc.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800333B4 (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?_SetLayerImageListCallback@CIconCache@@AEAAJXZ @ 0x180033498 (-_SetLayerImageListCallback@CIconCache@@AEAAJXZ.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     ??1InitializeCache@IconCacheTelemetry@@QEAA@XZ @ 0x18022FF74 (--1InitializeCache@IconCacheTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CIconCache::Initialize(CIconCache *this)
{
  struct _HashTable **HashItemTable; // rax
  const unsigned __int16 *v3; // rax
  HDSA v4; // rax
  __int64 v5; // rdx
  unsigned int v6; // ebx
  __int64 v7; // r9
  int v9; // eax
  signed int i; // r14d
  int v11; // eax
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rbx
  int v14; // eax
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, _QWORD, GUID *, char *); // rbx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25[2]; // [rsp+30h] [rbp-D0h] BYREF
  void **v26; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v27[272]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v28[8]; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v29[48]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &v26,
    "InitializeCache");
  v26 = &IconCacheTelemetry::InitializeCache::`vftable';
  IconCacheTelemetry::InitializeCache::StartActivity((IconCacheTelemetry::InitializeCache *)&v26);
  HashItemTable = (struct _HashTable **)CreateHashItemTable(0LL, 0LL);
  *((_QWORD *)this + 7) = HashItemTable;
  if ( !HashItemTable )
  {
    v5 = 1503LL;
    goto LABEL_6;
  }
  v3 = AddHashItem(HashItemTable, L"shell32.dll");
  *((_QWORD *)this + 8) = v3;
  if ( !v3 )
  {
    v6 = -2147024882;
    v23 = 2147942414LL;
    v24 = 1506LL;
LABEL_38:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v24, (int)"shell\\shell32\\iconcache.cpp", (const char *)v23);
LABEL_39:
    IconCacheTelemetry::InitializeCache::~InitializeCache((IconCacheTelemetry::InitializeCache *)&v26);
    return v6;
  }
  v4 = DSA_Create(32, 8);
  *((_QWORD *)this + 5) = v4;
  if ( v4 )
  {
    v9 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Initialize((HDSA *)this + 1);
    v6 = v9;
    if ( v9 < 0 )
    {
      v24 = 1509LL;
    }
    else
    {
      v9 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Initialize((HDSA *)this + 3);
      v6 = v9;
      if ( v9 >= 0 )
      {
        for ( i = 0; ; ++i )
        {
          if ( i >= 6 )
          {
            wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v26, 0LL);
            v26 = &IconCacheTelemetry::InitializeCache::`vftable';
            wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v26);
            wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v29);
            wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v28);
            wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>(v27);
            return 0LL;
          }
          if ( i == 4 )
          {
            v11 = CIconCache::_SetLayerImageListCallback(this);
            v6 = v11;
            if ( v11 < 0 )
            {
              v7 = (unsigned int)v11;
              v5 = 1518LL;
              goto LABEL_7;
            }
            v25[0] = 0LL;
            v12 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(Global_WindowsStorage_Untyped_rgshil() + 32);
            v13 = **v12;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
            v14 = v13(v12, &GUID_5a849419_bda3_4a7a_8e89_115f51917094, v25);
            v6 = v14;
            if ( v14 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x5F1,
                (int)"shell\\shell32\\iconcache.cpp",
                (const char *)(unsigned int)v14);
              v21 = v25[0];
              if ( v25[0] )
              {
                v25[0] = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
              }
              goto LABEL_8;
            }
            v15 = v25[0];
            v16 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, char *))(*(_QWORD *)v25[0] + 32LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
            v17 = v16(v15, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (char *)this + 80);
            v6 = v17;
            if ( v17 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x5F2,
                (int)"shell\\shell32\\iconcache.cpp",
                (const char *)(unsigned int)v17);
              v22 = v25[0];
              if ( v25[0] )
              {
                v25[0] = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
              }
              goto LABEL_8;
            }
            v18 = CIconCache::_SetImageListCallback(this, *((struct IImageList2 **)this + 10), 4u);
            v6 = v18;
            if ( v18 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x5F3,
                (int)"shell\\shell32\\iconcache.cpp",
                (const char *)(unsigned int)v18);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
              goto LABEL_39;
            }
            v19 = v25[0];
            if ( v25[0] )
            {
              v25[0] = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
            }
          }
          else
          {
            v20 = Global_WindowsStorage_Untyped_rgshil();
            v9 = CIconCache::_SetImageListCallback(this, *(struct IImageList2 **)(v20 + 8LL * i), i);
            v6 = v9;
            if ( v9 < 0 )
            {
              v24 = 1527LL;
              goto LABEL_37;
            }
          }
        }
      }
      v24 = 1510LL;
    }
LABEL_37:
    v23 = (unsigned int)v9;
    goto LABEL_38;
  }
  v5 = 1508LL;
LABEL_6:
  v6 = -2147024882;
  v7 = 2147942414LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v5, (int)"shell\\shell32\\iconcache.cpp", (const char *)v7);
LABEL_8:
  v26 = &IconCacheTelemetry::InitializeCache::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v26);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v29);
  wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v28);
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>(v27);
  return v6;
}
