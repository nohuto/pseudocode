/*
 * XREFs of ?GetTowers@CGridGroup@@QEBAJPEAV?$CSet@PEAVCGridTower@@@@@Z @ 0x1802E6C08
 * Callers:
 *     _lambda_f9b94da48c0028a289109860ff09ae00_::operator() @ 0x1801493CC (_lambda_f9b94da48c0028a289109860ff09ae00_--operator().c)
 *     _lambda_da65ff5e03d721a3882bc9fdd08f1fcf_::operator() @ 0x1802CD0D8 (_lambda_da65ff5e03d721a3882bc9fdd08f1fcf_--operator().c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_9e324782024e5a26f26b19c12be8ea48_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9e324782024e5a26f26b19c12be8ea48_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E5388 (--$s_EnumAdaptor@V_lambda_9e324782024e5a26f26b19c12be8ea48_@@@-$CSimpleHashTable@IPEAVCGridTower.c)
 */

__int64 __fastcall CGridGroup::GetTowers(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+60h] [rbp+28h] BYREF
  __int64 v10; // [rsp+68h] [rbp+30h] BYREF
  _QWORD *v11; // [rsp+70h] [rbp+38h] BYREF
  __int64 *v12; // [rsp+78h] [rbp+40h] BYREF

  v10 = a2;
  v2 = 0;
  v8[0] = &v9;
  v9 = 0;
  v8[1] = &v10;
  v11 = v8;
  v12 = (__int64 *)&v11;
  v4 = 1;
  if ( *(_QWORD *)(a1 + 232) )
  {
    v5 = 0;
    do
    {
      if ( v5 >= *(_DWORD *)(a1 + 220) )
        break;
      v6 = *(_QWORD *)(a1 + 232) + 16LL * v5;
      if ( *(_DWORD *)v6 == 1 )
        v4 = CSimpleHashTable<unsigned int,CGridTower *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_9e324782024e5a26f26b19c12be8ea48_>(
               &v12,
               v6 + 4,
               (__int64 *)(v6 + 8));
      ++v5;
    }
    while ( v4 );
    return v9;
  }
  return v2;
}
