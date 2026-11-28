/*
 * XREFs of ?CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z @ 0x18051C45C
 * Callers:
 *     ?OnGetFilterCondition@CRatingsCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x180222350 (-OnGetFilterCondition@CRatingsCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z.c)
 *     ?_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@@Z @ 0x180223D88 (-_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV-$CDSA@UtagENUMTYPE_MER.c)
 *     ?OnGetCategoryDescription@CBaseCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x18051C8C0 (-OnGetCategoryDescription@CBaseCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180035C84 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180079708 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z @ 0x1800BE5F0 (-DestroyCallback@-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAU.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18011EC1C (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateAndAddConditionToArray@CBaseCategorizer@@AEAAJPEBUtagPROPVARIANT@@PEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x18051CB7C (-_CreateAndAddConditionToArray@CBaseCategorizer@@AEAAJPEBUtagPROPVARIANT@@PEAV-$CDPA@UICondition.c)
 *     SHCombineMultipleConditions @ 0x1805215D0 (SHCombineMultipleConditions.c)
 */

__int64 __fastcall CBaseCategorizer::CreateUnspecifiedFilter(
        CBaseCategorizer *this,
        struct ICondition *a2,
        struct IFilterCondition **a3)
{
  int appended; // esi
  int v7; // ebx
  int *v8; // rax
  int v9; // eax
  PVOID ItemPtr; // rax
  __int64 v11; // r8
  char *v12; // r8
  __int64 v13; // rdi
  struct _DPA *v14; // rbx
  HDPA hdpa; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+4Ah] [rbp-B6h]
  __int64 v19; // [rsp+52h] [rbp-AEh]
  int v20; // [rsp+5Ah] [rbp-A6h]
  __int16 v21; // [rsp+5Eh] [rbp-A2h]
  BOOL v22[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[104]; // [rsp+70h] [rbp-90h] BYREF

  *a3 = 0LL;
  hdpa = 0LL;
  appended = -2147024882;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 8) )
  {
    v17 = 0;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0;
    v21 = 0;
    appended = CBaseCategorizer::_CreateAndAddConditionToArray(this, &v17, &hdpa);
    if ( appended >= 0 )
    {
      v17 = 1;
      appended = CBaseCategorizer::_CreateAndAddConditionToArray(this, &v17, &hdpa);
      if ( appended >= 0 )
      {
        v17 = 8;
        appended = CBaseCategorizer::_CreateAndAddConditionToArray(this, &v17, &hdpa);
        if ( appended >= 0 )
        {
          if ( a2 )
          {
            appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                         &hdpa,
                         a2);
            if ( appended >= 0 )
              ((void (__fastcall *)(struct ICondition *))a2->lpVtbl->AddRef)(a2);
          }
        }
        v7 = 0;
        if ( appended >= 0 )
        {
          do
          {
            v8 = (int *)*((_QWORD *)this + 15);
            if ( v8 )
              v9 = *v8;
            else
              v9 = 0;
            if ( v7 >= v9 )
              break;
            ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), v7++);
            appended = CBaseCategorizer::_CreateAndAddConditionToArray(this, ItemPtr, &hdpa);
          }
          while ( appended >= 0 );
          if ( appended >= 0 )
          {
            v11 = hdpa ? *(unsigned int *)hdpa : 0LL;
            appended = SHCombineMultipleConditions(
                         1LL,
                         *((_QWORD *)hdpa + 1),
                         v11,
                         &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                         v22);
            if ( appended >= 0 )
            {
              LoadStringW(*((HINSTANCE *)this + 17), *((_DWORD *)this + 37), Buffer, 100);
              v12 = (char *)this + 24;
              v13 = *(_QWORD *)v22;
              appended = CFilterCondition::s_CreateInstance(
                           (__int64)Buffer,
                           0LL,
                           (__int64)v12,
                           0,
                           *(__int64 *)v22,
                           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                           (void **)a3);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
            }
          }
        }
      }
    }
    CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback(&hdpa);
  }
  v14 = hdpa;
  if ( hdpa && !IsProcessShutdownInProgress() )
  {
    g_pfn_DPA_DestroyCallback(v14, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)appended;
}
