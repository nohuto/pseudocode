/*
 * XREFs of ?_GetItemsToExtractByEnumerating@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x180442254
 * Callers:
 *     ?_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x18044207C (-_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwn.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x18006BCF4 (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x180441E4C (-_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV-$.c)
 *     SHClearEnumHintInfo @ 0x1804E86AC (SHClearEnumHintInfo.c)
 *     SHCreatePostEnumOpBindCtx @ 0x1804E86D4 (SHCreatePostEnumOpBindCtx.c)
 */

__int64 __fastcall CFolderThumbnail::_GetItemsToExtractByEnumerating(
        CFolderThumbnail *this,
        struct IShellFolder *a2,
        int a3,
        __int64 a4)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IShellFolder *, const IID *const, void **); // rbx
  int v8; // r14d
  __int64 v9; // rsi
  unsigned int v10; // eax
  unsigned int v11; // r14d
  int v12; // r15d
  int v13; // esi
  int v14; // eax
  int v16; // [rsp+30h] [rbp-49h]
  __int64 v17; // [rsp+38h] [rbp-41h] BYREF
  __int64 v18; // [rsp+40h] [rbp-39h]
  LPVOID pv; // [rsp+48h] [rbp-31h] BYREF
  __int64 v20; // [rsp+50h] [rbp-29h] BYREF
  __int64 v21; // [rsp+58h] [rbp-21h] BYREF
  __int64 v22; // [rsp+60h] [rbp-19h] BYREF
  BOOL v23[2]; // [rsp+68h] [rbp-11h] BYREF
  __int64 v24; // [rsp+70h] [rbp-9h]
  PROPERTYKEY v25; // [rsp+78h] [rbp-1h] BYREF
  int v26; // [rsp+8Ch] [rbp+13h]

  lpVtbl = a2->lpVtbl;
  v20 = 0LL;
  v21 = 0LL;
  v18 = a4;
  QueryInterface = lpVtbl->QueryInterface;
  LODWORD(pv) = a3;
  if ( ((int (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
         &v21) >= 0 )
  {
    v26 = -1;
    *(_QWORD *)v23 = 0LL;
    v24 = 0LL;
    v25 = PKEY_DateModified;
    v22 = 100LL;
    v16 = CreateSortColumnArray(0LL, &v25, 1LL, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, v23);
    v8 = v16;
    if ( v16 >= 0 )
    {
      v16 = SHCreatePostEnumOpBindCtx(0LL, &v22, &v17);
      v8 = v16;
      if ( v16 >= 0 )
      {
        v9 = v17;
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v21 + 216LL))(
                v21,
                0LL,
                v17,
                16480LL,
                0LL,
                &v20);
        v8 = v10 != 0 ? 0x80004005 : 0;
        v16 = v8;
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 16LL))(v9, v10);
      }
    }
    SHClearEnumHintInfo(&v22);
LABEL_9:
    if ( v8 < 0 )
      goto LABEL_21;
    goto LABEL_10;
  }
  if ( ((unsigned int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, __int64 *))a2->lpVtbl->EnumObjects)(
         a2,
         0LL,
         96LL,
         &v20) )
  {
    v8 = -2147467259;
    v16 = -2147467259;
    goto LABEL_9;
  }
  v16 = 0;
LABEL_10:
  v11 = (unsigned int)pv;
  v12 = 0;
  v13 = 0;
  while ( (int)CRunnableTask::ShouldContinue(this) >= 0
       && v12 < 100
       && !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v20 + 24LL))(v20, 1LL, &pv) )
  {
    v14 = CFolderThumbnail::_AddItemToExtractionArray(this, a2, (struct _ITEMID_CHILD *)pv, v11, (HDPA *)v18);
    if ( v14 )
    {
      if ( v14 == 1 )
        v13 = 1;
    }
    else
    {
      ++v12;
    }
    CoTaskMemFree(pv);
  }
  v8 = v16;
  if ( !v12 )
    v8 = v13 != 0 ? 1 : -2147467259;
LABEL_21:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v21);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v20);
  return (unsigned int)v8;
}
