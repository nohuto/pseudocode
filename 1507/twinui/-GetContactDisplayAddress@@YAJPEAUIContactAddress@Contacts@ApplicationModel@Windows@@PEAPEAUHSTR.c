/*
 * XREFs of ?GetContactDisplayAddress@@YAJPEAUIContactAddress@Contacts@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x180236944
 * Callers:
 *     ?RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUHSTRING__@@1PEAUIContactAddress@345@PEAUIShellItem@@PEAUIContactPreferenceManager@2345@@Z @ 0x180237AF0 (-RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAAJPE.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GetContactDisplayAddress(
        struct Windows::ApplicationModel::Contacts::IContactAddress *a1,
        HSTRING *a2)
{
  __int64 v4; // rax
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  HSTRING v10; // rax
  HSTRING string; // [rsp+30h] [rbp+10h] BYREF

  *a2 = 0LL;
  string = 0LL;
  WindowsDeleteString(0LL);
  v4 = *(_QWORD *)a1;
  string = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *))(v4 + 48))(
         a1,
         &string);
  if ( v5 >= 0 )
  {
    if ( WindowsIsStringEmpty(string) )
    {
      WindowsDeleteString(string);
      v6 = *(_QWORD *)a1;
      string = 0LL;
      v5 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *))(v6 + 64))(
             a1,
             &string);
      if ( v5 >= 0 )
      {
        if ( WindowsIsStringEmpty(string) )
        {
          WindowsDeleteString(string);
          v7 = *(_QWORD *)a1;
          string = 0LL;
          v5 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *))(v7 + 112))(
                 a1,
                 &string);
          if ( v5 >= 0 )
          {
            if ( WindowsIsStringEmpty(string) )
            {
              WindowsDeleteString(string);
              v8 = *(_QWORD *)a1;
              string = 0LL;
              v5 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *))(v8 + 80))(
                     a1,
                     &string);
              if ( v5 >= 0 )
              {
                if ( WindowsIsStringEmpty(string) )
                {
                  WindowsDeleteString(string);
                  v9 = *(_QWORD *)a1;
                  string = 0LL;
                  v5 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *))(v9 + 96))(
                         a1,
                         &string);
                }
              }
            }
          }
        }
      }
    }
  }
  v10 = string;
  string = 0LL;
  *a2 = v10;
  WindowsDeleteString(0LL);
  return (unsigned int)v5;
}
