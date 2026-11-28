/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_389203ccd8a77a50a1ad1bd1aef315fe_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_389203ccd8a77a50a1ad1bd1aef315fe_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC344
 * Callers:
 *     ?RetrieveRearrangeAnimationData@CTileView@@UEAAJPEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@3@@Z @ 0x1802D1730 (-RetrieveRearrangeAnimationData@CTileView@@UEAAJPEAPEAV-$DynamicArray@PEAVElement@DirectUI@@$0A@.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_ec9bae593dce7fc59b9c11be1ceed213_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ec9bae593dce7fc59b9c11be1ceed213_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E5448 (--$s_EnumAdaptor@V_lambda_ec9bae593dce7fc59b9c11be1ceed213_@@@-$CSimpleHashTable@IPEAVCGridTower.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_389203ccd8a77a50a1ad1bd1aef315fe_>(
        __int64 **a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // rdi
  __int64 v4; // rcx
  bool v5; // zf
  int v6; // eax
  unsigned int v7; // ebx
  _DWORD *v8; // rdx
  __int64 *v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  v3 = *a3;
  v4 = **a1;
  v5 = *(_QWORD *)(*a3 + 232) == 0LL;
  v10 = &v11;
  v6 = 1;
  v11 = v4;
  if ( !v5 )
  {
    v7 = 0;
    do
    {
      if ( v7 >= *(_DWORD *)(v3 + 220) )
        break;
      v8 = (_DWORD *)(*(_QWORD *)(v3 + 232) + 16LL * v7);
      if ( *v8 == 1 )
        v6 = CSimpleHashTable<unsigned int,CGridTower *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ec9bae593dce7fc59b9c11be1ceed213_>(
               &v10,
               v8 + 1,
               v8 + 2);
      ++v7;
    }
    while ( v6 );
  }
  return 1LL;
}
