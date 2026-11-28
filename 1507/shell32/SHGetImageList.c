/*
 * XREFs of SHGetImageList @ 0x1800EDEE0
 * Callers:
 *     CreateBitmapFromIcon @ 0x18000959C (CreateBitmapFromIcon.c)
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x18000AB04 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 *     ?v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z @ 0x18005FAA0 (-v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1800ED67C (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Init@CGetFileOrIconInfo@@QEAAJI@Z @ 0x18010672C (-Init@CGetFileOrIconInfo@@QEAAJI@Z.c)
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x18010A344 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x180122200 (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 *     GetStockIconIndexAndSystemIL @ 0x18020C160 (GetStockIconIndexAndSystemIL.c)
 *     ?_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x18024FE7C (-_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?ForceImagePresent@CPrivateIconSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x180267880 (-ForceImagePresent@CPrivateIconSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z @ 0x18026829C (-InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x180269470 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x1803E7910 (-_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 *     ?Draw@CTypeOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x18042EF10 (-Draw@CTypeOverlayAdorner@@UEAAJPEAUHDC__@@@Z.c)
 *     ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x1804E57CC (-RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z.c)
 *     GetIconFromItem @ 0x18050F4AC (GetIconFromItem.c)
 *     ?_UpdateIconSize@CSFToolbar@@MEAAHIH@Z @ 0x180541380 (-_UpdateIconSize@CSFToolbar@@MEAAHIH@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     FileIconInit @ 0x1800C2320 (FileIconInit.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x1800C28E8 (-_IsSHILInited@@YAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HRESULT __stdcall SHGetImageList(int iImageList, const IID *const riid, void **ppvObj)
{
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  _RTL_CRITICAL_SECTION *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  LPWSTR v12; // rbx
  HRESULT v13; // esi
  __int64 v14; // rbp
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rsi
  __int64 (__fastcall **v19)(__int64, GUID *, __int64 *); // rbx
  _DWORD *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  int v24; // edi
  __int64 v25; // rbx
  _RTL_CRITICAL_SECTION *v26; // rax
  __int64 v28; // rax
  _DWORD *v29; // rbx
  __int64 (__fastcall ***v30)(__int64, GUID *, __int64 *); // [rsp+30h] [rbp-68h] BYREF
  __int64 v31; // [rsp+38h] [rbp-60h] BYREF
  _QWORD v32[5]; // [rsp+40h] [rbp-58h] BYREF

  *ppvObj = 0LL;
  v5 = iImageList;
  if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
  {
    v29 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
    if ( GetCurrentThreadId() != *v29 )
    {
      FileIconInit(1);
      if ( !(unsigned int)_IsSHILInited() )
        return -2147024882;
    }
  }
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v7, v6);
  EnterCriticalSection(v8);
  if ( (_DWORD)v5 == -1 )
  {
    *ppvObj = 0LL;
    v12 = qword_1807127B8;
    if ( qword_1807127B8 == (LPWSTR)-1LL )
    {
      GetProcFromComCtl32((__int64 *)&qword_1807127B8, "ImageList_CoCreateInstance");
      v12 = qword_1807127B8;
    }
    if ( v12 )
      v13 = ((__int64 (__fastcall *)(GUID *, _QWORD, GUID *, __int64 (__fastcall ****)(__int64, GUID *, __int64 *)))v12)(
              &CLSID_GangImageList,
              0LL,
              &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
              &v30);
    else
      v13 = -2147467259;
    if ( v13 >= 0 )
    {
      v14 = Global_WindowsStorage_Untyped_rgshil(v10, v9, v11);
      v18 = Global_WindowsStorage_Untyped_rgshil(v16, v15, v17);
      v19 = *v30;
      v20 = (_DWORD *)Global_WindowsStorage_ccIcon();
      v13 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), _QWORD, _QWORD, _QWORD, _DWORD, int))v19[41])(
              v30,
              *(unsigned int *)(v18 + 40),
              *(unsigned int *)(v14 + 44),
              *v20 | 0x20001u,
              0,
              32);
      if ( v13 >= 0 )
      {
        v13 = (**v30)((__int64)v30, &GUID_5a849419_bda3_4a7a_8e89_115f51917094, &v31);
        if ( v13 >= 0 )
        {
          v24 = 0;
          v25 = 0LL;
          do
          {
            ++v24;
            v22 = *(_QWORD *)(v25 * 8 + Global_WindowsStorage_Untyped_rgshil(v22, v21, v23));
            v32[v25++] = v22;
          }
          while ( (unsigned __int64)v24 < 5 );
          v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v31 + 24LL))(v31, 5LL, v32);
          if ( v13 >= 0 )
            v13 = (**(__int64 (__fastcall ***)(__int64, const IID *const, void **))v31)(v31, riid, ppvObj);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
        }
      }
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v30)[2])(v30);
    }
  }
  else if ( (unsigned int)v5 > 4 )
  {
    v13 = -2147024809;
  }
  else
  {
    _mm_lfence();
    v28 = Global_WindowsStorage_Untyped_rgshil(v10, v9, v11);
    v13 = (***(__int64 (__fastcall ****)(_QWORD, const IID *const, void **))(v28 + 8 * v5))(
            *(_QWORD *)(v28 + 8 * v5),
            riid,
            ppvObj);
  }
  v26 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v10, v9);
  LeaveCriticalSection(v26);
  return v13;
}
