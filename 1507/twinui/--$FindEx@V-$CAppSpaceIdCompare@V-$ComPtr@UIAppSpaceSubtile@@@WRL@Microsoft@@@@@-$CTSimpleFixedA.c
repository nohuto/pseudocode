/*
 * XREFs of ??$FindEx@V?$CAppSpaceIdCompare@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@@QEBAJAEBV?$CAppSpaceIdCompare@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@AEBV?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180314224
 * Callers:
 *     ?AddSubtile@CAppSpace@@QEAAJIPEBG@Z @ 0x18031458C (-AddSubtile@CAppSpace@@QEAAJIPEBG@Z.c)
 * Callees:
 *     ?Compare@?$CAppSpaceIdCompare@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@QEBAHAEBV?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@0@Z @ 0x180314760 (-Compare@-$CAppSpaceIdCompare@V-$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@QEBAHAEBV-$ComPtr@U.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppSpaceSubtile>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>>::FindEx<CAppSpaceIdCompare<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v4; // rbx

  *a4 = 0LL;
  v4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( (unsigned int)CAppSpaceIdCompare<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>::Compare(a1, *a1 + 8 * v4, a3) )
  {
    if ( (unsigned __int64)++v4 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
