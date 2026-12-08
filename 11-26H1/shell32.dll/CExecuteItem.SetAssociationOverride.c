/*
 * XREFs of ?SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z
 * Callers:
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExecuteItem::SetAssociationOverride(CExecuteItem *this, __int64 a2, const unsigned __int16 *a3)
{
  HRESULT v5; // esi
  void (__fastcall ***v6)(void *, GUID *, char *); // rbx
  void *ppv[2]; // [rsp+30h] [rbp-28h] BYREF
  CLSID clsid; // [rsp+40h] [rbp-18h] BYREF

  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  clsid = CLSID_QueryAssociations;
  v5 = AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, const unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
           ppv[0],
           0LL,
           a3,
           0LL,
           0LL);
    if ( v5 >= 0 )
    {
      v6 = (void (__fastcall ***)(void *, GUID *, char *))ppv[0];
      SafeRelease<IUpdatableItemSet>((IUnknown *)this + 23);
      if ( v6 )
      {
        (**v6)(v6, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, (char *)this + 184);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  return (unsigned int)v5;
}
