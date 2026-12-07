/*
 * XREFs of ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPosition(
        DataPersistence::CDataPersistence *this,
        char *a2,
        const unsigned __int16 *a3,
        struct IOcclusionBasedApplicationViewPosition **a4)
{
  unsigned __int32 v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  int v9; // eax
  HKEY v11; // rcx
  struct IOcclusionBasedApplicationViewPosition *v12; // [rsp+30h] [rbp-50h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-48h] BYREF
  DWORD cbData; // [rsp+40h] [rbp-40h] BYREF
  BYTE Data[16]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v16; // [rsp+58h] [rbp-28h]
  __int64 v17; // [rsp+68h] [rbp-18h]
  int v18; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *a4 = 0LL;
  v12 = 0LL;
  hKey = 0LL;
  if ( (int)DataPersistence::CDataPersistence::GetRegKey(this, a2, a3, 0, &hKey) < 0 )
  {
    v6 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      364LL,
      (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)0x80070490LL);
    v11 = hKey;
    hKey = 0LL;
    if ( v11 )
    {
      RegCloseKey(v11);
    }
  }
  else
  {
    cbData = 44;
    v17 = 0LL;
    v18 = 0;
    *(_OWORD *)Data = 0LL;
    v16 = 0LL;
    v5 = RegQueryValueExW(hKey, L"Positions", 0LL, 0LL, Data, &cbData);
    if ( v5 )
    {
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             356LL,
             (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
             (const char *)v5);
    }
    else
    {
      if ( cbData == 44 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
        v9 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IOcclusionBasedApplicationViewPosition,tagWINDOWPLACEMENT &>(
               (__int64 *)&v12,
               (__int128 *)Data);
        v6 = v9;
        if ( v9 >= 0 )
        {
          *a4 = v12;
          v12 = 0LL;
          CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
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
        v7,
        (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
        (const char *)v8);
    }
    CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  }
  return v6;
}
