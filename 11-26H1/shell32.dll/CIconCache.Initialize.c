/*
 * XREFs of ?Initialize@CIconCache@@QEAAJXZ
 * Callers:
 *     IconCacheCreate
 * Callees:
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1InitializeCache@IconCacheTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z
 *     ?_SetLayerImageListCallback@CIconCache@@AEAAJXZ
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?Initialize@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_Create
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
  const struct _GUID *v10; // rdx
  __int64 v11; // rcx
  int i; // r14d
  int v13; // eax
  __int64 v14; // rcx
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v16)(_QWORD, GUID *, __int64 *); // rbx
  int v17; // eax
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(__int64, _QWORD, GUID *, char *); // rbx
  int v20; // eax
  const struct _GUID *v21; // r9
  int v22; // eax
  __int64 v23; // rax
  const struct _GUID *v24; // r9
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29[2]; // [rsp+30h] [rbp-D0h] BYREF
  void **v30; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v31[272]; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v32; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v33[48]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v30,
    (__int64)"InitializeCache");
  v30 = &IconCacheTelemetry::InitializeCache::`vftable';
  IconCacheTelemetry::InitializeCache::StartActivity((IconCacheTelemetry::InitializeCache *)&v30);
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
    v27 = 2147942414LL;
    v28 = 1506LL;
LABEL_38:
    wil::details::in1diag3::Return_Hr(retaddr, v28, (__int64)"shell\\shell32\\iconcache.cpp", (const char *)v27);
LABEL_39:
    IconCacheTelemetry::InitializeCache::~InitializeCache((IconCacheTelemetry::InitializeCache *)&v30);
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
      v28 = 1509LL;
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
            wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v30, 0);
            v30 = &IconCacheTelemetry::InitializeCache::`vftable';
            wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v30);
            wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v33);
            wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v32);
            wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v31);
            return 0LL;
          }
          if ( i == 4 )
          {
            v13 = CIconCache::_SetLayerImageListCallback(this, v10);
            v6 = v13;
            if ( v13 < 0 )
            {
              v7 = (unsigned int)v13;
              v5 = 1518LL;
              goto LABEL_7;
            }
            v29[0] = 0LL;
            v15 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(Global_WindowsStorage_Untyped_rgshil(v14) + 32);
            v16 = **v15;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v29);
            v17 = v16(v15, &GUID_5a849419_bda3_4a7a_8e89_115f51917094, v29);
            v6 = v17;
            if ( v17 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1521LL,
                (__int64)"shell\\shell32\\iconcache.cpp",
                (const char *)(unsigned int)v17);
              v25 = v29[0];
              if ( v29[0] )
              {
                v29[0] = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
              }
              goto LABEL_8;
            }
            v18 = v29[0];
            v19 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, char *))(*(_QWORD *)v29[0] + 32LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
            v20 = v19(v18, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (char *)this + 80);
            v6 = v20;
            if ( v20 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1522LL,
                (__int64)"shell\\shell32\\iconcache.cpp",
                (const char *)(unsigned int)v20);
              v26 = v29[0];
              if ( v29[0] )
              {
                v29[0] = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
              }
              goto LABEL_8;
            }
            v22 = CIconCache::_SetImageListCallback(this, *((struct IImageList2 **)this + 10), 4, v21);
            v6 = v22;
            if ( v22 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1523LL,
                (__int64)"shell\\shell32\\iconcache.cpp",
                (const char *)(unsigned int)v22);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v29);
              goto LABEL_39;
            }
            v11 = v29[0];
            if ( v29[0] )
            {
              v29[0] = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
          }
          else
          {
            v23 = Global_WindowsStorage_Untyped_rgshil(v11);
            v9 = CIconCache::_SetImageListCallback(this, *(struct IImageList2 **)(v23 + 8LL * i), i, v24);
            v6 = v9;
            if ( v9 < 0 )
            {
              v28 = 1527LL;
              goto LABEL_37;
            }
          }
        }
      }
      v28 = 1510LL;
    }
LABEL_37:
    v27 = (unsigned int)v9;
    goto LABEL_38;
  }
  v5 = 1508LL;
LABEL_6:
  v6 = -2147024882;
  v7 = 2147942414LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(retaddr, v5, (__int64)"shell\\shell32\\iconcache.cpp", (const char *)v7);
LABEL_8:
  v30 = &IconCacheTelemetry::InitializeCache::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v30);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v33);
  wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v32);
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v31);
  return v6;
}
