/*
 * XREFs of ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@@Z
 * Callers:
 *     ?Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@PEAVElement@3@PEAKPEAPEAV73@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NXZ
 *     ?_InitAccName@CItemTile@@AEAAJXZ
 *     ?_InitAlternateName@CItemTile@@AEAAJXZ
 *     ?_InitDate@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z
 *     ?_InitIcon@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@PEAUITileIconLoader@@@Z
 *     ?_InitKeepAll@CItemTile@@AEAAJXZ
 *     ?_InitName@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z
 *     ?_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z
 *     ?_InitSize@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     FreeConfirmConflictItem
 */

__int64 __fastcall CItemTile::Initialize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        struct IUnknown *a7,
        __int64 a8)
{
  __int64 *v8; // r12
  int Element; // ebx
  unsigned int v13; // ecx
  char v14; // r14
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  char IsEnabled; // al
  int inited; // eax
  __int64 v21; // [rsp+30h] [rbp-40h] BYREF
  CONFIRM_CONFLICT_ITEM v22; // [rsp+38h] [rbp-38h] BYREF

  v8 = (__int64 *)(a1 + 208);
  *(_DWORD *)(a1 + 200) = a5;
  *(_DWORD *)(a1 + 204) = a6;
  ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 208), a7);
  Element = DirectUI::Element::Initialize(a1, 0LL, a2, 0LL);
  if ( Element >= 0 )
  {
    v21 = 0LL;
    v13 = 0;
    v14 = 1;
    while ( *((_DWORD *)&unk_1806228E0 + 4 * v13) != a5 )
    {
      if ( !*((_DWORD *)&unk_1806228E0 + 4 * ++v13) )
      {
        v15 = 0LL;
        goto LABEL_7;
      }
    }
    v15 = *((_QWORD *)&unk_1806228E0 + 2 * v13 + 1);
LABEL_7:
    Element = DirectUI::DUIXmlParser::CreateElement(a4, v15, a1, 0LL, 0LL, (__int64)&v21);
    if ( Element >= 0 )
    {
      v16 = *(unsigned int *)(a1 + 204);
      if ( (int)v16 >= 0 )
      {
        v17 = *v8;
        memset(&v22, 0, sizeof(v22));
        Element = (*(__int64 (__fastcall **)(__int64, __int64, CONFIRM_CONFLICT_ITEM *))(*(_QWORD *)v17 + 32LL))(
                    v17,
                    v16,
                    &v22);
        if ( Element >= 0 )
        {
          if ( a5 == 12 )
          {
            CItemTile::_InitName((CItemTile *)a1, &v22);
            CItemTile::_InitPath((CItemTile *)a1, &v22, 1);
          }
          else
          {
            IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63232498>::GetImpl'::`2'::impl);
            CItemTile::_InitIcon((CItemTile *)a1, &v22, (struct ITileIconLoader *)(a8 & -(__int64)(IsEnabled != 0)));
            CItemTile::_InitName((CItemTile *)a1, &v22);
            CItemTile::_InitPath((CItemTile *)a1, &v22, 0);
            CItemTile::_InitSize((struct tagPROPVARIANT *)a1, &v22);
            v14 = 0;
          }
          CItemTile::_InitDate((struct tagPROPVARIANT *)a1, &v22, v14);
          FreeConfirmConflictItem((__int64 *)&v22);
        }
        goto LABEL_23;
      }
      if ( (_DWORD)v16 != -1 )
      {
        Element = -2147024809;
        goto LABEL_23;
      }
      if ( a5 == 3 || a5 == 6 || a5 == 8 )
      {
        inited = CItemTile::_InitAlternateName((CItemTile *)a1);
      }
      else
      {
        if ( a5 != 9 )
        {
LABEL_23:
          CItemTile::_InitAccName((CItemTile *)a1);
          return (unsigned int)Element;
        }
        inited = CItemTile::_InitKeepAll((CItemTile *)a1);
      }
      Element = inited;
      goto LABEL_23;
    }
  }
  return (unsigned int)Element;
}
