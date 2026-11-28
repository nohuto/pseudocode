/*
 * XREFs of ?_InitializeBars@CPickerController@@AEAAJXZ @ 0x18041C240
 * Callers:
 *     ?v_PrepareForModal@CPickerController@@MEAAJXZ @ 0x180420950 (-v_PrepareForModal@CPickerController@@MEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z @ 0x1804150F8 (-GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z.c)
 *     ?_SetFileTypeFilter@CPickerController@@AEAAJPEAUIPickerFileType@Pickers@Storage@Windows@@W4SET_FILE_TYPE_FILTER_OPTIONS@1@@Z @ 0x18041E2B8 (-_SetFileTypeFilter@CPickerController@@AEAAJPEAUIPickerFileType@Pickers@Storage@Windows@@W4SET_F.c)
 *     ?_SetSaveFileNameAndFilterIndex@CPickerController@@IEAAJPEAG@Z @ 0x18041E878 (-_SetSaveFileNameAndFilterIndex@CPickerController@@IEAAJPEAG@Z.c)
 *     ?GetLastSort@CPickerStatePersistence@@QEAAJPEAK@Z @ 0x18043F8DC (-GetLastSort@CPickerStatePersistence@@QEAAJPEAK@Z.c)
 *     ConstructStringFromCurrentDll @ 0x1805137D4 (ConstructStringFromCurrentDll.c)
 *     GetKnownFolderId @ 0x180522AEC (GetKnownFolderId.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerController::_InitializeBars(CPickerController *this)
{
  int KnownFolderId; // esi
  __int64 v3; // rcx
  unsigned __int64 v4; // r15
  PCWSTR StringRawBuffer; // rax
  unsigned int PickerFileTypeFilterIndexFromExtension; // r12d
  int v7; // ebx
  const unsigned __int16 *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v19; // [rsp+20h] [rbp-40h]
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-28h] BYREF
  __int64 v22; // [rsp+40h] [rbp-20h]
  __int64 v23; // [rsp+48h] [rbp-18h] BYREF
  int v24[2]; // [rsp+50h] [rbp-10h]

  v22 = -2LL;
  KnownFolderId = 0;
  v3 = *((_QWORD *)this + 47);
  if ( *(_DWORD *)v3 )
  {
    if ( *(_DWORD *)v3 == 1 )
    {
      v4 = -1LL;
      if ( !WindowsIsStringEmpty(*(HSTRING *)(v3 + 120)) )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(*((_QWORD *)this + 47) + 120LL), 0LL);
        PickerFileTypeFilterIndexFromExtension = CPickerController::GetPickerFileTypeFilterIndexFromExtension(
                                                   this,
                                                   (const unsigned __int16 *)StringRawBuffer + 1);
        if ( PickerFileTypeFilterIndexFromExtension != -1 )
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 51) + 48LL))(
            *((_QWORD *)this + 51),
            PickerFileTypeFilterIndexFromExtension);
      }
      pv = 0LL;
      v7 = -2147467259;
      if ( !WindowsIsStringEmpty(*(HSTRING *)(*((_QWORD *)this + 47) + 144LL)) )
      {
        CoTaskMemFree(pv);
        v8 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(*((_QWORD *)this + 47) + 144LL), 0LL);
        do
          ++v4;
        while ( v8[v4] );
        v7 = _AllocStringWorker<CTCoAllocPolicy>((__int64)&pv, v9, v8, v4, v19, (unsigned __int16 **)&pv);
        if ( v7 >= 0 )
          goto LABEL_13;
      }
      if ( *(_QWORD *)(*((_QWORD *)this + 47) + 80LL) )
      {
        CoTaskMemFree(pv);
        v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID *))(**(_QWORD **)(*((_QWORD *)this + 47) + 80LL) + 40LL))(
               *(_QWORD *)(*((_QWORD *)this + 47) + 80LL),
               2147684353LL,
               &pv);
      }
      if ( v7 >= 0 )
LABEL_13:
        CPickerController::_SetSaveFileNameAndFilterIndex(this, (LPCWSTR)pv);
      if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 51) + 56LL))(
             *((_QWORD *)this + 51),
             &v21) >= 0 )
      {
        v23 = 0LL;
        v10 = *((_QWORD *)this + 87);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, v21, &v23) >= 0 )
          CPickerController::_SetFileTypeFilter(this, v23, 1LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      }
      CoTaskMemFree(pv);
    }
    goto LABEL_42;
  }
  if ( (*(_BYTE *)(v3 + 12) & 0x50) != 0x50 )
  {
LABEL_42:
    if ( (int)CPickerStatePersistence::GetLastSort((CPickerController *)((char *)this + 320), &v21) >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 92) + 48LL))(
                             *((_QWORD *)this + 92),
                             v21);
    return (unsigned int)KnownFolderId;
  }
  KnownFolderId = GetKnownFolderId(*(_QWORD *)(v3 + 88), &v23);
  if ( KnownFolderId < 0 )
    return (unsigned int)KnownFolderId;
  pv = 0LL;
  v11 = v23 - *(_QWORD *)&FOLDERID_PicturesLibrary.Data1;
  if ( v23 == *(_QWORD *)&FOLDERID_PicturesLibrary.Data1 )
    v11 = *(_QWORD *)v24 - *(_QWORD *)FOLDERID_PicturesLibrary.Data4;
  if ( !v11 )
  {
    LocalFree(0LL);
    v14 = 1263LL;
LABEL_37:
    KnownFolderId = ConstructStringFromCurrentDll(&pv, v14, v12, v13);
    goto LABEL_39;
  }
  v15 = v23 - *(_QWORD *)&FOLDERID_DocumentsLibrary.Data1;
  if ( v23 == *(_QWORD *)&FOLDERID_DocumentsLibrary.Data1 )
    v15 = *(_QWORD *)v24 - *(_QWORD *)FOLDERID_DocumentsLibrary.Data4;
  if ( !v15 )
  {
    LocalFree(0LL);
    v14 = 1265LL;
    goto LABEL_37;
  }
  v16 = v23 - *(_QWORD *)&FOLDERID_MusicLibrary.Data1;
  if ( v23 == *(_QWORD *)&FOLDERID_MusicLibrary.Data1 )
    v16 = *(_QWORD *)v24 - *(_QWORD *)FOLDERID_MusicLibrary.Data4;
  if ( !v16 )
  {
    LocalFree(0LL);
    v14 = 1262LL;
    goto LABEL_37;
  }
  v17 = v23 - *(_QWORD *)&FOLDERID_VideosLibrary.Data1;
  if ( v23 == *(_QWORD *)&FOLDERID_VideosLibrary.Data1 )
    v17 = *(_QWORD *)v24 - *(_QWORD *)FOLDERID_VideosLibrary.Data4;
  if ( !v17 )
  {
    LocalFree(0LL);
    v14 = 1264LL;
    goto LABEL_37;
  }
  KnownFolderId = -2147418113;
LABEL_39:
  if ( KnownFolderId >= 0 )
    KnownFolderId = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**((_QWORD **)this + 31) + 104LL))(
                      *((_QWORD *)this + 31),
                      pv);
  LocalFree(pv);
  if ( KnownFolderId >= 0 )
    goto LABEL_42;
  return (unsigned int)KnownFolderId;
}
