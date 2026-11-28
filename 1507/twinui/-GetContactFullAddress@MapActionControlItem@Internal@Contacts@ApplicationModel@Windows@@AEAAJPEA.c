/*
 * XREFs of ?GetContactFullAddress@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContactAddress@345@PEAPEAUHSTRING__@@@Z @ 0x180236AC4
 * Callers:
 *     ?RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUHSTRING__@@1PEAUIContactAddress@345@PEAUIShellItem@@PEAUIContactPreferenceManager@2345@@Z @ 0x180237AF0 (-RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAAJPE.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18022E904 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetContactFullAddress(
        Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *this,
        struct Windows::ApplicationModel::Contacts::IContactAddress *a2,
        HSTRING *a3)
{
  HSTRING v3; // rbx
  __int64 v6; // rax
  int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  PCWSTR StringRawBuffer; // r15
  PCWSTR v13; // r14
  PCWSTR v14; // rsi
  PCWSTR v15; // rdi
  PCWSTR v16; // rax
  HSTRING v18; // [rsp+40h] [rbp-30h] BYREF
  HSTRING v19; // [rsp+48h] [rbp-28h] BYREF
  wchar_t *v20; // [rsp+50h] [rbp-20h] BYREF
  wchar_t *v21[3]; // [rsp+58h] [rbp-18h] BYREF
  HSTRING v22; // [rsp+B0h] [rbp+40h] BYREF
  HSTRING string; // [rsp+B8h] [rbp+48h] BYREF
  HSTRING v24; // [rsp+C0h] [rbp+50h] BYREF
  HSTRING v25; // [rsp+C8h] [rbp+58h] BYREF

  v22 = (HSTRING)this;
  v3 = 0LL;
  *a3 = 0LL;
  v19 = 0LL;
  WindowsDeleteString(0LL);
  v6 = *(_QWORD *)a2;
  v19 = 0LL;
  v7 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *))(v6 + 48))(
         a2,
         &v19);
  if ( v7 >= 0 )
  {
    v18 = 0LL;
    WindowsDeleteString(0LL);
    v8 = *(_QWORD *)a2;
    v18 = 0LL;
    v7 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *))(v8 + 64))(
           a2,
           &v18);
    if ( v7 >= 0 )
    {
      v25 = 0LL;
      WindowsDeleteString(0LL);
      v9 = *(_QWORD *)a2;
      v25 = 0LL;
      v7 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *))(v9 + 80))(
             a2,
             &v25);
      if ( v7 >= 0 )
      {
        v24 = 0LL;
        WindowsDeleteString(0LL);
        v10 = *(_QWORD *)a2;
        v24 = 0LL;
        v7 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *))(v10 + 112))(
               a2,
               &v24);
        if ( v7 >= 0 )
        {
          string = 0LL;
          WindowsDeleteString(0LL);
          v11 = *(_QWORD *)a2;
          string = 0LL;
          v7 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *))(v11 + 96))(
                 a2,
                 &string);
          if ( v7 >= 0 )
          {
            memset(v21, 0, sizeof(v21));
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            v13 = WindowsGetStringRawBuffer(v24, 0LL);
            v14 = WindowsGetStringRawBuffer(v25, 0LL);
            v15 = WindowsGetStringRawBuffer(v18, 0LL);
            v16 = WindowsGetStringRawBuffer(v19, 0LL);
            v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                   v21,
                   L"%s,%s,%s,%s,%s",
                   v16,
                   v15,
                   v14,
                   v13,
                   StringRawBuffer);
            if ( v7 >= 0 )
            {
              v20 = v21[0];
              v22 = 0LL;
              v7 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                     (Microsoft::WRL::Wrappers::HString *)&v22,
                     (const unsigned __int16 **)&v20);
              if ( v7 < 0 )
              {
                v3 = v22;
              }
              else
              {
                *a3 = v22;
                v22 = 0LL;
              }
              WindowsDeleteString(v3);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
          }
          WindowsDeleteString(string);
        }
        WindowsDeleteString(v24);
      }
      WindowsDeleteString(v25);
    }
    WindowsDeleteString(v18);
  }
  WindowsDeleteString(v19);
  return (unsigned int)v7;
}
