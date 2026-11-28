/*
 * XREFs of ?_CheckSecurityZonesStepTwo@CSecurityZoneChecker@@AEAAJKKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0PEAUHWND__@@PEAUIUnknown@@@Z @ 0x18047466C
 * Callers:
 *     ?CheckSecurityZoneUrl@CSecurityZoneChecker@@UEAAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUIInternetSecurityManager@@@Z @ 0x1801B53C0 (-CheckSecurityZoneUrl@CSecurityZoneChecker@@UEAAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUIInterne.c)
 * Callees:
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ @ 0x1800A8624 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ShowSecurityZoneDialog@CSecurityZoneChecker@@UEAAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAH@Z @ 0x180474490 (-ShowSecurityZoneDialog@CSecurityZoneChecker@@UEAAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAH@Z.c)
 */

__int64 __fastcall CSecurityZoneChecker::_CheckSecurityZonesStepTwo(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const unsigned __int16 **a4,
        __int64 a5,
        HWND a6,
        IUnknown *punk)
{
  int v8; // edx
  _QWORD *v9; // r9
  CSecurityZoneChecker *v10; // r11
  const unsigned __int16 *v11; // r9
  int *v12; // rdx
  char v13; // r8
  const unsigned __int16 **v14; // r9
  int v15; // r10d
  CSecurityZoneChecker *v16; // r11
  int pnButton; // [rsp+40h] [rbp-18h] BYREF

  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(a4) )
  {
    if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(v9) )
    {
      if ( (v13 & 4) == 0 )
        goto LABEL_9;
      LODWORD(v12) = CSecurityZoneChecker::ShowSecurityZoneDialog(v16, v15, (int)v12 + 3, *v14, a6, punk, v12);
      if ( (int)v12 >= 0 )
        goto LABEL_9;
    }
  }
  else
  {
    v11 = *a4;
    pnButton = 0;
    LODWORD(v12) = CSecurityZoneChecker::ShowSecurityZoneDialog(v10, v8, 1, v11, a6, punk, &pnButton);
    if ( (int)v12 >= 0 && pnButton != 1 && pnButton != 6 )
LABEL_9:
      LODWORD(v12) = -2147467259;
  }
  return (unsigned int)v12;
}
