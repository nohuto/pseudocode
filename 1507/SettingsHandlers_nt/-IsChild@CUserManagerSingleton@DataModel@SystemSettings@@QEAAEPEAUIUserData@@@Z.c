/*
 * XREFs of ?IsChild@CUserManagerSingleton@DataModel@SystemSettings@@QEAAEPEAUIUserData@@@Z @ 0x1801DBC94
 * Callers:
 *     ?GetUserListSubtitle@CUserItem@DataModel@SystemSettings@@AEAAJPEAUIUserData@@PEAPEAUHSTRING__@@@Z @ 0x1801C3438 (-GetUserListSubtitle@CUserItem@DataModel@SystemSettings@@AEAAJPEAUIUserData@@PEAPEAUHSTRING__@@@.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180008CB0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x1801DA81C (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 */

char __fastcall SystemSettings::DataModel::CUserManagerSingleton::IsChild(
        SystemSettings::DataModel::CUserManagerSingleton *this,
        struct IUserData *a2)
{
  char v2; // si
  HSTRING v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdi
  int v7; // ebx
  _BYTE v9[8]; // [rsp+20h] [rbp-48h] BYREF
  BSTR bstrString; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v11[8]; // [rsp+30h] [rbp-38h] BYREF
  HSTRING string[4]; // [rsp+38h] [rbp-30h] BYREF

  v2 = 0;
  v9[0] = 0;
  if ( (_QWORD)xmmword_180375160
    || (v4 = *Windows::Internal::StringReference::StringReference(
                string,
                L"Windows.FamilySafety.Internal.FamilySettings"),
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&xmmword_180375160),
        (int)RoGetActivationFactory(v4, &GUID_0f2495e9_edd6_46ef_a1f3_36713f4b5114, &xmmword_180375160) >= 0) )
  {
    v5 = *(_QWORD *)a2;
    bstrString = 0LL;
    if ( (*(int (__fastcall **)(struct IUserData *, const WCHAR *, BSTR *, _BYTE *))(v5 + 88))(
           a2,
           L"SID",
           &bstrString,
           v11) >= 0 )
    {
      v6 = xmmword_180375160;
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, bstrString);
      v7 = (*(__int64 (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v6 + 64LL))(v6, string[0], v9);
      SysFreeString(bstrString);
      if ( v7 >= 0 )
        return v9[0];
    }
  }
  return v2;
}
