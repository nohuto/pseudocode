/*
 * XREFs of ?Compare@?$CAppSpaceIdCompare@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@QEBAHAEBV?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@0@Z @ 0x180314760
 * Callers:
 *     ??$FindEx@V?$CAppSpaceIdCompare@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@@QEBAJAEBV?$CAppSpaceIdCompare@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@AEBV?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180314224 (--$FindEx@V-$CAppSpaceIdCompare@V-$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@-$CTSimpleFixedA.c)
 *     ??$BinarySearchEx@V?$CAppSpaceIdCompare@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@@QEBAJAEBV?$CAppSpaceIdCompare@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@AEBV?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@PEA_K@Z @ 0x180316460 (--$BinarySearchEx@V-$CAppSpaceIdCompare@V-$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@-$CTSimp.c)
 *     ?AddImage@CSubtile@@QEAAJPEAVCTileImage@@@Z @ 0x180316738 (-AddImage@CSubtile@@QEAAJPEAVCTileImage@@@Z.c)
 *     ?AddText@CSubtile@@QEAAJPEAVCTileText@@@Z @ 0x180316800 (-AddText@CSubtile@@QEAAJPEAVCTileText@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppSpaceIdCompare<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>::Compare(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned int v4; // ebp
  unsigned int v5; // eax

  v4 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 24LL))(*a2);
  v5 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 24LL))(*a3);
  if ( v5 == v4 )
    return 0LL;
  else
    return v5 < v4 ? 1 : -1;
}
