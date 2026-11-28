/*
 * XREFs of ?_UpdateTowerZOrderForDrop@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802FC474
 * Callers:
 *     ?_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z @ 0x1802F919C (-_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z.c)
 * Callees:
 *     ?_GetGroups@CTileRearrangeEngine@@AEAAPEAV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@XZ @ 0x1802F57D4 (-_GetGroups@CTileRearrangeEngine@@AEAAPEAV-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPo.c)
 *     ??$s_EnumAdaptor@V_lambda_f9b94da48c0028a289109860ff09ae00_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_f9b94da48c0028a289109860ff09ae00_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802F651C (--$s_EnumAdaptor@V_lambda_f9b94da48c0028a289109860ff09ae00_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 */

void __fastcall CTileRearrangeEngine::_UpdateTowerZOrderForDrop(
        CTileRearrangeEngine *this,
        struct DirectUI::Element *a2)
{
  __int64 Groups; // rdi
  BOOL v5; // edx
  __int64 v6; // rbx
  __int64 v7; // rax
  __int128 v8; // [rsp+30h] [rbp-9h]
  __int128 v9; // [rsp+40h] [rbp+7h]
  _OWORD v10[2]; // [rsp+60h] [rbp+27h] BYREF
  CTileRearrangeEngine *v11; // [rsp+80h] [rbp+47h]
  int v12; // [rsp+B0h] [rbp+77h] BYREF

  v12 = 0;
  if ( DirectUI::Element::GetParent(a2) )
  {
    *(_QWORD *)&v8 = &v12;
    *((_QWORD *)&v8 + 1) = this;
    *(_QWORD *)&v9 = a2;
    *((_QWORD *)&v9 + 1) = a2;
    v10[1] = v9;
    v10[0] = v8;
    v11 = this;
    Groups = CTileRearrangeEngine::_GetGroups((__int64)this);
    v5 = 1;
    if ( *(_QWORD *)(Groups + 16) )
    {
      v6 = 0LL;
      do
      {
        if ( (unsigned int)v6 >= *(_DWORD *)(Groups + 4) )
          break;
        v7 = *(_QWORD *)(Groups + 16);
        if ( *(_DWORD *)(v7 + 24 * v6) == 1 )
          v5 = CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_f9b94da48c0028a289109860ff09ae00_>(
                 (__int64)v10,
                 v7 + 8 + 24 * v6,
                 (struct DirectUI::Element **)(v7 + 16 + 24 * v6));
        v6 = (unsigned int)(v6 + 1);
      }
      while ( v5 );
    }
  }
}
