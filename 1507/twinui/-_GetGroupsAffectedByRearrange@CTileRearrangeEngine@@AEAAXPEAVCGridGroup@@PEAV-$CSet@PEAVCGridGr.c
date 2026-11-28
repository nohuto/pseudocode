/*
 * XREFs of ?_GetGroupsAffectedByRearrange@CTileRearrangeEngine@@AEAAXPEAVCGridGroup@@PEAV?$CSet@PEAVCGridGroup@@@@@Z @ 0x1802F8CD8
 * Callers:
 *     ?_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802FA32C (-_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetItem@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CE628 (-GetItem@-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@_K.c)
 *     ?Add@?$CSet@PEAVCGridGroup@@@@QEAAJAEBQEAVCGridGroup@@@Z @ 0x1802DE170 (-Add@-$CSet@PEAVCGridGroup@@@@QEAAJAEBQEAVCGridGroup@@@Z.c)
 *     ?_GetGroups@CTileRearrangeEngine@@AEAAPEAV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@XZ @ 0x1802F57D4 (-_GetGroups@CTileRearrangeEngine@@AEAAPEAV-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPo.c)
 */

__int64 __fastcall CTileRearrangeEngine::_GetGroupsAffectedByRearrange(_QWORD *a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 v6; // r13
  unsigned __int64 i; // r14
  __int64 v8; // rsi
  __int64 v9; // rdi
  int v10; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v11[2]; // [rsp+38h] [rbp-38h] BYREF
  int v12; // [rsp+48h] [rbp-28h]
  int v13; // [rsp+4Ch] [rbp-24h]
  int v14; // [rsp+50h] [rbp-20h]
  int v15; // [rsp+54h] [rbp-1Ch]
  int v16; // [rsp+58h] [rbp-18h]
  int v17; // [rsp+5Ch] [rbp-14h]
  __int64 v18; // [rsp+60h] [rbp-10h]
  __int64 v19; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v20; // [rsp+B8h] [rbp+48h] BYREF

  v20 = a2;
  CSet<CGridGroup *>::Add(a3, (__int64)&v20);
  result = CTileRearrangeEngine::_GetGroups((__int64)a1);
  v6 = result;
  for ( i = 0LL; i < a1[63]; ++i )
  {
    v8 = a1[28];
    v14 = -1;
    v15 = -1;
    v9 = a1[62];
    v10 = 0;
    v11[0] = 0LL;
    v11[1] = 0LL;
    v12 = 0;
    v16 = 0;
    v18 = 0LL;
    v13 = 1;
    v17 = 1;
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v8 + 32LL))(
               v8,
               *(unsigned int *)(v9 + 4 * i),
               0LL,
               &v10,
               0LL,
               0LL);
    if ( (int)result >= 0 )
    {
      result = CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                 v6,
                 (__int64)v11,
                 &v19);
      if ( (int)result >= 0 )
        result = CSet<CGridGroup *>::Add(a3, (__int64)&v19);
    }
  }
  return result;
}
