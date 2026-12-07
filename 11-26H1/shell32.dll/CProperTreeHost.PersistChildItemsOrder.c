/*
 * XREFs of ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1PersistFrequentOrdering@FileExplorerTelemetry@@QEAA@XZ
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?NotifyHomeFolderUpdated@@YAXW4HomeUpdateDirReason@@@Z
 *     ?PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@PersistFrequentOrdering@FileExplorerTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CProperTreeHost::PersistChildItemsOrder(CProperTreeHost *this, int a2, struct IShellItem *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, struct IShellItem *, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  int v12; // eax
  int Instance; // eax
  CAutoDestItemsList *v14; // rcx
  __int64 v15; // rdx
  bool v16; // bl
  int v17; // eax
  __int64 v18; // rdi
  int (__fastcall *v19)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD, __int64 *); // rbx
  LONG v21; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v22[3]; // [rsp+40h] [rbp-C8h] BYREF
  int v23; // [rsp+58h] [rbp-B0h]
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-A0h] BYREF
  struct IObjectCollection *v25; // [rsp+70h] [rbp-98h] BYREF
  __int64 v26; // [rsp+78h] [rbp-90h] BYREF
  __int64 v27; // [rsp+80h] [rbp-88h] BYREF
  _DWORD v28[4]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v29[42]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v29,
    (__int64)"PersistFrequentOrdering");
  v29[0] = &FileExplorerTelemetry::PersistFrequentOrdering::`vftable';
  FileExplorerTelemetry::PersistFrequentOrdering::StartActivity((FileExplorerTelemetry::PersistFrequentOrdering *)v29);
  v6 = CProperTreeHost::EnsureNeededFolders((CProperTreeHost *)((char *)this - 352));
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 2179LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)v8);
    goto LABEL_26;
  }
  v28[0] = 0;
  if ( (*(unsigned int (__fastcall **)(_QWORD, struct IShellItem *, __int64, _DWORD *))(**((_QWORD **)this + 22) + 56LL))(
         *((_QWORD *)this + 22),
         a3,
         0x10000000LL,
         v28) )
  {
    v7 = -2147418113;
    v8 = 2147549183LL;
    v9 = 2183LL;
    goto LABEL_5;
  }
  v24 = 0LL;
  v10 = *((_QWORD *)this + 8);
  v11 = *(__int64 (__fastcall **)(__int64, struct IShellItem *, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v10 + 144LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  v12 = v11(v10, a3, 5LL, &v24);
  v7 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2187LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v12);
LABEL_8:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    goto LABEL_26;
  }
  v25 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  Instance = CShellItemArrayAsCollection_CreateInstance(
               0LL,
               (__int64)&GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               (__int64)&v25);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v15 = 2190LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)Instance);
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    goto LABEL_8;
  }
  v16 = 1;
  while ( v16 )
  {
    v27 = 0LL;
    wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v27, v24, 8u);
    v21 = 0;
    *(_OWORD *)&v22[1] = PKEY_Namespace_GroupId;
    v23 = 2;
    wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v27, (__int128 *)&v22[1], &v21);
    if ( v21 == 69 )
    {
      v17 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))v25->lpVtbl->AddObject)(
              v25,
              v24);
      v7 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2209LL,
          (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
          (const char *)(unsigned int)v17);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        goto LABEL_12;
      }
    }
    v26 = 0LL;
    v18 = *((_QWORD *)this + 8);
    v19 = *(int (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD, __int64 *))(*(_QWORD *)v18 + 144LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v16 = v19(v18, v24, 0LL, &v26) >= 0;
    Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)&v24, &v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  }
  Instance = CAutoDestItemsList::PersistItemsInOrder(v14, v25);
  v7 = Instance;
  if ( Instance < 0 )
  {
    if ( Instance == -2147287007 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      v7 = -2147287007;
      goto LABEL_26;
    }
    v15 = 2221LL;
    goto LABEL_11;
  }
  if ( a2 )
  {
    NotifyHomeFolderUpdated(0);
  }
  wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v29, 0);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  v7 = 0;
LABEL_26:
  FileExplorerTelemetry::PersistFrequentOrdering::~PersistFrequentOrdering((FileExplorerTelemetry::PersistFrequentOrdering *)v29);
  return v7;
}
