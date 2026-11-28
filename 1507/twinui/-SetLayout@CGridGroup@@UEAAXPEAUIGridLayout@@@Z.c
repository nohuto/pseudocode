/*
 * XREFs of ?SetLayout@CGridGroup@@UEAAXPEAUIGridLayout@@@Z @ 0x180148FC0
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_5fb1f80d2d4e473c3999114e4e60bcbb_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_5fb1f80d2d4e473c3999114e4e60bcbb_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC130 (--$s_EnumAdaptor@V_lambda_5fb1f80d2d4e473c3999114e4e60bcbb_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 *     ?_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z @ 0x1802D44F8 (-_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIGridLayoutModify@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGridLayoutModify@@@Z @ 0x1801201D8 (--4-$ComPtr@UIGridLayoutModify@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGridLayoutModify@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIScaledLayout@@@?$ComPtr@UIGridLayout@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIScaledLayout@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802CAB00 (--$As@UIScaledLayout@@@-$ComPtr@UIGridLayout@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIScal.c)
 *     ??$s_EnumAdaptor@V_lambda_82ceff8d5825820b2b111186766d7f2b_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_82ceff8d5825820b2b111186766d7f2b_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E52F0 (--$s_EnumAdaptor@V_lambda_82ceff8d5825820b2b111186766d7f2b_@@@-$CSimpleHashTable@IPEAVCGridTower.c)
 */

void __fastcall CGridGroup::SetLayout(CGridGroup *this, struct IGridLayout *a2)
{
  char *v2; // rbx
  __int64 v4; // rdi
  bool v5; // zf
  int v6; // eax
  unsigned int v7; // ebx
  _DWORD *v8; // rdx
  struct IGridLayout **v9; // [rsp+30h] [rbp+8h] BYREF
  struct IGridLayout *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v2 = (char *)this + 128;
  Microsoft::WRL::ComPtr<IGridLayoutModify>::operator=((__int64 *)this + 16, (__int64)a2);
  Microsoft::WRL::ComPtr<IGridLayout>::As<IScaledLayout>(v2, (char *)this + 136);
  v4 = *((_QWORD *)this + 46);
  if ( v4 )
    (*(void (__fastcall **)(__int64, struct IGridLayout *))(*(_QWORD *)(v4 + 192) + 24LL))(v4 + 192, v10);
  v5 = *((_QWORD *)this + 4) == 0LL;
  v9 = &v10;
  v6 = 1;
  if ( !v5 )
  {
    v7 = 0;
    do
    {
      if ( v7 >= *((_DWORD *)this + 5) )
        break;
      v8 = (_DWORD *)(*((_QWORD *)this + 4) + 16LL * v7);
      if ( *v8 == 1 )
        v6 = CSimpleHashTable<unsigned int,CGridTower *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_82ceff8d5825820b2b111186766d7f2b_>(
               &v9,
               v8 + 1,
               v8 + 2);
      ++v7;
    }
    while ( v6 );
  }
}
