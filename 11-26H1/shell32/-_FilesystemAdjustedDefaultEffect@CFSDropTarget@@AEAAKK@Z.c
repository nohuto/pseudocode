/*
 * XREFs of ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x1800A3F9C
 * Callers:
 *     ?_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x1800A3EB0 (-_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x1800A42B0 (-_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18006F500 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x1800A45F8 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x1800A464C (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x1800A4E9C (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     ?GetDefaultAffectForSyncRoot@CFSDropTarget@@AEAAKKPEBG0@Z @ 0x1801C1DF4 (-GetDefaultAffectForSyncRoot@CFSDropTarget@@AEAAKKPEBG0@Z.c)
 *     ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ @ 0x1801D9348 (-PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CFSDropTarget::_FilesystemAdjustedDefaultEffect(CFSDropTarget *this, char a2)
{
  IDataObject *v4; // rbx
  unsigned int DefaultAffectForSyncRoot; // edi
  int v6; // r9d
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // esi
  void *v10; // rcx
  unsigned int *v12; // rax
  unsigned int *v13; // r14
  signed int i; // r15d
  __int64 v15; // r12
  unsigned int v16; // edx
  __int16 v17; // [rsp+28h] [rbp-D8h] BYREF
  int v18; // [rsp+2Ah] [rbp-D6h]
  __int16 v19; // [rsp+2Eh] [rbp-D2h]
  __int64 v20; // [rsp+30h] [rbp-D0h]
  int v21; // [rsp+38h] [rbp-C8h]
  int v22; // [rsp+3Ch] [rbp-C4h]
  __int64 v23; // [rsp+40h] [rbp-C0h]
  STGMEDIUM v24; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+60h] [rbp-A0h] BYREF
  LPCWSTR pszPath[3]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v27; // [rsp+80h] [rbp-80h] BYREF
  int v28; // [rsp+88h] [rbp-78h]
  __int64 v29; // [rsp+90h] [rbp-70h]
  int v30; // [rsp+98h] [rbp-68h]
  __int64 v31; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszPath2[264]; // [rsp+B0h] [rbp-50h] BYREF

  v4 = (IDataObject *)*((_QWORD *)this + 8);
  if ( v4 )
    ((void (__fastcall *)(IDataObject *))v4->lpVtbl->AddRef)(v4);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( SHGetItemFromDataObject(v4, DOGIF_DEFAULT, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
    goto LABEL_10;
  DefaultAffectForSyncRoot = 0;
  pszPath[0] = 0LL;
  pszPath[1] = (LPCWSTR)-1LL;
  pszPath[2] = (LPCWSTR)-1LL;
  if ( (int)GetFileSystemOrPlaceholderPath((struct IShellItem *)ppv, (unsigned __int16 **)pszPath) >= 0 )
  {
    v17 = word_180723EF6;
    v18 = 0;
    v19 = 0;
    v20 = 0LL;
    v21 = 1;
    v22 = -1;
    v23 = 1LL;
    memset(&v24, 0, sizeof(v24));
    if ( ((int (__fastcall *)(IDataObject *, __int16 *, STGMEDIUM *))v4->lpVtbl->GetData)(v4, &v17, &v24) < 0 )
      goto LABEL_6;
    v12 = (unsigned int *)GlobalLock(v24.hBitmap);
    v13 = v12;
    if ( v12 )
    {
      DefaultAffectForSyncRoot = *v12;
      for ( i = 0; i < (int)v13[1]; ++i )
      {
        v15 = 131LL * i;
        if ( (unsigned int)PathIsEqualOrSubFolder(&v13[v15 + 3], pszPath[0]) )
        {
          DefaultAffectForSyncRoot = v13[v15 + 2];
          break;
        }
      }
      GlobalUnlock(v24.hBitmap);
    }
    ReleaseStgMedium(&v24);
    if ( !DefaultAffectForSyncRoot )
    {
LABEL_6:
      DefaultAffectForSyncRoot = CFSDropTarget::_EffectFromFolder(this);
      if ( !DefaultAffectForSyncRoot )
      {
        DisplayNameOfFolder(*((struct IShellFolder **)this + 5), 0x8000u, pszPath2, v6);
        v27 = 0LL;
        v28 = -1;
        v29 = 0LL;
        v30 = -1;
        v31 = 0LL;
        if ( PathIsRootW(pszPath[0])
          || (int)_AllocString<CTCoAllocPolicy>(v8, v7, pszPath[0], &v31) >= 0
          && (unsigned int)CAppPathReader::PathIsRegisteredProgram((CAppPathReader *)&v27) )
        {
          DefaultAffectForSyncRoot = 4;
        }
        else if ( PathIsSameRootW(pszPath[0], pszPath2) )
        {
          DefaultAffectForSyncRoot = CFSDropTarget::GetDefaultAffectForSyncRoot(this, v16, pszPath[0], pszPath2);
        }
        else
        {
          DefaultAffectForSyncRoot = 1;
        }
        CAppPathReader::~CAppPathReader((CAppPathReader *)&v27);
      }
    }
  }
  if ( pszPath[0] )
    CoTaskMemFree((LPVOID)pszPath[0]);
  if ( DefaultAffectForSyncRoot )
  {
    v9 = a2 & 3;
    if ( DefaultAffectForSyncRoot == 2 )
    {
      if ( v9 == 1 )
        DefaultAffectForSyncRoot = 1;
      goto LABEL_21;
    }
    if ( DefaultAffectForSyncRoot != 1 )
      goto LABEL_21;
  }
  else
  {
LABEL_10:
    DefaultAffectForSyncRoot = 1;
    v9 = a2 & 3;
  }
  if ( v9 == 2 )
    DefaultAffectForSyncRoot = 2;
LABEL_21:
  v10 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v4 )
    ((void (__fastcall *)(IDataObject *))v4->lpVtbl->Release)(v4);
  return DefaultAffectForSyncRoot;
}
