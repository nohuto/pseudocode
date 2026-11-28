/*
 * XREFs of ?_InitializeContactDisplayName@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@@Z @ 0x1802327A8
 * Callers:
 *     ?_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact@345@PEAUIContactsListManager@2345@@Z @ 0x180232A9C (-_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_InitializeContactDisplayNameFromJobInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@@Z @ 0x180232A1C (-_InitializeContactDisplayNameFromJobInfo@ContactDisplayInformation@Internal@Contacts@Applicatio.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactDisplayName(
        HSTRING *this,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2)
{
  int v4; // edi
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rdi
  HSTRING v9; // rsi
  HSTRING v10; // rbx
  __int64 v11; // rsi
  int v12; // eax
  HSTRING v13; // rcx
  HSTRING v14; // rcx
  __int64 v15; // rsi
  __int64 v17; // [rsp+20h] [rbp-20h] BYREF
  HSTRING v18; // [rsp+28h] [rbp-18h] BYREF
  HSTRING string[2]; // [rsp+30h] [rbp-10h] BYREF
  HSTRING v20; // [rsp+88h] [rbp+48h] BYREF
  HSTRING v21; // [rsp+90h] [rbp+50h] BYREF
  __int64 v22; // [rsp+98h] [rbp+58h] BYREF

  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  v4 = (**(__int64 (__fastcall ***)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *))a2)(
         a2,
         &GUID_f404e97b_9034_453c_8ebf_140a38c86f1d,
         &v22);
  if ( v4 >= 0 )
  {
    v5 = v22;
    v21 = 0LL;
    WindowsDeleteString(0LL);
    v21 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 48LL))(v5, &v21);
    if ( v4 < 0 )
    {
LABEL_27:
      WindowsDeleteString(v21);
      goto LABEL_28;
    }
    v6 = v22;
    v20 = 0LL;
    WindowsDeleteString(0LL);
    v20 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v6 + 64LL))(v6, &v20);
    if ( v4 < 0 )
    {
LABEL_26:
      WindowsDeleteString(v20);
      goto LABEL_27;
    }
    v7 = v22;
    WindowsDeleteString(0LL);
    v18 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 96LL))(v7, &v18);
    if ( v4 < 0 )
    {
LABEL_25:
      WindowsDeleteString(v18);
      goto LABEL_26;
    }
    v8 = v22;
    string[0] = 0LL;
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v8 + 112LL))(v8, string);
    if ( v4 < 0 )
    {
LABEL_24:
      WindowsDeleteString(string[0]);
      goto LABEL_25;
    }
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v4 = (**(__int64 (__fastcall ***)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *))a2)(
           a2,
           &GUID_811233d1_3151_4e14_83da_ad47404c0b41,
           &v17);
    if ( v4 < 0 )
    {
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      goto LABEL_24;
    }
    v9 = v21;
    v10 = v20;
    if ( v21 && v20 )
    {
      v11 = v17;
      WindowsDeleteString(this[6]);
      this[6] = 0LL;
      v12 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v11 + 72LL))(v11, (char *)this + 48);
LABEL_22:
      v4 = v12;
      goto LABEL_23;
    }
    if ( string[0] )
    {
      if ( !v18 || !v21 )
      {
        if ( v20 )
        {
LABEL_14:
          v13 = this[6];
          v20 = 0LL;
          WindowsDeleteString(v13);
          this[6] = v10;
          goto LABEL_23;
        }
LABEL_21:
        v15 = v17;
        WindowsDeleteString(this[6]);
        this[6] = 0LL;
        v12 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v15 + 80LL))(v15, (char *)this + 48);
        goto LABEL_22;
      }
    }
    else if ( v18 )
    {
      if ( !v21 )
        goto LABEL_21;
    }
    else if ( !v21 )
    {
      if ( !v20 )
      {
        v12 = Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactDisplayNameFromJobInfo(
                (Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *)this,
                a2);
        goto LABEL_22;
      }
      goto LABEL_14;
    }
    v14 = this[6];
    v21 = 0LL;
    WindowsDeleteString(v14);
    this[6] = v9;
    goto LABEL_23;
  }
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return (unsigned int)v4;
}
