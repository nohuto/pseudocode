/*
 * XREFs of ?AddItem@CTileLayout@@UEAAJAEBVCTileLayoutData@@@Z @ 0x180593790
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_699141b221b25c65dc49b2f0deb3a1b7_@@@?$CSimpleHashTable@IPEAVCTileLayoutItem@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_699141b221b25c65dc49b2f0deb3a1b7_@@AEBIAEAPEAVCTileLayoutItem@@@Z @ 0x180593184 (--$s_EnumAdaptor@V_lambda_699141b221b25c65dc49b2f0deb3a1b7_@@@-$CSimpleHashTable@IPEAVCTileLayou.c)
 * Callees:
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DeleteItem@?$CSimpleHashTable@I_KV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBI@Z @ 0x1802BF0E0 (-DeleteItem@-$CSimpleHashTable@I_KV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultRes.c)
 *     ??$HrNew@VCTileLayoutGroup@@AEB_K@@YAJAEB_KPEAPEAVCTileLayoutGroup@@@Z @ 0x180593040 (--$HrNew@VCTileLayoutGroup@@AEB_K@@YAJAEB_KPEAPEAVCTileLayoutGroup@@@Z.c)
 *     ??$HrNew@VCTileLayoutItem@@AEBVCTileLayoutData@@@@YAJAEBVCTileLayoutData@@PEAPEAVCTileLayoutItem@@@Z @ 0x180593094 (--$HrNew@VCTileLayoutItem@@AEBVCTileLayoutData@@@@YAJAEBVCTileLayoutData@@PEAPEAVCTileLayoutItem.c)
 *     ??_GCTileLayoutGroup@@QEAAPEAXI@Z @ 0x180593760 (--_GCTileLayoutGroup@@QEAAPEAXI@Z.c)
 *     ?Get@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z @ 0x180594D98 (-Get@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z.c)
 *     ?_AddGroup@CTileLayout@@AEAAJPEAVCTileLayoutGroup@@@Z @ 0x18059708C (-_AddGroup@CTileLayout@@AEAAJPEAVCTileLayoutGroup@@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IPEAVCGroupItem@GridGrouping@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBQEAVCGroupItem@GridGrouping@@PEAPEAV23@@Z @ 0x180597114 (-_AddUpdateItem@-$CSimpleHashTable@IPEAVCGroupItem@GridGrouping@@V-$CDefaultHashPolicy@I@@V-$CDe.c)
 *     ?_RemoveGroup@CTileLayout@@AEAAJPEAVCTileLayoutGroup@@@Z @ 0x1805979A0 (-_RemoveGroup@CTileLayout@@AEAAJPEAVCTileLayoutGroup@@@Z.c)
 *     ?AddItem@CTileLayoutGroup@@QEAAJPEAVCTileLayoutItem@@@Z @ 0x18059AFBC (-AddItem@CTileLayoutGroup@@QEAAJPEAVCTileLayoutItem@@@Z.c)
 */

__int64 __fastcall CTileLayout::AddItem(CTileLayout *this, const struct CTileLayoutData *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rcx
  char v6; // r13
  bool v7; // r14
  __int64 v8; // rcx
  int updated; // ebx
  CTileLayoutGroup *v10; // rdi
  __int64 v11; // rdx
  CTileLayoutGroup *v13; // [rsp+70h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+48h] BYREF
  __int64 v15; // [rsp+80h] [rbp+50h] BYREF

  v2 = *((_QWORD *)this + 65);
  pv = 0LL;
  CoTaskMemFree(0LL);
  (*(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v2 + 32LL))(v2, *(unsigned int *)a2, &pv);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_z(v5, &Grid_Layout_AddItem_Start, (const wchar_t *)pv);
  v15 = *((_QWORD *)a2 + 1);
  v6 = 0;
  v7 = 0;
  updated = CTileLayoutContainer<CTileLayoutGroup>::Get((char *)this + 64, &v15, &v13);
  if ( updated < 0 )
  {
    updated = HrNew<CTileLayoutGroup,unsigned __int64 const &>((unsigned __int64 *)a2 + 1, &v13);
    if ( updated >= 0 )
    {
      v10 = v13;
      v6 = 1;
      updated = CTileLayout::_AddGroup(this, v13);
      v7 = updated >= 0;
      goto LABEL_6;
    }
  }
  else
  {
    *((_BYTE *)this + 28) = 1;
  }
  v10 = v13;
LABEL_6:
  v13 = 0LL;
  if ( updated >= 0 )
  {
    updated = HrNew<CTileLayoutItem,CTileLayoutData const &>((__int64)a2, &v13);
    if ( updated >= 0 )
    {
      updated = CSimpleHashTable<unsigned int,GridGrouping::CGroupItem *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                  (char *)this + 40,
                  v11,
                  a2,
                  &v13);
      if ( updated >= 0 )
      {
        updated = CTileLayoutGroup::AddItem(v10, v13);
        if ( updated >= 0 )
          goto LABEL_17;
        CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
          (__int64)this + 40,
          (__int64)a2);
      }
      operator delete(v13);
    }
  }
  if ( v6 )
  {
    if ( v7 )
      CTileLayout::_RemoveGroup(this, v10);
    if ( v10 )
      CTileLayoutGroup::`scalar deleting destructor'(v10);
  }
LABEL_17:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_z(v8, &Grid_Layout_AddItem_Stop, (const wchar_t *)pv);
  CoTaskMemFree(pv);
  return (unsigned int)updated;
}
