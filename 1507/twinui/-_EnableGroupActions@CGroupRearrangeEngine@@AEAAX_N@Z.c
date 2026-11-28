/*
 * XREFs of ?_EnableGroupActions@CGroupRearrangeEngine@@AEAAX_N@Z @ 0x1802F56BC
 * Callers:
 *     ?_HandleCancel@CGroupRearrangeEngine@@AEAAJXZ @ 0x1802F5814 (-_HandleCancel@CGroupRearrangeEngine@@AEAAJXZ.c)
 *     ?_HandleComplete@CGroupRearrangeEngine@@AEAAJXZ @ 0x1802F5978 (-_HandleComplete@CGroupRearrangeEngine@@AEAAJXZ.c)
 *     ?_HandleStart@CGroupRearrangeEngine@@AEAAJPEAVCGridGroup@@AEBUtagPOINT@@@Z @ 0x1802F5BC0 (-_HandleStart@CGroupRearrangeEngine@@AEAAJPEAVCGridGroup@@AEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_489cab132abb8a024f9bb11208675037_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_489cab132abb8a024f9bb11208675037_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802F45F4 (--$s_EnumAdaptor@V_lambda_489cab132abb8a024f9bb11208675037_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 *     ?_GetGroups@CTileRearrangeEngine@@AEAAPEAV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@XZ @ 0x1802F57D4 (-_GetGroups@CTileRearrangeEngine@@AEAAPEAV-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPo.c)
 */

void __fastcall CGroupRearrangeEngine::_EnableGroupActions(CGroupRearrangeEngine *this, char a2)
{
  __int64 Groups; // rdi
  int v3; // edx
  __int64 v4; // rbx
  __int64 v5; // rax
  bool *v6[3]; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  v6[1] = (bool *)this;
  v6[0] = (bool *)&v7;
  Groups = CTileRearrangeEngine::_GetGroups(this);
  v3 = 1;
  if ( *(_QWORD *)(Groups + 16) )
  {
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= *(_DWORD *)(Groups + 4) )
        break;
      v5 = *(_QWORD *)(Groups + 16);
      if ( *(_DWORD *)(v5 + 24 * v4) == 1 )
        v3 = CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_489cab132abb8a024f9bb11208675037_>(
               v6,
               v5 + 8 + 24 * v4,
               (__int64 *)(v5 + 16 + 24 * v4));
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v3 );
  }
}
