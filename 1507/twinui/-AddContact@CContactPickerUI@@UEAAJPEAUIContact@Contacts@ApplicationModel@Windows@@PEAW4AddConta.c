/*
 * XREFs of ?AddContact@CContactPickerUI@@UEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@PEAW4AddContactResult@Provider@345@@Z @ 0x1803F4250
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$_AddContactCore@UIContact2@Contacts@ApplicationModel@Windows@@@CContactPickerUI@@AEAAJPEAUHSTRING__@@PEAUIContact2@Contacts@ApplicationModel@Windows@@PEAW4AddContactResult@Provider@345@@Z @ 0x1803F3758 (--$_AddContactCore@UIContact2@Contacts@ApplicationModel@Windows@@@CContactPickerUI@@AEAAJPEAUHST.c)
 *     ??$_AddContactCore@UIContact@Contacts@ApplicationModel@Windows@@@CContactPickerUI@@AEAAJPEAUHSTRING__@@PEAUIContact@Contacts@ApplicationModel@Windows@@PEAW4AddContactResult@Provider@345@@Z @ 0x1803F3874 (--$_AddContactCore@UIContact@Contacts@ApplicationModel@Windows@@@CContactPickerUI@@AEAAJPEAUHSTR.c)
 *     ?_SourceType@CContactPickerUI@@AEAAJPEAW4SOURCE_TYPE@@@Z @ 0x1803F4D70 (-_SourceType@CContactPickerUI@@AEAAJPEAW4SOURCE_TYPE@@@Z.c)
 */

__int64 __fastcall CContactPickerUI::AddContact(
        CContactPickerUI *this,
        struct IContact *a2,
        enum Windows::ApplicationModel::Contacts::Provider::AddContactResult *a3)
{
  int v7; // ebx
  volatile int *v8; // rdx
  __int64 v9; // rdi
  volatile int *v10; // rdx
  struct Windows::ApplicationModel::Contacts::IContact2 *v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h] BYREF
  struct IContact *v13; // [rsp+30h] [rbp-10h] BYREF
  CEdgeUiInput *v14; // [rsp+38h] [rbp-8h] BYREF
  int v15; // [rsp+78h] [rbp+38h] BYREF
  HSTRING string; // [rsp+88h] [rbp+48h] BYREF

  if ( a2 )
  {
    *(_DWORD *)a3 = 0;
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v7 = ((__int64 (__fastcall *)(struct IContact *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_811233d1_3151_4e14_83da_ad47404c0b41,
           &v12);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 40LL))(v12);
      if ( v7 >= 0 )
      {
        v11 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        v7 = ((__int64 (__fastcall *)(struct IContact *, GUID *, struct Windows::ApplicationModel::Contacts::IContact2 **))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_f312f365_bb77_4c94_802d_8328cee40c08,
               &v11);
        if ( v7 >= 0 )
        {
          string = 0LL;
          v7 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContact2 *, HSTRING *))(*(_QWORD *)v11 + 48LL))(
                 v11,
                 &string);
          if ( v7 >= 0 )
          {
            if ( WindowsIsStringEmpty(string) )
            {
              v7 = -2147024809;
              *(_DWORD *)a3 = 2;
            }
            else
            {
              v7 = CContactPickerUI::_SourceType((CContactPickerUI *)((char *)this - 16), (enum SOURCE_TYPE *)&v15);
              if ( v7 >= 0 )
              {
                if ( v15 )
                {
                  if ( v15 == 1 )
                    v7 = CContactPickerUI::_AddContactCore<Windows::ApplicationModel::Contacts::IContact2>(
                           (CContactPickerUI *)((char *)this - 16),
                           string,
                           v11,
                           a3);
                }
                else
                {
                  v14 = 0LL;
                  v9 = v12;
                  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14, v8);
                  v7 = (*(__int64 (__fastcall **)(__int64, CEdgeUiInput **))(*(_QWORD *)v9 + 24LL))(v9, &v14);
                  if ( v7 >= 0 )
                  {
                    v13 = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
                    v7 = (**(__int64 (__fastcall ***)(CEdgeUiInput *, GUID *, struct IContact **))v14)(
                           v14,
                           &GUID_ec0072f3_2118_4049_9ebc_17f0ab692b64,
                           &v13);
                    if ( v7 >= 0 )
                      v7 = CContactPickerUI::_AddContactCore<Windows::ApplicationModel::Contacts::IContact>(
                             (CContactPickerUI *)((char *)this - 16),
                             string,
                             v13,
                             a3);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
                  }
                  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14, v10);
                }
              }
            }
          }
          Windows::Internal::String::~String(&string);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    return (unsigned int)v7;
  }
  else
  {
    *(_DWORD *)a3 = 2;
    return 2147942487LL;
  }
}
