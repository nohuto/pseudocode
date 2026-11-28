/*
 * XREFs of ?IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z @ 0x18052B6E8
 * Callers:
 *     ?InternalResumeRT@CTileActivationTask@@UEAAJXZ @ 0x1802B0FB0 (-InternalResumeRT@CTileActivationTask@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetTargetItem@?A0xc7c578c4@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18052B594 (-GetTargetItem@-A0xc7c578c4@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsVerbRegistered@@YA_NPEAUIQueryAssociations@@PEBG@Z @ 0x18052B62C (-IsVerbRegistered@@YA_NPEAUIQueryAssociations@@PEBG@Z.c)
 */

bool __fastcall IsVerbRegistered(struct IShellItem *this, const unsigned __int16 *a2)
{
  bool v3; // si
  struct IShellItem *v4; // rdx
  void **v5; // r9
  __int64 v6; // rdi
  struct _GUID v8; // [rsp+50h] [rbp+20h] BYREF

  *(_QWORD *)v8.Data4 = 0LL;
  v3 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v8.Data4);
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, unsigned __int8 *))this->lpVtbl->BindToHandler)(
         this,
         0LL,
         &BHID_AssociationArray,
         &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
         v8.Data4) >= 0 )
  {
    v3 = IsVerbRegistered(*(struct IQueryAssociations **)v8.Data4, L"opennewwindow");
    if ( !v3 )
    {
      *(_QWORD *)&v8.Data1 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      if ( (int)`anonymous namespace'::GetTargetItem((_anonymous_namespace_ *)this, v4, &v8, v5) >= 0 )
      {
        v6 = *(_QWORD *)&v8.Data1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v8.Data4);
        if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, unsigned __int8 *))(*(_QWORD *)v6 + 24LL))(
               v6,
               0LL,
               &BHID_AssociationArray,
               &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
               v8.Data4) >= 0 )
          v3 = IsVerbRegistered(*(struct IQueryAssociations **)v8.Data4, L"opennewwindow");
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v8.Data4);
  return v3;
}
