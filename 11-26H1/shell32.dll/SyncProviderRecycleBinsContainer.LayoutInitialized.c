/*
 * XREFs of ?LayoutInitialized@SyncProviderRecycleBinsContainer@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SyncProviderRecycleBinsContainer::LayoutInitialized(IUnknown **this)
{
  IUnknown **v2; // rsi
  unsigned __int16 v3; // ax
  __int64 Descendent; // rax
  SyncProviderRecycleBinLinks *v5; // r14
  __int64 v6; // rax
  HRESULT v8; // eax
  unsigned int v9; // ebx
  void *v10; // rcx
  void *v11; // rdi
  __int64 (__fastcall *v12)(void *, GUID *, struct IShellFolder **); // rbx
  int v13; // eax
  void *ppvOut; // [rsp+20h] [rbp-30h] BYREF
  struct IShellFolder *v15; // [rsp+28h] [rbp-28h] BYREF
  IUnknown **v16; // [rsp+30h] [rbp-20h] BYREF
  int v17; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v2 = this - 29;
  DirectUI::Element::SetLayoutPos((__int64)(this - 29), 4294967293LL);
  v3 = StrToID((__int64)L"SyncProviderRecycleBinLinks");
  Descendent = DirectUI::Element::FindDescendent((__int64)v2, v3);
  v5 = (SyncProviderRecycleBinLinks *)Descendent;
  if ( !Descendent )
  {
    return 0LL;
  }
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)Descendent + 280LL))(Descendent);
  if ( !(*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v6 + 80LL))(
          v6,
          SyncProviderRecycleBinLinks::Class) )
  {
    return 0LL;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v8 = IUnknown_QueryService(*(this - 2), &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v15 = 0LL;
    v11 = ppvOut;
    v12 = *(__int64 (__fastcall **)(void *, GUID *, struct IShellFolder **))(*(_QWORD *)ppvOut + 40LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v13 = v12(v11, &GUID_000214e6_0000_0000_c000_000000000046, &v15);
    v9 = v13;
    if ( v13 >= 0 )
    {
      v16 = v2;
      v17 = 0;
      DirectUI::Element::StartDefer((__int64)v2, (__int64)&v17);
      if ( (int)SyncProviderRecycleBinLinks::UpdateLocation(v5, (IUnknown *)v15) >= 0 )
      {
        DirectUI::Element::SetLayoutPos((__int64)v2, 3LL);
      }
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      268LL,
      (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      265LL,
      (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)v8);
    v10 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return v9;
}
