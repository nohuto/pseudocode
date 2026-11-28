/*
 * XREFs of ?SetItem@CCellArrayManager@@UEAAJAEBU_GUID@@UCRect@Geometry@@W4SET_ITEM_OPTIONS@@@Z @ 0x1805D1C20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBU_GUID@@AEBUCRect@Geometry@@PEAU34@@Z @ 0x1805C85B0 (-_AddUpdateItem@-$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V-$CDefaultHashPolicy@U_GUID@@@@V-$C.c)
 *     ?_GrowCellArrayToFitRect@CCellArrayManager@@AEAAJUCRect@Geometry@@@Z @ 0x1805D1EC0 (-_GrowCellArrayToFitRect@CCellArrayManager@@AEAAJUCRect@Geometry@@@Z.c)
 *     ?_NotifyTileBoundsChange@CCellArrayManager@@AEAAXAEBU_GUID@@UtagRECT@@@Z @ 0x1805D2070 (-_NotifyTileBoundsChange@CCellArrayManager@@AEAAXAEBU_GUID@@UtagRECT@@@Z.c)
 */

__int64 __fastcall CCellArrayManager::SetItem(CCellArrayManager *a1, struct _GUID *a2, struct tagRECT *a3, char a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r9
  int v12; // eax
  int v13; // eax
  int updated; // eax
  struct tagRECT v15; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !(*(unsigned __int8 (__fastcall **)(CCellArrayManager *, struct tagRECT *))(*(_QWORD *)a1 + 64LL))(a1, a3) )
  {
    v8 = -2147024809;
    v9 = 218LL;
    v10 = 2147942487LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\cellarraymanager.cpp",
      (const char *)v10);
    return v8;
  }
  v15 = *a3;
  v12 = CCellArrayManager::_GrowCellArrayToFitRect(a1, &v15);
  v8 = v12;
  if ( v12 < 0 )
  {
    v10 = (unsigned int)v12;
    v9 = 220LL;
    goto LABEL_3;
  }
  v13 = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *, struct tagRECT *))(**((_QWORD **)a1 + 6) + 64LL))(
          *((_QWORD *)a1 + 6),
          a2,
          a3);
  v8 = v13;
  if ( v13 < 0 )
  {
    v10 = (unsigned int)v13;
    v9 = 221LL;
    goto LABEL_3;
  }
  updated = CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              (__int64)a1 + 64,
              0,
              a2,
              a3);
  v8 = updated;
  if ( updated < 0 )
  {
    v10 = (unsigned int)updated;
    v9 = 224LL;
    goto LABEL_3;
  }
  if ( (a4 & 1) != 0 )
  {
    v15 = *a3;
    CCellArrayManager::_NotifyTileBoundsChange(a1, a2, &v15);
  }
  return 0LL;
}
