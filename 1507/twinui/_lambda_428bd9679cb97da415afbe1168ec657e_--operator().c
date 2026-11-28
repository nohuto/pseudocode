/*
 * XREFs of _lambda_428bd9679cb97da415afbe1168ec657e_::operator() @ 0x1802CCF2C
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_9914e364b3e454c42f2d97c0c798def5_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9914e364b3e454c42f2d97c0c798def5_@@AEBIAEA_N@Z @ 0x1802CC6D8 (--$s_EnumAdaptor@V_lambda_9914e364b3e454c42f2d97c0c798def5_@@@-$CSimpleHashTable@I_NV-$CDefaultH.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 *     ??$element_interface_cast@UILayeredHighQualityLogoElement@@@@YAPEAUILayeredHighQualityLogoElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBED8 (--$element_interface_cast@UILayeredHighQualityLogoElement@@@@YAPEAUILayeredHighQualityLogoElemen.c)
 */

char __fastcall lambda_428bd9679cb97da415afbe1168ec657e_::operator()(CTileView **a1, int a2)
{
  CTileView *v2; // rbx
  struct CGridContent *CurrentContent; // rax
  int (__fastcall ***v5)(_QWORD); // rax
  int v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a2;
  v2 = *a1;
  v9 = 0LL;
  v7 = a2;
  if ( CTileView::_GetCurrentContent(v2) )
  {
    CurrentContent = CTileView::_GetCurrentContent(v2);
    if ( (int)CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                (__int64)CurrentContent + 216,
                (__int64)&v7,
                &v9) >= 0 )
    {
      if ( v9 )
      {
        v5 = (int (__fastcall ***)(_QWORD))element_interface_cast<ILayeredHighQualityLogoElement>(v9);
        if ( v5 )
        {
          if ( (**v5)(v5) >= 0 )
            CSet<unsigned int>::Add((__int64 *)*a1 + 78, (__int64)&v8);
        }
      }
    }
  }
  return 1;
}
