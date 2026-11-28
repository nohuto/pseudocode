/*
 * XREFs of ?_GetAutoListInitOnNonSearchFolderAndView@CAssociationLaunchExecuteCommand@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1801E03D4
 * Callers:
 *     ?_CreateViewItemsArray@CAssociationLaunchExecuteCommand@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800052D4 (-_CreateViewItemsArray@CAssociationLaunchExecuteCommand@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x1801DFF5C (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?Create@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z @ 0x1801DFF8C (-Create@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z.c)
 *     GetScopeForSearch @ 0x18051638C (GetScopeForSearch.c)
 *     GetSearchFolderName @ 0x180516504 (GetSearchFolderName.c)
 *     IsAdvancedQuerySyntaxLocation @ 0x180516614 (IsAdvancedQuerySyntaxLocation.c)
 *     SHCreateSingleKindList @ 0x180516780 (SHCreateSingleKindList.c)
 *     ?ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z @ 0x180516DF8 (-ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z.c)
 *     ClearAutoListInitFreeColumnsAndKeys @ 0x1805173E0 (ClearAutoListInitFreeColumnsAndKeys.c)
 *     SHGetFiltersFromIDList @ 0x180517420 (SHGetFiltersFromIDList.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180517570 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x1805315E0 (-FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z.c)
 *     DPA_Destroy @ 0x180536FC0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180537020 (DPA_DestroyCallback.c)
 *     ?GetSearchOptionValue@@YAHK@Z @ 0x1805459F0 (-GetSearchOptionValue@@YAHK@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAssociationLaunchExecuteCommand::_GetAutoListInitOnNonSearchFolderAndView(
        CAssociationLaunchExecuteCommand *this,
        const ITEMIDLIST *a2,
        struct IFolderView2 *a3,
        struct AUTOLISTINIT *a4)
{
  unsigned int v7; // r12d
  int ScopeForSearch; // edi
  void *v9; // rdi
  unsigned int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // r8d
  LPITEMIDLIST ID; // rax
  unsigned int v17; // r15d
  BOOL v18; // eax
  struct _DPA *v19; // rbx
  struct IFilterCondition **v20; // r13
  void *v21; // rax
  __int64 v22; // r8
  HDPA hdpa; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v26; // [rsp+40h] [rbp-20h] BYREF
  struct IFilterCondition **pv[3]; // [rsp+48h] [rbp-18h] BYREF
  void *v28; // [rsp+90h] [rbp+30h] BYREF

  v28 = this;
  pv[1] = (struct IFilterCondition **)-2LL;
  memset_0(a4, 0, 0xB0uLL);
  v7 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ScopeForSearch = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( ScopeForSearch >= 0 )
  {
    v26 = 0LL;
    v9 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    ScopeForSearch = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
                       v9,
                       0LL,
                       &BHID_SFObject,
                       &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                       &v26);
    if ( ScopeForSearch >= 0 )
    {
      *((_DWORD *)a4 + 8) = 0;
      *((_OWORD *)a4 + 1) = FOLDERTYPEID_DataAccessAPIs;
      if ( !(unsigned int)IsAdvancedQuerySyntaxLocation(v26) )
        *((_DWORD *)a4 + 8) |= 0x20u;
      v11 = (unsigned int)GetSearchOptionValue(v10) != 0;
      LODWORD(v11) = v11 | 0x80;
      ScopeForSearch = GetScopeForSearch(ppv, v12, v11, (char *)a4 + 128);
      if ( ScopeForSearch < 0 )
        goto LABEL_29;
      ScopeForSearch = GetSearchFolderName((HINSTANCE)&_ImageBase, (__int64)a4 + 8);
      if ( ScopeForSearch < 0 )
        goto LABEL_29;
      ScopeForSearch = SHCreateSingleKindList(v14, v13, (char *)a4 + 120);
      if ( ScopeForSearch < 0 )
        goto LABEL_29;
      ScopeForSearch = ApplyViewInfoToAUTOLISTINIT(a4, a3, v15);
      if ( ScopeForSearch < 0 )
        goto LABEL_29;
      ID = ILFindLastID(a2);
      ScopeForSearch = SHGetFiltersFromIDList(ID, pv, &v28);
      if ( ScopeForSearch < 0 )
        goto LABEL_29;
      v17 = (unsigned int)v28;
      if ( (_DWORD)v28 )
      {
        hdpa = 0LL;
        v18 = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::Create(&hdpa, (int)v28);
        v19 = hdpa;
        v20 = pv[0];
        if ( v18 )
        {
          ScopeForSearch = 0;
          do
          {
            if ( v7 >= v17 )
              break;
            v28 = 0LL;
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v28);
            ScopeForSearch = (*(__int64 (__fastcall **)(struct IFilterCondition *, void **))(*(_QWORD *)v20[v7] + 88LL))(
                               v20[v7],
                               &v28);
            if ( ScopeForSearch >= 0 )
            {
              ScopeForSearch = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(&hdpa, v28);
              v21 = v28;
              if ( ScopeForSearch >= 0 )
                v21 = 0LL;
              v28 = v21;
            }
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v28);
            ++v7;
          }
          while ( ScopeForSearch >= 0 );
          v19 = hdpa;
          if ( ScopeForSearch >= 0 )
          {
            if ( hdpa )
              v22 = *(unsigned int *)hdpa;
            else
              v22 = 0LL;
            ScopeForSearch = SHCombineMultipleConditions(
                               0LL,
                               *((_QWORD *)hdpa + 1),
                               v22,
                               &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                               (char *)a4 + 144);
          }
        }
        else
        {
          ScopeForSearch = -2147024882;
        }
        FreeFilterArray(v20, v17);
        if ( v19 && !IsProcessShutdownInProgress() )
        {
          g_pfn_DPA_DestroyCallback(
            v19,
            CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::_StandardDestroyCB,
            0LL);
          hdpa = 0LL;
          DPA_Destroy(0LL);
          hdpa = 0LL;
        }
      }
      if ( ScopeForSearch < 0 )
      {
LABEL_29:
        ClearAutoListInitFreeColumnsAndKeys(a4);
        memset_0(a4, 0, 0xB0uLL);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ScopeForSearch;
}
