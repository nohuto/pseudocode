/*
 * XREFs of ??$_InternalSetAtIndex@AEBUEXTENSION_STATE@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAX_KAEBUEXTENSION_STATE@@@Z @ 0x180387124
 * Callers:
 *     ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z @ 0x180388B70 (-InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@.c)
 *     ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z @ 0x180389778 (-_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPP.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_InternalSetAtIndex<EXTENSION_STATE const &>(
        _QWORD *a1,
        __int64 a2,
        _OWORD *a3)
{
  _OWORD *v3; // rcx
  __int64 v4; // rax
  __int128 v5; // xmm1

  v3 = (_OWORD *)(528 * a2 + *a1);
  if ( v3 )
  {
    v4 = 4LL;
    do
    {
      *v3 = *a3;
      v3[1] = a3[1];
      v3[2] = a3[2];
      v3[3] = a3[3];
      v3[4] = a3[4];
      v3[5] = a3[5];
      v3[6] = a3[6];
      v3 += 8;
      v5 = a3[7];
      a3 += 8;
      *(v3 - 1) = v5;
      --v4;
    }
    while ( v4 );
    *v3 = *a3;
  }
}
