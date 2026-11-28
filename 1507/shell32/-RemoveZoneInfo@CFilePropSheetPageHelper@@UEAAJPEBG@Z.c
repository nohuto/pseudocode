/*
 * XREFs of ?RemoveZoneInfo@CFilePropSheetPageHelper@@UEAAJPEBG@Z @ 0x18031B2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18031B494 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     CoCreateInstanceAndLoadFromFile @ 0x18050A914 (CoCreateInstanceAndLoadFromFile.c)
 */

__int64 __fastcall CFilePropSheetPageHelper::RemoveZoneInfo(CFilePropSheetPageHelper *this, const unsigned __int16 *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  unsigned int LastErrorPreRelease; // ebx
  __int64 v6; // rdx
  int v7; // eax
  const char *v8; // r9
  __int64 v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  v4 = CoCreateInstanceAndLoadFromFile(v3, a2, &GUID_cd45f185_1b21_48e2_967b_ead743a8914e, &v10);
  LastErrorPreRelease = v4;
  if ( v4 < 0 )
  {
    v6 = 320LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\shell32\\propsht.h",
      (const char *)(unsigned int)v4);
    goto LABEL_12;
  }
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 40LL))(v10);
  LastErrorPreRelease = v4;
  if ( v4 < 0 )
  {
    v6 = 321LL;
    goto LABEL_5;
  }
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
  v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v10)(
         v10,
         &GUID_0000010b_0000_0000_c000_000000000046,
         &v11);
  LastErrorPreRelease = v7;
  if ( v7 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, const unsigned __int16 *, __int64))(*(_QWORD *)v11 + 48LL))(v11, a2, 1LL) >= 0 )
      LastErrorPreRelease = 0;
    else
      LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                              retaddr,
                              (void *)0x145,
                              (unsigned int)"shell\\shell32\\propsht.h",
                              v8);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x143,
      (__int64)"shell\\shell32\\propsht.h",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
LABEL_12:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  return LastErrorPreRelease;
}
