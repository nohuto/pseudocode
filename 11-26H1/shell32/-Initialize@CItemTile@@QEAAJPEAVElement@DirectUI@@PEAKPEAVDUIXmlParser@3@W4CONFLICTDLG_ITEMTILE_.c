/*
 * XREFs of ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@@Z @ 0x1803BE9D4
 * Callers:
 *     ?Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@PEAVElement@3@PEAKPEAPEAV73@@Z @ 0x1803BE11C (-Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConfl.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C60DC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     FreeConfirmConflictItem @ 0x1802C02EC (FreeConfirmConflictItem.c)
 *     ?_InitAccName@CItemTile@@AEAAJXZ @ 0x1803C085C (-_InitAccName@CItemTile@@AEAAJXZ.c)
 *     ?_InitAlternateName@CItemTile@@AEAAJXZ @ 0x1803C0948 (-_InitAlternateName@CItemTile@@AEAAJXZ.c)
 *     ?_InitDate@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x1803C0AB0 (-_InitDate@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z.c)
 *     ?_InitIcon@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@PEAUITileIconLoader@@@Z @ 0x1803C0CD8 (-_InitIcon@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@PEAUITileIconLoader@@@Z.c)
 *     ?_InitKeepAll@CItemTile@@AEAAJXZ @ 0x1803C12F0 (-_InitKeepAll@CItemTile@@AEAAJXZ.c)
 *     ?_InitName@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x1803C161C (-_InitName@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 *     ?_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x1803C1738 (-_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z.c)
 *     ?_InitSize@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x1803C1A38 (-_InitSize@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NXZ @ 0x1803C1FA4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CItemTile::Initialize(
        __int64 a1,
        struct DirectUI::Element *a2,
        __int64 a3,
        DirectUI::DUIXmlParser *a4,
        int a5,
        int a6,
        struct IUnknown *a7,
        __int64 a8)
{
  __int64 *v8; // r12
  int v12; // ebx
  unsigned int v13; // ecx
  bool v14; // r14
  const unsigned __int16 *v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  char IsEnabled; // al
  int inited; // eax
  struct DirectUI::Element *v21; // [rsp+30h] [rbp-40h] BYREF
  CONFIRM_CONFLICT_ITEM v22; // [rsp+38h] [rbp-38h] BYREF

  v8 = (__int64 *)(a1 + 208);
  *(_DWORD *)(a1 + 200) = a5;
  *(_DWORD *)(a1 + 204) = a6;
  ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 208), a7);
  v12 = DirectUI::Element::Initialize((DirectUI::Element *)a1, 0, a2, 0LL);
  if ( v12 >= 0 )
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
    v15 = (const unsigned __int16 *)*((_QWORD *)&unk_1806228E0 + 2 * v13 + 1);
LABEL_7:
    v12 = DirectUI::DUIXmlParser::CreateElement(a4, v15, (struct DirectUI::Element *)a1, 0LL, 0LL, &v21);
    if ( v12 >= 0 )
    {
      v16 = *(unsigned int *)(a1 + 204);
      if ( (int)v16 >= 0 )
      {
        v17 = *v8;
        memset(&v22, 0, sizeof(v22));
        v12 = (*(__int64 (__fastcall **)(__int64, __int64, CONFIRM_CONFLICT_ITEM *))(*(_QWORD *)v17 + 32LL))(
                v17,
                v16,
                &v22);
        if ( v12 >= 0 )
        {
          if ( a5 == 12 )
          {
            CItemTile::_InitName((CItemTile *)a1, &v22);
            CItemTile::_InitPath((CItemTile *)a1, &v22, 1);
          }
          else
          {
            IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63232498>::GetImpl'::`2'::impl);
            CItemTile::_InitIcon((CItemTile *)a1, &v22, (struct ITileIconLoader *)(a8 & -(__int64)(IsEnabled != 0)));
            CItemTile::_InitName((CItemTile *)a1, &v22);
            CItemTile::_InitPath((CItemTile *)a1, &v22, 0);
            CItemTile::_InitSize((CItemTile *)a1, &v22);
            v14 = 0;
          }
          CItemTile::_InitDate((CItemTile *)a1, &v22, v14);
          FreeConfirmConflictItem((__int64 *)&v22);
        }
        goto LABEL_23;
      }
      if ( (_DWORD)v16 != -1 )
      {
        v12 = -2147024809;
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
          return (unsigned int)v12;
        }
        inited = CItemTile::_InitKeepAll((CItemTile *)a1);
      }
      v12 = inited;
      goto LABEL_23;
    }
  }
  return (unsigned int)v12;
}
