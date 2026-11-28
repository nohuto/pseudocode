/*
 * XREFs of ?_AddItem@CGroupShaper@GridGrouping@@AEAAJIPEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BA250
 * Callers:
 *     ?_OnItemsAdded@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z @ 0x1802BB8CC (-_OnItemsAdded@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_FindGroup@CGroupShaper@GridGrouping@@AEBAJ_KPEAPEAVCGroup@2@@Z @ 0x1802BA6CC (-_FindGroup@CGroupShaper@GridGrouping@@AEBAJ_KPEAPEAVCGroup@2@@Z.c)
 *     ?_GetGroupInfoExtractor@CGroupShaper@GridGrouping@@AEAAPEAVCGroupInfoExtractor@2@XZ @ 0x1802BAE10 (-_GetGroupInfoExtractor@CGroupShaper@GridGrouping@@AEAAPEAVCGroupInfoExtractor@2@XZ.c)
 *     ?AddItem@CGroup@GridGrouping@@UEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BC7C0 (-AddItem@CGroup@GridGrouping@@UEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEAV-$CSet@I@@PEAV-$CCoSimpl.c)
 *     ?CreateEmpty@CGroupItem@GridGrouping@@SAJIW4GROUP_ID@2@PEAPEAV12@@Z @ 0x1802BD6F4 (-CreateEmpty@CGroupItem@GridGrouping@@SAJIW4GROUP_ID@2@PEAPEAV12@@Z.c)
 *     ?Delete@CGroupItem@GridGrouping@@QEAAXXZ @ 0x1802BD768 (-Delete@CGroupItem@GridGrouping@@QEAAXXZ.c)
 *     ?DeleteItem@?$CSimpleHashTable@I_KV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBI@Z @ 0x1802BF0E0 (-DeleteItem@-$CSimpleHashTable@I_KV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultRes.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IPEAVCGroupItem@GridGrouping@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBQEAVCGroupItem@GridGrouping@@PEAPEAV23@@Z @ 0x180597114 (-_AddUpdateItem@-$CSimpleHashTable@IPEAVCGroupItem@GridGrouping@@V-$CDefaultHashPolicy@I@@V-$CDe.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::_AddItem(
        GridGrouping::CGroupShaper *this,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdi
  int v9; // eax
  int Group; // ebx
  struct GridGrouping::CGroupInfoExtractor *GroupInfoExtractor; // rdi
  __int64 v12; // rdx
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  GridGrouping::CGroupItem *v15; // [rsp+38h] [rbp-18h] BYREF
  struct GridGrouping::CGroup *v16; // [rsp+40h] [rbp-10h] BYREF
  int v17; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v18; // [rsp+88h] [rbp+38h] BYREF

  v18 = a2;
  v4 = *((_QWORD *)this + 3);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 120LL))(v4, a2, &v14);
  v17 = 7;
  Group = v9;
  if ( v9 >= 0 )
  {
    GroupInfoExtractor = GridGrouping::CGroupShaper::_GetGroupInfoExtractor(this);
    Group = (**(__int64 (__fastcall ***)(struct GridGrouping::CGroupInfoExtractor *, _QWORD, __int64, int *))GroupInfoExtractor)(
              GroupInfoExtractor,
              a2,
              v14,
              &v17);
    if ( Group >= 0 )
    {
      v15 = 0LL;
      Group = GridGrouping::CGroupShaper::_FindGroup(this, v17, &v16);
      if ( Group >= 0 )
      {
        Group = GridGrouping::CGroupItem::CreateEmpty(a2, (unsigned int)v17, &v15);
        if ( Group >= 0 )
        {
          Group = CSimpleHashTable<unsigned int,GridGrouping::CGroupItem *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                    (char *)this + 136,
                    v12,
                    &v18,
                    &v15);
          if ( Group < 0 )
          {
LABEL_8:
            GridGrouping::CGroupItem::Delete(v15);
            goto LABEL_9;
          }
          Group = GridGrouping::CGroup::AddItem(v16, v14, v15, a3, a4);
          if ( Group < 0 )
          {
            CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
              (char *)this + 136,
              &v18);
            goto LABEL_8;
          }
        }
      }
    }
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)Group;
}
