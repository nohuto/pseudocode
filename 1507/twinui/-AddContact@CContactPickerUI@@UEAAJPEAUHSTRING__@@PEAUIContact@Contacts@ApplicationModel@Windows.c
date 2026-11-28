/*
 * XREFs of ?AddContact@CContactPickerUI@@UEAAJPEAUHSTRING__@@PEAUIContact@Contacts@ApplicationModel@Windows@@PEAW4AddContactResult@Provider@456@@Z @ 0x1803F40B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$_AddContactCore@UIContact2@Contacts@ApplicationModel@Windows@@@CContactPickerUI@@AEAAJPEAUHSTRING__@@PEAUIContact2@Contacts@ApplicationModel@Windows@@PEAW4AddContactResult@Provider@345@@Z @ 0x1803F3758 (--$_AddContactCore@UIContact2@Contacts@ApplicationModel@Windows@@@CContactPickerUI@@AEAAJPEAUHST.c)
 *     ??$_AddContactCore@UIContact@Contacts@ApplicationModel@Windows@@@CContactPickerUI@@AEAAJPEAUHSTRING__@@PEAUIContact@Contacts@ApplicationModel@Windows@@PEAW4AddContactResult@Provider@345@@Z @ 0x1803F3874 (--$_AddContactCore@UIContact@Contacts@ApplicationModel@Windows@@@CContactPickerUI@@AEAAJPEAUHSTR.c)
 *     ?_SourceType@CContactPickerUI@@AEAAJPEAW4SOURCE_TYPE@@@Z @ 0x1803F4D70 (-_SourceType@CContactPickerUI@@AEAAJPEAW4SOURCE_TYPE@@@Z.c)
 */

__int64 __fastcall CContactPickerUI::AddContact(
        CContactPickerUI *this,
        HSTRING a2,
        struct IContact *a3,
        enum Windows::ApplicationModel::Contacts::Provider::AddContactResult *a4)
{
  CContactPickerUI *v8; // r14
  int v9; // ebx
  volatile int *v10; // rdx
  __int64 v11; // rdi
  volatile int *v12; // rdx
  struct Windows::ApplicationModel::Contacts::IContact2 *v13; // [rsp+20h] [rbp-20h] BYREF
  CEdgeUiInput *v14; // [rsp+28h] [rbp-18h] BYREF
  __int64 v15[2]; // [rsp+30h] [rbp-10h] BYREF
  int v16; // [rsp+70h] [rbp+30h] BYREF

  if ( a3 )
  {
    *(_DWORD *)a4 = 0;
    v8 = (CContactPickerUI *)((char *)this - 40);
    v9 = CContactPickerUI::_SourceType((CContactPickerUI *)((char *)this - 40), (enum SOURCE_TYPE *)&v16);
    if ( v9 >= 0 )
    {
      if ( v16 )
      {
        if ( v16 == 1 )
        {
          v15[0] = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
          v9 = ((__int64 (__fastcall *)(struct IContact *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
                 a3,
                 &GUID_811233d1_3151_4e14_83da_ad47404c0b41,
                 v15);
          if ( v9 >= 0 )
          {
            v14 = 0LL;
            v11 = v15[0];
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14, v10);
            v9 = (*(__int64 (__fastcall **)(__int64, CEdgeUiInput **))(*(_QWORD *)v11 + 48LL))(v11, &v14);
            if ( v9 >= 0 )
            {
              v13 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
              v9 = (**(__int64 (__fastcall ***)(CEdgeUiInput *, GUID *, struct Windows::ApplicationModel::Contacts::IContact2 **))v14)(
                     v14,
                     &GUID_f312f365_bb77_4c94_802d_8328cee40c08,
                     &v13);
              if ( v9 >= 0 )
              {
                v9 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContact2 *, HSTRING))(*(_QWORD *)v13 + 56LL))(
                       v13,
                       a2);
                if ( v9 >= 0 )
                  v9 = CContactPickerUI::_AddContactCore<Windows::ApplicationModel::Contacts::IContact2>(
                         v8,
                         a2,
                         v13,
                         a4);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
            }
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14, v12);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
        }
      }
      else
      {
        return (unsigned int)CContactPickerUI::_AddContactCore<Windows::ApplicationModel::Contacts::IContact>(
                               v8,
                               a2,
                               a3,
                               a4);
      }
    }
    return (unsigned int)v9;
  }
  else
  {
    *(_DWORD *)a4 = 2;
    return 2147942487LL;
  }
}
