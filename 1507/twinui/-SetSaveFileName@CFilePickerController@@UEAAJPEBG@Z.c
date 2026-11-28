/*
 * XREFs of ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z @ 0x18042C0D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z @ 0x1804150F8 (-GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z.c)
 *     ?_SetSaveFileNameAndFilterIndex@CPickerController@@IEAAJPEAG@Z @ 0x18041E878 (-_SetSaveFileNameAndFilterIndex@CPickerController@@IEAAJPEAG@Z.c)
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180421E48 (--$As@UIFileDialogPrivate@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 *     ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ @ 0x180423954 (-CacheCurrentFileName@CFilePickerController@@IEAAJXZ.c)
 *     ?FireUpdatedSaveFilenameToApp@CFilePickerController@@AEAAXXZ @ 0x18042456C (-FireUpdatedSaveFilenameToApp@CFilePickerController@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::SetSaveFileName(CFilePickerController *this, LPCWSTR pszPath)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // rbx
  int v11; // eax
  unsigned int v12; // edi
  void *v13; // rbx
  __int64 v14; // rdx
  unsigned int PickerFileTypeFilterIndexFromExtension; // ebp
  LPWSTR ExtensionW; // rax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 1464) )
  {
    PickerFileTypeFilterIndexFromExtension = -1;
    ExtensionW = PathFindExtensionW(pszPath);
    if ( ExtensionW )
    {
      if ( *ExtensionW )
      {
        PickerFileTypeFilterIndexFromExtension = CPickerController::GetPickerFileTypeFilterIndexFromExtension(
                                                   (CFilePickerController *)((char *)this + 40),
                                                   (const unsigned __int16 *)ExtensionW + 1);
        if ( PickerFileTypeFilterIndexFromExtension != -1 )
          ++PickerFileTypeFilterIndexFromExtension;
      }
    }
    pv = 0LL;
    v17 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>((_QWORD *)this + 179, (__int64 *)&pv);
    v5 = v17;
    if ( v17 >= 0 )
    {
      v17 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, LPCWSTR))(*(_QWORD *)pv + 208LL))(
              pv,
              PickerFileTypeFilterIndexFromExtension,
              pszPath);
      v5 = v17;
      if ( v17 >= 0 )
      {
        v17 = CFilePickerController::CacheCurrentFileName(this);
        v5 = v17;
        if ( v17 >= 0 )
        {
          CFilePickerController::FireUpdatedSaveFilenameToApp(this);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
          return 0LL;
        }
        v18 = 1085LL;
      }
      else
      {
        v18 = 1082LL;
      }
    }
    else
    {
      v18 = 1081LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
    return v5;
  }
  v4 = *((_QWORD *)this + 56);
  if ( !v4 )
  {
    v5 = -2147467259;
    v6 = 1051LL;
LABEL_4:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)v5);
    return v5;
  }
  if ( !(unsigned int)IUnknown_HasFocusIO(v4) )
  {
    v5 = -2147024891;
    v6 = 1054LL;
    goto LABEL_4;
  }
  pv = 0LL;
  CoTaskMemFree(0LL);
  v10 = -1LL;
  do
    ++v10;
  while ( pszPath[v10] );
  v11 = _AllocStringWorker<CTCoAllocPolicy>(
          v9,
          v8,
          (const unsigned __int16 *)pszPath,
          v10,
          v19,
          (unsigned __int16 **)&pv);
  v12 = v11;
  v13 = pv;
  if ( v11 < 0 )
  {
    v14 = 1058LL;
LABEL_14:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v11);
    CoTaskMemFree(v13);
    return v12;
  }
  v11 = CPickerController::_SetSaveFileNameAndFilterIndex((CFilePickerController *)((char *)this + 40), (LPCWSTR)pv);
  v12 = v11;
  if ( v11 < 0 )
  {
    v14 = 1059LL;
    goto LABEL_14;
  }
  CoTaskMemFree(v13);
  return 0LL;
}
