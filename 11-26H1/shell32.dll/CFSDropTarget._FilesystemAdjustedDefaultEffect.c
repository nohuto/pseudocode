/*
 * XREFs of ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z
 * Callers:
 *     ?_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z
 *     ?_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??1CAppPathReader@@QEAA@XZ
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z
 *     ?GetDefaultAffectForSyncRoot@CFSDropTarget@@AEAAKKPEBG0@Z
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CFSDropTarget::_FilesystemAdjustedDefaultEffect(CFSDropTarget *this, char a2)
{
  IDataObject *v4; // rbx
  unsigned int DefaultAffectForSyncRoot; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // esi
  void *v9; // rcx
  unsigned int *v11; // rax
  unsigned int *v12; // r14
  signed int i; // r15d
  __int64 v14; // r12
  const unsigned __int16 **v15; // rdx
  __int16 v16; // [rsp+28h] [rbp-D8h] BYREF
  int v17; // [rsp+2Ah] [rbp-D6h]
  __int16 v18; // [rsp+2Eh] [rbp-D2h]
  __int64 v19; // [rsp+30h] [rbp-D0h]
  int v20; // [rsp+38h] [rbp-C8h]
  int v21; // [rsp+3Ch] [rbp-C4h]
  __int64 v22; // [rsp+40h] [rbp-C0h]
  STGMEDIUM v23; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+60h] [rbp-A0h] BYREF
  LPCWSTR pszPath[3]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v26; // [rsp+80h] [rbp-80h] BYREF
  int v27; // [rsp+88h] [rbp-78h]
  __int64 v28; // [rsp+90h] [rbp-70h]
  int v29; // [rsp+98h] [rbp-68h]
  __int64 v30; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszPath2[264]; // [rsp+B0h] [rbp-50h] BYREF

  v4 = (IDataObject *)*((_QWORD *)this + 8);
  if ( v4 )
  {
    ((void (__fastcall *)(IDataObject *))v4->lpVtbl->AddRef)(v4);
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( SHGetItemFromDataObject(v4, DOGIF_DEFAULT, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
  {
    goto LABEL_10;
  }
  DefaultAffectForSyncRoot = 0;
  pszPath[0] = 0LL;
  pszPath[1] = (LPCWSTR)-1LL;
  pszPath[2] = (LPCWSTR)-1LL;
  if ( (int)GetFileSystemOrPlaceholderPath((struct IShellItem *)ppv, (unsigned __int16 **)pszPath) >= 0 )
  {
    v16 = word_180723EF6;
    v17 = 0;
    v18 = 0;
    v19 = 0LL;
    v20 = 1;
    v21 = -1;
    v22 = 1LL;
    memset(&v23, 0, sizeof(v23));
    if ( ((int (__fastcall *)(IDataObject *, __int16 *, STGMEDIUM *))v4->lpVtbl->GetData)(v4, &v16, &v23) < 0 )
    {
      goto LABEL_6;
    }
    v11 = (unsigned int *)GlobalLock(v23.hBitmap);
    v12 = v11;
    if ( v11 )
    {
      DefaultAffectForSyncRoot = *v11;
      for ( i = 0; i < (int)v12[1]; ++i )
      {
        v14 = 131LL * i;
        if ( (unsigned int)PathIsEqualOrSubFolder((__int64)&v12[v14 + 3], (__int64)pszPath[0]) )
        {
          DefaultAffectForSyncRoot = v12[v14 + 2];
          break;
        }
      }
      GlobalUnlock(v23.hBitmap);
    }
    ReleaseStgMedium(&v23);
    if ( !DefaultAffectForSyncRoot )
    {
LABEL_6:
      DefaultAffectForSyncRoot = CFSDropTarget::_EffectFromFolder(this);
      if ( !DefaultAffectForSyncRoot )
      {
        DisplayNameOfFolder(*((IUnknown **)this + 5), 0x8000u, pszPath2);
        v26 = 0LL;
        v27 = -1;
        v28 = 0LL;
        v29 = -1;
        v30 = 0LL;
        if ( PathIsRootW(pszPath[0])
          || (int)_AllocString<CTCoAllocPolicy>(v7, v6, pszPath[0], &v30) >= 0
          && CAppPathReader::PathIsRegisteredProgram((CAppPathReader *)&v26) )
        {
          DefaultAffectForSyncRoot = 4;
        }
        else if ( PathIsSameRootW(pszPath[0], pszPath2) )
        {
          DefaultAffectForSyncRoot = CFSDropTarget::GetDefaultAffectForSyncRoot(this, v15, pszPath[0], pszPath2);
        }
        else
        {
          DefaultAffectForSyncRoot = 1;
        }
        CAppPathReader::~CAppPathReader((CAppPathReader *)&v26);
      }
    }
  }
  if ( pszPath[0] )
  {
    CoTaskMemFree((LPVOID)pszPath[0]);
  }
  if ( DefaultAffectForSyncRoot )
  {
    v8 = a2 & 3;
    if ( DefaultAffectForSyncRoot == 2 )
    {
      if ( v8 == 1 )
      {
        DefaultAffectForSyncRoot = 1;
      }
      goto LABEL_21;
    }
    if ( DefaultAffectForSyncRoot != 1 )
    {
      goto LABEL_21;
    }
  }
  else
  {
LABEL_10:
    DefaultAffectForSyncRoot = 1;
    v8 = a2 & 3;
  }
  if ( v8 == 2 )
  {
    DefaultAffectForSyncRoot = 2;
  }
LABEL_21:
  v9 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v4 )
  {
    ((void (__fastcall *)(IDataObject *))v4->lpVtbl->Release)(v4);
  }
  return DefaultAffectForSyncRoot;
}
