/*
 * XREFs of ?_CreateInstanceStorageProviderHandler@?A0x52d670aa@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803CFE90
 * Callers:
 *     ?GetHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803CD640 (-GetHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderHandler@CSyncRootManagerCache@@QEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803CD87C (-GetStorageProviderHandler@CSyncRootManagerCache@@QEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderHandlerFromPath@CSyncRootManagerCache@@QEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803CD99C (-GetStorageProviderHandlerFromPath@CSyncRootManagerCache@@QEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHExtCoCreateInstance @ 0x1800BA100 (SHExtCoCreateInstance.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellItemBrowser@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellItemBrowser@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BEB90 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIShellItemBrowser@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??1?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E5790 (--1-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CopyTo@?$ComPtr@UIStorageProviderHandler@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1803CCFD8 (-CopyTo@-$ComPtr@UIStorageProviderHandler@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall `anonymous namespace'::_CreateInstanceStorageProviderHandler(
        const struct _GUID *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 *v7; // rax
  int Instance; // eax
  unsigned int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_QWORD *)&a3->Data1 = 0LL;
  v11 = 0LL;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItemBrowser>>(&v11);
  Instance = SHExtCoCreateInstance(this, 0LL, 0x405u, 1u, &GUID_162c6fb5_44d3_435b_903d_e613fa093fb5, (LPVOID *)v7);
  v9 = Instance;
  if ( Instance >= 0 )
  {
    if ( (int)Microsoft::WRL::ComPtr<IStorageProviderHandler>::CopyTo(&v11, (__int64)a2, (__int64)a3) >= 0 )
      v9 = 0;
    else
      v9 = -2147023728;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x45,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)Instance);
  }
  Microsoft::WRL::ComPtr<ITileViewInformation>::~ComPtr<ITileViewInformation>(&v11);
  return v9;
}
