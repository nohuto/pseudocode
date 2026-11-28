/*
 * XREFs of ?_ValidateAppointmentRecurrence@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1801D907C
 * Callers:
 *     ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1801D8EEC (-_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointmen.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801D60C4 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::_ValidateAppointmentRecurrence(
        struct Windows::ApplicationModel::Appointments::IAppointment *a1)
{
  int v2; // edi
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v6; // [rsp+50h] [rbp+28h] BYREF
  int v7; // [rsp+58h] [rbp+30h] BYREF
  __int64 v8; // [rsp+60h] [rbp+38h] BYREF
  __int64 v9; // [rsp+68h] [rbp+40h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v2 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Appointments::IAppointment *, __int64 *))(*(_QWORD *)a1 + 168LL))(
         a1,
         &v8);
  if ( v2 >= 0 )
  {
    v3 = v8;
    if ( v8 )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 64LL))(v3, &v9);
      if ( v2 >= 0 )
      {
        if ( v9 )
        {
          v6 = 0LL;
          v4 = v8;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
          v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 80LL))(v4, &v6);
          if ( v2 >= 0 && v6 )
          {
            v2 = -2147024809;
            OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BC9u);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
        }
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 160LL))(v8, &v6);
          if ( v2 >= 0 )
          {
            if ( (unsigned int)(v6 - 1) > 0x1E )
            {
              v2 = -2147024809;
              OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BCBu);
            }
            if ( v2 >= 0 )
            {
              v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 144LL))(v8, &v6);
              if ( v2 >= 0 )
              {
                if ( (unsigned int)(v6 - 1) > 0xB )
                {
                  v2 = -2147024809;
                  OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BCAu);
                }
                if ( v2 >= 0 )
                {
                  v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 112LL))(v8, &v6);
                  if ( v2 >= 0 && !(_DWORD)v6 )
                  {
                    v2 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 48LL))(v8, &v7);
                    if ( v2 >= 0 && ((v7 - 1) & 0xFFFFFFF9) == 0 && v7 != 7 )
                    {
                      v2 = -2147024809;
                      OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BCCu);
                    }
                  }
                }
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)v2;
}
