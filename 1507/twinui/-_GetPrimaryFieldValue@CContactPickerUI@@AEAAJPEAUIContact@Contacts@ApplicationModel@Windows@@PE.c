/*
 * XREFs of ?_GetPrimaryFieldValue@CContactPickerUI@@AEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x1803F48D0
 * Callers:
 *     ??$_CreateBindContextForContactCore@UIContact@Contacts@ApplicationModel@Windows@@@CContactPickerUI@@AEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@PEAPEAUIBindCtx@@@Z @ 0x1803F3C60 (--$_CreateBindContextForContactCore@UIContact@Contacts@ApplicationModel@Windows@@@CContactPicker.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCKnownContactField@@UIKnownContactFieldStatics@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIKnownContactFieldStatics@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@012@@Z @ 0x1803F3638 (--$MakeAndInitialize@VCKnownContactField@@UIKnownContactFieldStatics@Contacts@Appli_ea_1803F3638.c)
 *     ?get_DesiredFields@CContactPickerUI@@UEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1803F4EE0 (-get_DesiredFields@CContactPickerUI@@UEAAJPEAPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Found.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CContactPickerUI::_GetPrimaryFieldValue(CContactPickerUI *this, struct IContact *a2, HSTRING *a3)
{
  int v6; // r14d
  int DesiredFields; // esi
  unsigned int i; // r15d
  unsigned int j; // r15d
  __int64 v10; // rdi
  HSTRING v11; // rdi
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v17; // [rsp+80h] [rbp+40h] BYREF
  int v18; // [rsp+90h] [rbp+50h] BYREF
  HSTRING v19; // [rsp+98h] [rbp+58h] BYREF

  v16[1] = -2LL;
  *a3 = 0LL;
  v6 = 4;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  DesiredFields = CContactPickerUI::get_DesiredFields((char *)this + 40, &v15);
  if ( DesiredFields >= 0 )
  {
    v16[0] = 0LL;
    DesiredFields = Microsoft::WRL::Details::MakeAndInitialize<CKnownContactField,Windows::ApplicationModel::Contacts::IKnownContactFieldStatics>(v16);
    if ( DesiredFields >= 0 )
    {
      DesiredFields = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 56LL))(v15, &v17);
      for ( i = 0; DesiredFields >= 0; ++i )
      {
        if ( i >= v17 || v6 != 4 )
          break;
        v19 = 0LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v15 + 48LL))(v15, i, &v19) >= 0 )
        {
          DesiredFields = (*(__int64 (__fastcall **)(__int64, HSTRING, int *))(*(_QWORD *)v16[0] + 80LL))(
                            v16[0],
                            v19,
                            &v18);
          if ( DesiredFields >= 0 && (unsigned int)(v18 - 3) > 1 )
            v6 = v18;
        }
        Windows::Internal::String::~String(&v19);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
    if ( DesiredFields >= 0 && v6 != 4 )
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      DesiredFields = ((__int64 (__fastcall *)(struct IContact *, __int64 *))a2->lpVtbl[1].GetPath)(a2, &v14);
      if ( DesiredFields >= 0 )
      {
        DesiredFields = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v14 + 56LL))(v14, &v17);
        for ( j = 0; DesiredFields >= 0; ++j )
        {
          if ( j >= v17 || *a3 )
            break;
          v19 = 0LL;
          v10 = v14;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
          DesiredFields = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v10 + 48LL))(v10, j, &v19);
          if ( DesiredFields >= 0 )
          {
            DesiredFields = (*(__int64 (__fastcall **)(HSTRING, int *))(*(_QWORD *)v19 + 48LL))(v19, &v18);
            if ( DesiredFields >= 0 && v18 == v6 )
            {
              v16[0] = 0LL;
              v11 = v19;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
              if ( (**(__int64 (__fastcall ***)(HSTRING, GUID *, __int64 *))v11)(
                     v11,
                     &GUID_9ec00f82_ab6e_4b36_89e3_b23bc0a1dacc,
                     v16) < 0 )
                v12 = (*(__int64 (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)v19 + 72LL))(v19, a3);
              else
                v12 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16[0] + 48LL))(v16[0], a3);
              DesiredFields = v12;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return (unsigned int)DesiredFields;
}
