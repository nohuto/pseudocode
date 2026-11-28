/*
 * XREFs of ??$_CreateBindContextForContactCore@UIContact2@Contacts@ApplicationModel@Windows@@@CContactPickerUI@@AEAAJPEAUIContact2@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@PEAPEAUIBindCtx@@@Z @ 0x1803F3990
 * Callers:
 *     ?_CreateBindContextForContact@CContactPickerUI@@AEAAJPEAUIContact2@Contacts@ApplicationModel@Windows@@PEAPEAUIBindCtx@@@Z @ 0x1803F4678 (-_CreateBindContextForContact@CContactPickerUI@@AEAAJPEAUIContact2@Contacts@ApplicationModel@Win.c)
 * Callees:
 *     BindCtx_CreateWithObjectParam @ 0x18002448C (BindCtx_CreateWithObjectParam.c)
 *     BindCtx_AddObjectParam @ 0x180024538 (BindCtx_AddObjectParam.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18007C7F0 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CPersistContact_CreateForSerialization@@YAJPEAUIContact2@Contacts@ApplicationModel@Windows@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D2CF4 (-CPersistContact_CreateForSerialization@@YAJPEAUIContact2@Contacts@ApplicationModel@Windows@@AEB.c)
 *     ??$As@UIRandomAccessStreamReference@Streams@Storage@Windows@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIRandomAccessStreamReference@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F3218 (--$As@UIRandomAccessStreamReference@Streams@Storage@Windows@@@-$ComPtr@UIUnknown@@@WRL@Microsoft.c)
 *     ?_GetPrimaryFieldValue@CContactPickerUI@@AEAAJPEAUIContact2@Contacts@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x1803F47F4 (-_GetPrimaryFieldValue@CContactPickerUI@@AEAAJPEAUIContact2@Contacts@ApplicationModel@Windows@@P.c)
 *     IPropertyStore_SetPersistStream @ 0x18051A104 (IPropertyStore_SetPersistStream.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CContactPickerUI::_CreateBindContextForContactCore<Windows::ApplicationModel::Contacts::IContact2>(
        CContactPickerUI *this,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2,
        HSTRING a3,
        CEdgeUiInput **a4)
{
  volatile int *v7; // rdx
  int Lpcwstr; // edi
  const struct _GUID *v9; // rdx
  volatile int *v10; // rdx
  volatile int *v11; // rdx
  __int64 v12; // rdi
  volatile int *v13; // rdx
  PCWSTR StringRawBuffer; // rax
  __int64 v15; // rdx
  CEdgeUiInput *v16; // rbx
  CEdgeUiInput *v18; // [rsp+20h] [rbp-60h] BYREF
  __int64 v19; // [rsp+28h] [rbp-58h] BYREF
  void *v20; // [rsp+30h] [rbp-50h] BYREF
  CDummyUnknown *v21; // [rsp+38h] [rbp-48h] BYREF
  HSTRING string; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int16 *v23; // [rsp+48h] [rbp-38h] BYREF
  HSTRING v24; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int16 *v25; // [rsp+58h] [rbp-28h]
  __int64 v26; // [rsp+70h] [rbp-10h]
  void *ppv; // [rsp+B0h] [rbp+30h] BYREF

  v26 = -2LL;
  v23 = 0LL;
  v24 = a3;
  Lpcwstr = Windows::Internal::String::GetLpcwstr(&v24, (PCWSTR *)&v23);
  if ( Lpcwstr >= 0 )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v20, v7);
    Lpcwstr = CPersistContact_CreateForSerialization(a2, v9, &v20);
    if ( Lpcwstr >= 0 )
    {
      string = 0LL;
      CContactPickerUI::_GetPrimaryFieldValue(this, a2, &string);
      v21 = 0LL;
      v19 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      if ( (**(int (__fastcall ***)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *))a2)(
             a2,
             &GUID_896ab8bf_b6c5_444a_a5f3_ffd4f71f69ba,
             &v19) >= 0 )
      {
        v18 = 0LL;
        v12 = v19;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18, v11);
        if ( (*(int (__fastcall **)(__int64, CEdgeUiInput **))(*(_QWORD *)v12 + 24LL))(v12, &v18) >= 0 )
          Microsoft::WRL::ComPtr<IUnknown>::As<Windows::Storage::Streams::IRandomAccessStreamReference>(
            &v18,
            (__int64 *)&v21);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18, v13);
      }
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
      Lpcwstr = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
      if ( Lpcwstr >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( StringRawBuffer )
        {
          LOWORD(v24) = 31;
          v25 = (unsigned __int16 *)StringRawBuffer;
          (*(void (__fastcall **)(void *, const PROPERTYKEY *, HSTRING *))(*(_QWORD *)ppv + 48LL))(
            ppv,
            &PKEY_FileDescription,
            &v24);
        }
        LOWORD(v24) = 31;
        v25 = v23;
        Lpcwstr = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, HSTRING *))(*(_QWORD *)ppv + 48LL))(
                    ppv,
                    &PKEY_ItemNameDisplay,
                    &v24);
        if ( Lpcwstr >= 0 )
        {
          Lpcwstr = IPropertyStore_SetPersistStream(ppv, v15, v20);
          if ( Lpcwstr >= 0 )
          {
            v18 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
            Lpcwstr = BindCtx_CreateWithObjectParam((__int64)L"ParseAsContact", (__int64)ppv, (LPBC *)&v18);
            if ( Lpcwstr >= 0 )
            {
              v16 = v18;
              if ( v21 )
                Lpcwstr = BindCtx_AddObjectParam((__int64)v18, (__int64)L"ApplicationFileThumbnail", v21);
              if ( Lpcwstr >= 0 )
              {
                if ( v16 )
                  (*(void (__fastcall **)(CEdgeUiInput *))(*(_QWORD *)v16 + 8LL))(v16);
                *a4 = v16;
                Lpcwstr = 0;
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          }
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      Windows::Internal::String::~String(&string);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v20, v10);
  }
  return (unsigned int)Lpcwstr;
}
