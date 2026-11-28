/*
 * XREFs of ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1800ED67C
 * Callers:
 *     SHCreateIconImageList @ 0x1800EC810 (SHCreateIconImageList.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1802697D8 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180041B60 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004DB9C (--4-$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHGetImageList @ 0x1800EDEE0 (SHGetImageList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180266D80 (-CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyOverlayTable@@YAXPEAUIImageList@@0@Z @ 0x1802671F4 (-CopyOverlayTable@@YAXPEAUIImageList@@0@Z.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x1802672BC (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 */

__int64 __fastcall CreatePerfectIconList(int a1, BOOL a2, int a3, int a4, const struct _GUID *a5, void **a6)
{
  HRESULT v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  void *v18; // rdi
  int v19; // eax
  unsigned int StockImageIndex; // r14d
  unsigned int v21; // esi
  unsigned int v22; // r15d
  int ImageList; // eax
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rdx
  const struct _GUID *v28; // rcx
  int v29; // eax
  __int64 v30; // rdx
  struct IImageList *v31; // [rsp+60h] [rbp-11h] BYREF
  struct IImageList *v32; // [rsp+68h] [rbp-9h] BYREF
  void *ppvObj; // [rsp+70h] [rbp-1h] BYREF
  void *v34; // [rsp+78h] [rbp+7h] BYREF
  unsigned int v35; // [rsp+80h] [rbp+Fh] BYREF
  int v36; // [rsp+84h] [rbp+13h] BYREF
  BOOL v37; // [rsp+88h] [rbp+17h] BYREF
  _BYTE v38[4]; // [rsp+8Ch] [rbp+1Bh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+4Fh]

  ppvObj = 0LL;
  *a6 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvObj);
  v10 = SHGetImageList(-1, &GUID_2bd256c5_2866_4536_9850_d4d07e244fe8, &ppvObj);
  v14 = v10;
  if ( v10 < 0 )
  {
    v25 = 2272LL;
LABEL_19:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v25,
      (__int64)"shell\\shell32\\dvthumbnail.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_16;
  }
  if ( a1 >= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v12, v11, v13) + 72) )
    a1 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v16, v15, v17) + 72);
  v10 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64, BOOL *))(*(_QWORD *)ppvObj + 40LL))(
          ppvObj,
          (unsigned int)a1,
          0LL,
          1LL,
          &v37);
  v14 = v10;
  if ( v10 < 0 )
  {
    v25 = 2283LL;
    goto LABEL_19;
  }
  v32 = 0LL;
  v18 = ppvObj;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v32);
  v19 = (*(__int64 (__fastcall **)(void *, BOOL, GUID *, struct IImageList **))(*(_QWORD *)v18 + 32LL))(
          v18,
          v37,
          &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
          &v32);
  v14 = v19;
  if ( v19 < 0 )
  {
    v26 = 2286LL;
LABEL_22:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v26,
      (__int64)"shell\\shell32\\dvthumbnail.cpp",
      (const char *)(unsigned int)v19);
    goto LABEL_15;
  }
  v19 = ((__int64 (__fastcall *)(struct IImageList *, int *, _BYTE *))v32->lpVtbl->GetIconSize)(v32, &v36, v38);
  v14 = v19;
  if ( v19 < 0 )
  {
    v26 = 2290LL;
    goto LABEL_22;
  }
  v31 = 0LL;
  if ( a1 == v36 )
  {
    Microsoft::WRL::ComPtr<ITilePropertyInfo>::operator=((__int64 *)&v31, (__int64 *)&v32);
    goto LABEL_9;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v31);
  ImageList = CreateImageList(
                &CLSID_SparseImageList,
                a1,
                a1,
                1,
                a2,
                a3,
                a4,
                &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                (void **)&v31);
  v14 = ImageList;
  if ( ImageList < 0 )
  {
    v27 = 2297LL;
LABEL_39:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v27,
      (__int64)"shell\\shell32\\dvthumbnail.cpp",
      (const char *)(unsigned int)ImageList);
    goto LABEL_14;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, unsigned int *))v32->lpVtbl->GetImageCount)(v32, &v35);
  v14 = ImageList;
  if ( ImageList < 0 )
  {
    v27 = 2302LL;
    goto LABEL_39;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD))v31->lpVtbl->SetImageCount)(v31, v35);
  v14 = ImageList;
  if ( ImageList < 0 )
  {
    v27 = 2303LL;
    goto LABEL_39;
  }
  CopyOverlayTable(v32, v31);
  v34 = 0LL;
  v29 = CPrivateIconSparseCallback_CreateInstance(v28, &v34);
  v14 = v29;
  if ( v29 < 0 )
  {
    v30 = 2309LL;
LABEL_33:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v30,
      (__int64)"shell\\shell32\\dvthumbnail.cpp",
      (const char *)(unsigned int)v29);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v34);
    goto LABEL_14;
  }
  v29 = ((__int64 (__fastcall *)(struct IImageList *, void *))v31->lpVtbl[1].Add)(v31, v34);
  v14 = v29;
  if ( v29 < 0 )
  {
    v30 = 2310LL;
    goto LABEL_33;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v34);
LABEL_9:
  StockImageIndex = Shell_GetStockImageIndex(SIID_FOLDER);
  v21 = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
  v22 = Shell_GetStockImageIndex(SIID_CLUSTEREDDRIVE|SIID_RECYCLERFULL);
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v31->lpVtbl[1].SetOverlayImage)(
                v31,
                v21,
                0LL);
  v14 = ImageList;
  if ( ImageList < 0 )
  {
    v27 = 2325LL;
    goto LABEL_39;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v31->lpVtbl[1].SetOverlayImage)(
                v31,
                StockImageIndex,
                0LL);
  v14 = ImageList;
  if ( ImageList < 0 )
  {
    v27 = 2326LL;
    goto LABEL_39;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, _QWORD))v31->lpVtbl[1].SetOverlayImage)(
                v31,
                v22,
                0LL);
  v14 = ImageList;
  if ( ImageList < 0 )
  {
    v27 = 2327LL;
    goto LABEL_39;
  }
  ImageList = ((__int64 (__fastcall *)(struct IImageList *, const struct _GUID *, void **))v31->lpVtbl->QueryInterface)(
                v31,
                a5,
                a6);
  v14 = ImageList;
  if ( ImageList < 0 )
  {
    v27 = 2328LL;
    goto LABEL_39;
  }
  v14 = 0;
LABEL_14:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v31);
LABEL_15:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v32);
LABEL_16:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvObj);
  return v14;
}
