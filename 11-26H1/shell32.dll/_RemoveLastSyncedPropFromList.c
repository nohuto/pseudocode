/*
 * XREFs of ?_RemoveLastSyncedPropFromList@@YAXPEAUIPropertyDescriptionList@@@Z
 * Callers:
 *     ?_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall _RemoveLastSyncedPropFromList(struct IPropertyDescriptionList *a1)
{
  HRESULT (__stdcall *QueryInterface)(IPropertyDescriptionList *, const IID *const, void **); // rbx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  QueryInterface = a1->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
  if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, GUID *, __int64 *))QueryInterface)(
         a1,
         &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
         &v3) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v3 + 64LL))(v3, &PKEY_Sync_LastSyncedMessage);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
}
