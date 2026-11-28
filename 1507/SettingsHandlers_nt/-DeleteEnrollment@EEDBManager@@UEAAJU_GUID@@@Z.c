/*
 * XREFs of ?DeleteEnrollment@EEDBManager@@UEAAJU_GUID@@@Z @ 0x180245D80
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?EEDBTrimGuidBracket@@YAJPEBGPEAG@Z @ 0x180245E88 (-EEDBTrimGuidBracket@@YAJPEBGPEAG@Z.c)
 */

__int64 __fastcall EEDBManager::DeleteEnrollment(EEDBManager *this, struct _GUID *a2)
{
  GUID v2; // xmm0
  int v4; // edi
  HKEY v5; // rax
  GUID rguid; // [rsp+30h] [rbp-2D8h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-2C8h] BYREF
  unsigned __int16 v9[40]; // [rsp+90h] [rbp-278h] BYREF
  WCHAR SubKey[264]; // [rsp+E0h] [rbp-228h] BYREF

  v2 = *a2;
  SubKey[0] = 0;
  v9[0] = 0;
  rguid = v2;
  sz[0] = 0;
  if ( StringFromGUID2(&rguid, sz, 39) == 39 )
  {
    v4 = EEDBTrimGuidBracket((const unsigned __int16 *)sz, v9);
    if ( v4 >= 0 )
    {
      v4 = StringCchPrintfW((unsigned __int16 *)SubKey, 260LL, L"%s\\%s", L"Software\\Microsoft\\Enrollments", v9);
      if ( v4 >= 0 )
      {
        v5 = (HKEY)(*(__int64 (__fastcall **)(EEDBManager *))(*(_QWORD *)this + 352LL))(this);
        RegDeleteTreeW(v5, SubKey);
      }
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v4;
}
