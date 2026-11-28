/*
 * XREFs of ?_RemoveUserCreatedTile@CTileController@@AEAAJAEAVCAppResolverStoreTileHelper@@I@Z @ 0x1805916E4
 * Callers:
 *     ?ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV?$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_VERB_TARGET@@@@@@PEBGPEBUtagRECT@@@Z @ 0x18058BE60 (-ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV-$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPP.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?IsContentTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CA90 (-IsContentTile@CAppTileHelper@@QEAA_NXZ.c)
 *     ?IsUserPinnedTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CDB0 (-IsUserPinnedTile@CAppTileHelper@@QEAA_NXZ.c)
 *     ?RemoveUserPinnedTile@CAppTileHelper@@QEAAJXZ @ 0x18051CDD4 (-RemoveUserPinnedTile@CAppTileHelper@@QEAAJXZ.c)
 *     ?RemoveContentTile@CAppResolverStoreTileHelper@@QEAAJXZ @ 0x18057C32C (-RemoveContentTile@CAppResolverStoreTileHelper@@QEAAJXZ.c)
 */

__int64 __fastcall CTileController::_RemoveUserCreatedTile(
        CTileController *this,
        struct CAppResolverStoreTileHelper *a2,
        void *a3)
{
  _QWORD *v3; // rsi
  __int64 v5; // rdx
  int v6; // ebx
  int v7; // ebp
  _DWORD *v8; // rdx

  v3 = (_QWORD *)((char *)this + 520);
  v5 = *((_QWORD *)this + 66);
  v6 = 0;
  v7 = (int)a3;
  if ( v5 != *((_QWORD *)this + 68)
    || (v6 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
               (__int64)this + 520,
               v5 + 1,
               a3),
        v6 >= 0) )
  {
    v8 = (_DWORD *)(*v3 + 4 * v3[1]++);
    if ( v8 )
      *v8 = v7;
  }
  if ( v6 >= 0 )
  {
    if ( CAppTileHelper::IsContentTile(a2) )
      return (unsigned int)CAppResolverStoreTileHelper::RemoveContentTile(a2);
    if ( CAppTileHelper::IsUserPinnedTile(a2) )
      return (unsigned int)CAppTileHelper::RemoveUserPinnedTile(a2);
  }
  return (unsigned int)v6;
}
