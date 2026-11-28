/*
 * XREFs of ?_SetFileTypeFilter@CPickerController@@AEAAJPEAUIPickerFileType@Pickers@Storage@Windows@@W4SET_FILE_TYPE_FILTER_OPTIONS@1@@Z @ 0x18041E2B8
 * Callers:
 *     ?OnFilterChanged@CPickerController@@UEAAJPEAUIPickerFileType@Pickers@Storage@Windows@@@Z @ 0x180415F40 (-OnFilterChanged@CPickerController@@UEAAJPEAUIPickerFileType@Pickers@Storage@Windows@@@Z.c)
 *     ?_InitializeBars@CPickerController@@AEAAJXZ @ 0x18041C240 (-_InitializeBars@CPickerController@@AEAAJXZ.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z @ 0x1804150F8 (-GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z.c)
 *     ?_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z @ 0x180418C04 (-_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z.c)
 *     ?_ClearSelectedItemState@CPickerController@@AEAAJXZ @ 0x180418E08 (-_ClearSelectedItemState@CPickerController@@AEAAJXZ.c)
 *     ?_FireUpdatedSaveFilename@CPickerController@@IEAAXXZ @ 0x18041B410 (-_FireUpdatedSaveFilename@CPickerController@@IEAAXXZ.c)
 *     ?_SetCurrentFilterExtension@CPickerController@@AEAAXPEBG@Z @ 0x18041E238 (-_SetCurrentFilterExtension@CPickerController@@AEAAXPEBG@Z.c)
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x180520720 (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CPickerController::_SetFileTypeFilter(__int64 a1, __int64 a2, int a3)
{
  int ViewFilterCondition; // esi
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  LPWSTR ExtensionW; // rbx
  LPWSTR v12; // rax
  CPickerController *v13; // rcx
  HSTRING v14; // r15
  WCHAR *v15; // rcx
  HSTRING string; // [rsp+20h] [rbp-20h] BYREF
  __int64 v18[3]; // [rsp+28h] [rbp-18h] BYREF
  LPCWSTR pszPath; // [rsp+88h] [rbp+48h] BYREF
  int v20; // [rsp+90h] [rbp+50h] BYREF
  __int64 v21; // [rsp+98h] [rbp+58h] BYREF

  v18[1] = -2LL;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  ViewFilterCondition = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, &v21);
  if ( ViewFilterCondition >= 0 )
  {
    if ( v21 )
    {
      v18[0] = 0LL;
      v7 = v21;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
      ViewFilterCondition = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, v18);
      if ( ViewFilterCondition >= 0 )
      {
        v8 = v18[0];
        if ( *(_QWORD *)(a1 + 592) != v18[0] )
        {
          pszPath = (LPCWSTR)v18[0];
          Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&pszPath);
          pszPath = *(LPCWSTR *)(a1 + 592);
          *(_QWORD *)(a1 + 592) = v8;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pszPath);
        }
        string = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        ViewFilterCondition = CViewFilterFactory::GetViewFilterCondition(a1 + 584, 9LL, &string);
        if ( ViewFilterCondition >= 0 )
        {
          pszPath = 0LL;
          v9 = *(_QWORD *)(a1 + 664);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pszPath);
          ViewFilterCondition = (*(__int64 (__fastcall **)(__int64, GUID *, LPCWSTR *))(*(_QWORD *)v9 + 136LL))(
                                  v9,
                                  &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
                                  &pszPath);
          if ( ViewFilterCondition >= 0 )
            ViewFilterCondition = (*(__int64 (__fastcall **)(LPCWSTR, HSTRING))(*(_QWORD *)pszPath + 24LL))(
                                    pszPath,
                                    string);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pszPath);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        if ( ViewFilterCondition >= 0 )
          goto LABEL_13;
      }
      if ( a3 == 1 )
LABEL_13:
        ViewFilterCondition = CPickerController::_ClearSelectedItemState((CPickerController *)a1);
      if ( ViewFilterCondition >= 0 || a3 == 1 )
      {
        ViewFilterCondition = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 56LL))(v21, &v20);
        if ( ViewFilterCondition >= 0 && v20 )
        {
          string = 0LL;
          ViewFilterCondition = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v21 + 48LL))(
                                  v21,
                                  0LL,
                                  &string);
          if ( ViewFilterCondition >= 0 )
          {
            StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
            CPickerController::_SetCurrentFilterExtension((CPickerController *)a1, StringRawBuffer);
          }
          Windows::Internal::String::~String(&string);
        }
        pszPath = 0LL;
        if ( (*(int (__fastcall **)(_QWORD, LPCWSTR *))(**(_QWORD **)(a1 + 408) + 32LL))(
               *(_QWORD *)(a1 + 408),
               &pszPath) >= 0
          && pszPath )
        {
          ExtensionW = PathFindExtensionW(pszPath);
          if ( ExtensionW )
          {
            ViewFilterCondition = 0;
            v12 = PathFindExtensionW(pszPath);
            if ( v12
              && *v12
              && (unsigned int)CPickerController::GetPickerFileTypeFilterIndexFromExtension(
                                 (CPickerController *)a1,
                                 (const unsigned __int16 *)v12 + 1) != -1 )
            {
              *ExtensionW = 0;
            }
            string = 0LL;
            if ( *(_BYTE *)(a1 + 386) )
            {
              ViewFilterCondition = CPickerController::_AppendExtension(
                                      v13,
                                      (const unsigned __int16 *)pszPath,
                                      (char *)(a1 + 1142),
                                      (unsigned __int16 **)&string);
              v14 = string;
            }
            else
            {
              v14 = (HSTRING)pszPath;
              pszPath = 0LL;
              string = 0LL;
              CoTaskMemFree(0LL);
              string = v14;
            }
            if ( ViewFilterCondition >= 0 )
              ViewFilterCondition = (*(__int64 (__fastcall **)(_QWORD, HSTRING))(**(_QWORD **)(a1 + 408) + 24LL))(
                                      *(_QWORD *)(a1 + 408),
                                      v14);
            string = 0LL;
            CoTaskMemFree(v14);
          }
          else
          {
            ViewFilterCondition = -2147418113;
          }
        }
        v15 = (WCHAR *)pszPath;
        pszPath = 0LL;
        CoTaskMemFree(v15);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
      if ( ViewFilterCondition >= 0 )
        CPickerController::_FireUpdatedSaveFilename((CPickerController *)a1);
    }
    else
    {
      ViewFilterCondition = -2147418113;
    }
  }
  if ( a3 == 1 )
    ViewFilterCondition = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return (unsigned int)ViewFilterCondition;
}
