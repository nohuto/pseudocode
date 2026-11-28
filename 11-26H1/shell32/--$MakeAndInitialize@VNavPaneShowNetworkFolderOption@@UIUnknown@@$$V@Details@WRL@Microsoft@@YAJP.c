/*
 * XREFs of ??$MakeAndInitialize@VNavPaneShowNetworkFolderOption@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803978B8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VNavPaneShowNetworkFolderOption@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180397D50 (-CreateInstance@-$SimpleClassFactory@VNavPaneShowNetworkFolderOption@@$0A@@WRL@Microsoft@@UEAAJP.c)
 * Callees:
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004901C (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VNavPanePinnedFolderOptionBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049FD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VNavPanePinnedFol.c)
 *     InlineIsEqualGUID @ 0x180064680 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VNavPanePinnedFolderOptionBase@@@WRL@Microsoft@@QEAA@XZ @ 0x180397AE0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VNavPanePinnedFolderOptionBase@@@WRL@M.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<NavPaneShowNetworkFolderOption,IUnknown,>(__int64 *a1)
{
  unsigned int v2; // edi
  void *v3; // rax
  __int64 v4; // rbx
  const GUID *v5; // rcx
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  _QWORD *v8; // rax
  volatile int *v9; // rdx
  __int64 v10; // rax
  _QWORD *v11; // rcx
  void *v13; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v3 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = (__int64)v3;
  v13 = v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,NavPanePinnedFolderOptionBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,NavPanePinnedFolderOptionBase>(v3);
    *(_QWORD *)v4 = &NavPaneShowNetworkFolderOption::`vftable'{for `IRegTreeItem'};
    *(_QWORD *)(v4 + 8) = &NavPaneShowThisPCFolderOption::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRegTreeItemWithDefault>'};
    *(_DWORD *)(v4 + 24) = 4;
    *(_DWORD *)(v4 + 28) = 8;
    *(_DWORD *)(v4 + 32) = 16;
    v13 = 0LL;
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v4;
      v10 = *(_QWORD *)v4;
      v11 = (_QWORD *)v4;
    }
    else
    {
      if ( InlineIsEqualGUID(v5, &GUID_a9521922_0812_4d44_9ec3_7fd38c726f3d) )
      {
        v7 = (_QWORD *)v4;
        v8 = (_QWORD *)v4;
      }
      else
      {
        if ( !InlineIsEqualGUID(v6, &GUID_862543d2_3c57_45b2_9e89_10932e15fc70) )
        {
          v2 = -2147467262;
LABEL_12:
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,NavPanePinnedFolderOptionBase>::Release(
            v4,
            v9);
          goto LABEL_13;
        }
        v8 = v7;
      }
      *a1 = (__int64)v8;
      v10 = *v7;
      v11 = v7;
    }
    (*(void (__fastcall **)(_QWORD *))(v10 + 8))(v11);
    goto LABEL_12;
  }
  v2 = -2147024882;
LABEL_13:
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v13);
  return v2;
}
