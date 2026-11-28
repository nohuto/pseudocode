/*
 * XREFs of ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1804215BC
 * Callers:
 *     ??$_PrepareForAsyncOperation@PEAUHSTRING__@@@CContactPicker@@AEAAJW4PICKER_SELECTION_MODE_FLAGS@@0PEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1803B4F08 (--$_PrepareForAsyncOperation@PEAUHSTRING__@@@CContactPicker@@AEAAJW4PICKER_SELECTION_MODE_FLAGS@.c)
 *     ??$_PrepareForAsyncOperation@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@CContactPicker@@AEAAJW4PICKER_SELECTION_MODE_FLAGS@@0PEAU?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803B4FEC (--$_PrepareForAsyncOperation@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@CContactPick.c)
 *     ?PickMultipleFilesAsync@CFileOpenPicker@@UEAAJPEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x180409DD0 (-PickMultipleFilesAsync@CFileOpenPicker@@UEAAJPEAPEAU-$IAsyncOperation@PEAU-$IVectorView@PEAVSto.c)
 *     ?PickSaveFileAsync@CFileSavePicker@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@Z @ 0x180409F80 (-PickSaveFileAsync@CFileSavePicker@@UEAAJPEAPEAU-$IAsyncOperation@PEAVStorageFile@Storage@Window.c)
 *     ?PickSingleFileAsync@CFileOpenPicker@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@Z @ 0x18040A250 (-PickSingleFileAsync@CFileOpenPicker@@UEAAJPEAPEAU-$IAsyncOperation@PEAVStorageFile@Storage@Wind.c)
 *     ?PickSingleFolderAsync@CFolderPicker@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x18040A2E0 (-PickSingleFolderAsync@CFolderPicker@@UEAAJPEAPEAU-$IAsyncOperation@PEAVStorageFolder@Storage@Wi.c)
 *     ?PrepopulateCallingAppData@CCachedFileUpdateManager@@UEAAJPEAUHSTRING__@@0@Z @ 0x18040A3B0 (-PrepopulateCallingAppData@CCachedFileUpdateManager@@UEAAJPEAUHSTRING__@@0@Z.c)
 *     ?UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EPEAUIInspectable@@1PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x18040C6C0 (-UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EP.c)
 *     ?RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1804BAC00 (-RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU-$IAsyncOperation@PEAVStorageFolder@Storag.c)
 * Callees:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180051148 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180074D10 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z @ 0x18053B6C4 (-IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z.c)
 *     ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x180548774 (-GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z.c)
 *     ?GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z @ 0x180548AC0 (-GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCallerInformation::PopulateFromCallingProcess(
        CCallerInformation *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int CallerProcessImageName; // edi
  unsigned __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  int CallingProcessAppId; // eax
  unsigned int *v12; // r8
  unsigned __int16 **v13; // rdx
  int CallingProcessPackageFullName; // edi
  unsigned __int16 *v15; // rbx
  unsigned __int16 **v16; // rdx
  __int64 v17; // rcx
  unsigned __int64 v18; // r9
  const unsigned __int16 *v19; // r8
  LPVOID v20; // rcx
  unsigned __int16 *v21; // rcx
  LPVOID v22; // rcx
  unsigned __int16 *v23; // rcx
  LPVOID v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned __int16 **v27; // r14
  __int64 v29; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v31; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v32; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v33; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v34; // [rsp+50h] [rbp-B0h] BYREF
  DWORD dwSize; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+60h] [rbp-A0h]
  WCHAR ExeName[264]; // [rsp+70h] [rbp-90h] BYREF

  v36 = -2LL;
  if ( *((_BYTE *)this + 48) )
    return 0;
  *((_BYTE *)this + 48) = 1;
  v33 = 0LL;
  v34 = 0LL;
  pv = 0LL;
  v7 = -1LL;
  if ( a2 )
  {
    CoTaskMemFree(0LL);
    v10 = -1LL;
    do
      ++v10;
    while ( a2[v10] );
    CallingProcessAppId = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, a2, v10, v29, &v33);
  }
  else
  {
    CoTaskMemFree(0LL);
    CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((unsigned int **)&v33, v13);
  }
  CallingProcessPackageFullName = CallingProcessAppId;
  v15 = v33;
  if ( CallingProcessAppId >= 0 )
  {
    CoTaskMemFree(0LL);
    CallingProcessPackageFullName = ParseAppUserModelId(v15, (LPVOID *)&v34, 0LL);
    if ( CallingProcessPackageFullName >= 0 )
    {
      CoTaskMemFree(0LL);
      if ( a3 )
      {
        v18 = -1LL;
        do
          ++v18;
        while ( a3[v18] );
        v19 = a3;
      }
      else
      {
        CallingProcessPackageFullName = CallerIdentity::GetCallingProcessPackageFullName((CallerIdentity *)&pv, v16);
        if ( CallingProcessPackageFullName >= 0 || !IsDefaultBrowserImmersiveAppUserModelId(v15) )
          goto LABEL_18;
        CoTaskMemFree(pv);
        v18 = 28LL;
        v19 = L"DefaultBrowser_NOPUBLISHERID";
      }
      CallingProcessPackageFullName = _AllocStringWorker<CTCoAllocPolicy>(
                                        v17,
                                        (__int64)v16,
                                        v19,
                                        v18,
                                        v29,
                                        (unsigned __int16 **)&pv);
    }
  }
LABEL_18:
  v31 = 0LL;
  v32 = 0LL;
  if ( CallingProcessPackageFullName < 0
    || (CoTaskMemFree(v32),
        CoTaskMemFree(v31),
        CallerProcessImageName = GetSqmableIdentifiersForApp(v15, &v31, &v32),
        CallerProcessImageName < 0) )
  {
    dwSize = 260;
    CallerProcessImageName = CallerIdentity::GetCallerProcessImageName(ExeName, &dwSize, v12);
    if ( CallerProcessImageName >= 0 )
    {
      v27 = (unsigned __int16 **)((char *)this + 40);
      do
        ++v7;
      while ( ExeName[v7] );
      CallerProcessImageName = _AllocStringWorker<CTCoAllocPolicy>(
                                 v26,
                                 v25,
                                 (const unsigned __int16 *)ExeName,
                                 v7,
                                 v29,
                                 v27);
    }
  }
  else
  {
    v20 = pv;
    pv = 0LL;
    *(_QWORD *)this = v20;
    v21 = v34;
    v34 = 0LL;
    *((_QWORD *)this + 1) = v21;
    v22 = v31;
    v31 = 0LL;
    *((_QWORD *)this + 2) = v22;
    v23 = v15;
    v15 = 0LL;
    v33 = 0LL;
    *((_QWORD *)this + 3) = v23;
    v24 = v32;
    v32 = 0LL;
    *((_QWORD *)this + 4) = v24;
  }
  CoTaskMemFree(v32);
  CoTaskMemFree(v31);
  CoTaskMemFree(pv);
  CoTaskMemFree(v34);
  CoTaskMemFree(v15);
  return (unsigned int)CallerProcessImageName;
}
