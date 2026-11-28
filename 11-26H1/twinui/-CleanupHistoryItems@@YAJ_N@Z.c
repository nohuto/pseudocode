/*
 * XREFs of ?CleanupHistoryItems@@YAJ_N@Z @ 0x18038B208
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1a5c691999ad70c6541160434092eb4___::Run @ 0x18038C850 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e1a5c691999ad70c6541160434092eb4___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@_K@Z @ 0x1801888A8 (--$_InsertAt@$$QEAV-$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@VCTemplat.c)
 *     ?UADeleteEntry@@YAJPEBU_GUID@@PEBG@Z @ 0x18019BA6C (-UADeleteEntry@@YAJPEBU_GUID@@PEBG@Z.c)
 *     ??$BinarySearchEx@VCCompareHistoryItems@@@?$CTSimpleFixedArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareHistoryItems@@AEBV?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@PEA_K@Z @ 0x18038ABAC (--$BinarySearchEx@VCCompareHistoryItems@@@-$CTSimpleFixedArray@V-$ComPtr@VCHistoryItem@@@WRL@Mic.c)
 *     ??$MakeAndInitialize@VCHistoryItem@@V1@AEAY0BAE@GAEAU_FILETIME@@@Details@WRL@Microsoft@@YAJPEAPEAVCHistoryItem@@AEAY0BAE@GAEAU_FILETIME@@@Z @ 0x18038AE94 (--$MakeAndInitialize@VCHistoryItem@@V1@AEAY0BAE@GAEAU_FILETIME@@@Details@WRL@Microsoft@@YAJPEAPE.c)
 */

__int64 __fastcall CleanupHistoryItems()
{
  int v0; // edi
  unsigned __int64 v1; // rbx
  __int64 *v2; // rsi
  HANDLE FirstFile; // r14
  __int64 v4; // rdx
  unsigned __int64 i; // r14
  const unsigned __int16 *v6; // r15
  const struct _GUID *v7; // rcx
  __int32 v8; // eax
  __int64 *v9; // r14
  CHistoryItem *v11; // [rsp+38h] [rbp-D0h] BYREF
  CHistoryItem *v12; // [rsp+40h] [rbp-C8h] BYREF
  PWSTR ppszPath; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B8h]
  __int64 v15; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v16; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v18; // [rsp+70h] [rbp-98h]
  __int64 v19; // [rsp+78h] [rbp-90h]
  __int64 v20; // [rsp+80h] [rbp-88h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+88h] [rbp-80h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2D8h] [rbp+1D0h] BYREF

  ppszPath = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v14 = -1LL;
  v15 = -1LL;
  v0 = SHGetKnownFolderPath(&FOLDERID_SearchHistory, 0x8000u, 0LL, &ppszPath);
  if ( v0 >= 0 )
  {
    v0 = PathCchCombine(pszPathOut, 0x104uLL, ppszPath, L"*.lnk");
    if ( v0 >= 0 )
    {
      v1 = 0LL;
      v2 = 0LL;
      v18 = 0LL;
      pv = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      memset_0(&FindFileData, 0, sizeof(FindFileData));
      FirstFile = FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
      if ( FirstFile == (HANDLE)-1LL )
        goto LABEL_9;
      do
      {
        v12 = 0LL;
        PathRemoveExtensionW(FindFileData.cFileName);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
        v0 = Microsoft::WRL::Details::MakeAndInitialize<CHistoryItem,CHistoryItem,unsigned short (&)[260],_FILETIME &>(
               &v12,
               (const unsigned __int16 *)FindFileData.cFileName,
               &FindFileData.ftCreationTime);
        if ( v0 >= 0 )
        {
          v11 = v12;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v11);
          v16 = 0LL;
          CTSimpleFixedArray<Microsoft::WRL::ComPtr<CHistoryItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::BinarySearchEx<CCompareHistoryItems>(
            &pv,
            v4,
            (__int64)&v11,
            &v16);
          v0 = CTSimpleArray<Microsoft::WRL::ComPtr<CTemplateFile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CTemplateFile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CTemplateFile>>>::_InsertAt<Microsoft::WRL::ComPtr<CTemplateFile> &&>(
                 &pv,
                 &v11,
                 v16);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
      }
      while ( v0 >= 0 && FindNextFileW(FirstFile, &FindFileData) );
      FindClose(FirstFile);
      v1 = v18;
      v2 = (__int64 *)pv;
      if ( v0 >= 0 )
      {
LABEL_9:
        for ( i = 950LL; i < v1; ++i )
        {
          v6 = *(const unsigned __int16 **)(v2[i] + 24);
          if ( PathCchCombine(pszPathOut, 0x104uLL, ppszPath, (PCWSTR)v6) >= 0 )
          {
            UADeleteEntry(v7, v6);
            if ( PathCchAddExtension(pszPathOut, 0x104uLL, L".lnk") >= 0 )
              DeleteFileW(pszPathOut);
          }
        }
        v8 = v1;
        if ( v1 >= 0x3B6 )
          v8 = 950;
        _InterlockedExchange(&dword_1804E0AD0, v8);
      }
      if ( v2 )
      {
        if ( v1 )
        {
          v9 = v2;
          do
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v9++);
            --v1;
          }
          while ( v1 );
        }
        CoTaskMemFree(v2);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  return (unsigned int)v0;
}
