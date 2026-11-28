/*
 * XREFs of ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x1800BBEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x18001B988 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18001C3CC (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z @ 0x1800BDD24 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPo.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180101B5C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPosition(
        DataPersistence::CDataPersistence *this,
        char *a2,
        const WCHAR *a3,
        struct IOcclusionBasedApplicationViewPosition **a4)
{
  unsigned __int32 v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  int v9; // eax
  HKEY v11; // rcx
  unsigned int lpData; // [rsp+20h] [rbp-60h]
  struct IOcclusionBasedApplicationViewPosition *v13; // [rsp+30h] [rbp-50h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-48h] BYREF
  DWORD cbData; // [rsp+40h] [rbp-40h] BYREF
  BYTE Data[16]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v17; // [rsp+58h] [rbp-28h]
  __int64 v18; // [rsp+68h] [rbp-18h]
  int v19; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *a4 = 0LL;
  v13 = 0LL;
  hKey = 0LL;
  if ( (int)DataPersistence::CDataPersistence::GetRegKey(this, a2, a3, 0, &hKey) < 0 )
  {
    v6 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16C,
      (int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)0x80070490LL);
    v11 = hKey;
    hKey = 0LL;
    if ( v11 )
      RegCloseKey(v11);
  }
  else
  {
    cbData = 44;
    v18 = 0LL;
    v19 = 0;
    *(_OWORD *)Data = 0LL;
    v17 = 0LL;
    v5 = RegQueryValueExW(hKey, L"Positions", 0LL, 0LL, Data, &cbData);
    if ( v5 )
    {
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x164,
             (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
             (const char *)v5,
             lpData);
    }
    else
    {
      if ( cbData == 44 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
        v9 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IOcclusionBasedApplicationViewPosition,tagWINDOWPLACEMENT &>(
               &v13,
               Data);
        v6 = v9;
        if ( v9 >= 0 )
        {
          *a4 = v13;
          v13 = 0LL;
          CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
          return 0LL;
        }
        v8 = (unsigned int)v9;
        v7 = 359LL;
      }
      else
      {
        v6 = -2147019873;
        v7 = 357LL;
        v8 = 2147947423LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
        (const char *)v8);
    }
    CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  }
  return v6;
}
