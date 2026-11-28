/*
 * XREFs of ??$BinarySearchEx@V?$CAppSpaceIdCompare@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@@QEBAJAEBV?$CAppSpaceIdCompare@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@AEBV?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@PEA_K@Z @ 0x180316460
 * Callers:
 *     ?AddSubtile@CAppSpace@@QEAAJIPEBG@Z @ 0x18031458C (-AddSubtile@CAppSpace@@QEAAJIPEBG@Z.c)
 *     ?Load@CAppSpace@@UEAAJPEAUIStream@@@Z @ 0x180314EF0 (-Load@CAppSpace@@UEAAJPEAUIStream@@@Z.c)
 *     ?AddImage@CSubtile@@QEAAJPEAVCTileImage@@@Z @ 0x180316738 (-AddImage@CSubtile@@QEAAJPEAVCTileImage@@@Z.c)
 *     ?AddText@CSubtile@@QEAAJPEAVCTileText@@@Z @ 0x180316800 (-AddText@CSubtile@@QEAAJPEAVCTileText@@@Z.c)
 *     ?Load@CSubtile@@UEAAJPEAUIStream@@@Z @ 0x180316C00 (-Load@CSubtile@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Compare@?$CAppSpaceIdCompare@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@QEBAHAEBV?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@0@Z @ 0x180314760 (-Compare@-$CAppSpaceIdCompare@V-$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@QEBAHAEBV-$ComPtr@U.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppSpaceSubtile>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>>::BinarySearchEx<CAppSpaceIdCompare<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int64 *a4)
{
  __int64 v4; // rax
  int v8; // edi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rbx
  int v12; // eax

  *a4 = 0LL;
  v4 = a1[1];
  v8 = -2147319765;
  if ( !v4 )
    return (unsigned int)v8;
  v9 = 0LL;
  v10 = v4 - 1;
  v8 = 0;
  while ( 1 )
  {
    v11 = (v10 + v9) >> 1;
    v12 = CAppSpaceIdCompare<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>::Compare(
            (__int64)a1,
            (_QWORD *)(*a1 + 8 * v11),
            a3);
    if ( v12 > 0 )
    {
      if ( v11 )
        v10 = v11 - 1;
      else
        v8 = -2147319765;
      goto LABEL_9;
    }
    if ( v12 >= 0 )
      break;
    v9 = v11 + 1;
LABEL_9:
    if ( v10 < v9 )
      v8 = -2147319765;
    if ( v8 < 0 )
    {
      if ( v12 < 0 )
        v11 = v9;
      goto LABEL_18;
    }
  }
  for ( ; v11; --v11 )
  {
    if ( (unsigned int)CAppSpaceIdCompare<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>::Compare(
                         (__int64)a1,
                         (_QWORD *)(*a1 - 8LL + 8 * v11),
                         a3) )
      break;
  }
LABEL_18:
  *a4 = v11;
  return (unsigned int)v8;
}
