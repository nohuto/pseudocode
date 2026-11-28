/*
 * XREFs of ?Remove@?$CSet@U_GUID@@@@QEAAJAEBU_GUID@@@Z @ 0x1805CF944
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_93a069a64d50c18f400e4dafde662d43_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_93a069a64d50c18f400e4dafde662d43_@@AEBU_GUID@@AEA_N@Z @ 0x1805CF224 (--$s_EnumAdaptor@V_lambda_93a069a64d50c18f400e4dafde662d43_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 *     ??$s_EnumAdaptor@V_lambda_255853273e0c44e3f1b5ae4ee97ba36d_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_255853273e0c44e3f1b5ae4ee97ba36d_@@AEBU_GUID@@AEA_N@Z @ 0x1805D338C (--$s_EnumAdaptor@V_lambda_255853273e0c44e3f1b5ae4ee97ba36d_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 *     ?RemoveIgnoredItem@CCellArray@@UEAAJAEBU_GUID@@@Z @ 0x1805D3830 (-RemoveIgnoredItem@CCellArray@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBU_GUID@@@Z @ 0x1805C1984 (-s_LookupEntry@-$CSimpleHashTable@U_GUID@@_NV-$CDefaultHashPolicy@U_GUID@@@@V-$CDefaultKeyCompar.c)
 *     ?_EnsureSet@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1805C8838 (-_EnsureSet@-$CSimpleHashTable@U_GUID@@_NV-$CDefaultHashPolicy@U_GUID@@@@V-$CDefaultKeyCompare@U.c)
 */

__int64 __fastcall CSet<_GUID>::Remove(__int64 *a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  _DWORD *v5; // rax

  v2 = *a1;
  if ( !*a1 )
    return 2147647531LL;
  result = CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(*a1);
  if ( (int)result < 0 )
    return result;
  v5 = (_DWORD *)CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                   *(_QWORD *)(v2 + 16),
                   *(_DWORD *)(v2 + 4),
                   a2);
  if ( *v5 != 1 )
    return 2147647531LL;
  *v5 = 2;
  ++*(_DWORD *)(v2 + 8);
  --*(_DWORD *)v2;
  return 0LL;
}
