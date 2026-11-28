/*
 * XREFs of ?_AnimateTilesInArray@CTickle@@AEAAJAEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@IW4TileAnimationType@@PEAI@Z @ 0x1802F0F14
 * Callers:
 *     ?OnAutoAnimateTiles@CTickle@@QEAAJXZ @ 0x1802F0928 (-OnAutoAnimateTiles@CTickle@@QEAAJXZ.c)
 *     ?_AnimateTiles@CTickle@@AEAAJIPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@W4TileAnimationType@@PEAI@Z @ 0x1802F0E10 (-_AnimateTiles@CTickle@@AEAAJIPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardCompareHel.c)
 * Callees:
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K@Z @ 0x1802B8440 (-RemoveAt@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ?_PeekTileElement@CTickle@@AEAAJIPEAVElement@DirectUI@@PEAI@Z @ 0x1802F18A0 (-_PeekTileElement@CTickle@@AEAAJIPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_TickleTileElement@CTickle@@AEAAJIPEAVElement@DirectUI@@PEAI@Z @ 0x1802F1AB8 (-_TickleTileElement@CTickle@@AEAAJIPEAVElement@DirectUI@@PEAI@Z.c)
 */

__int64 __fastcall CTickle::_AnimateTilesInArray(CTickle *this, _QWORD *a2, unsigned int a3, int a4, unsigned int *a5)
{
  unsigned int *v5; // rsi
  __int64 result; // rax
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rdx
  unsigned int v13; // r13d
  __int64 v14; // rax
  unsigned int v15; // edx
  struct DirectUI::Element *v16; // [rsp+20h] [rbp-38h] BYREF

  v5 = a5;
  result = 0LL;
  *a5 = 0;
  do
  {
    if ( *v5 >= a3 )
      break;
    v11 = a2[1];
    if ( !v11 )
      break;
    v12 = (unsigned int)(rand() % v11);
    v13 = *(_DWORD *)(*a2 + 4 * v12);
    LODWORD(a5) = v13;
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAt(
      a2,
      v12);
    v14 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this);
    result = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
               v14 + 216,
               (__int64)&a5,
               &v16);
    if ( (int)result < 0 )
      break;
    if ( a4 )
    {
      if ( a4 == 1 )
        result = CTickle::_PeekTileElement(this, v13, v16, v5);
    }
    else
    {
      result = CTickle::_TickleTileElement(this, v15, v16, v5);
    }
  }
  while ( (int)result >= 0 );
  return result;
}
