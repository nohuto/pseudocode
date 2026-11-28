/*
 * XREFs of ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x18032EE6C
 * Callers:
 *     ?OnClosingTile@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@PEA_N@Z @ 0x180332E50 (-OnClosingTile@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@PEA_N@Z.c)
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x180337270 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ @ 0x180337A70 (-_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ.c)
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x180337C00 (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ @ 0x180338890 (-_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_EnsureConsistentDisplayMode@COperationStatusService@@AEAAXXZ @ 0x18033A658 (-_EnsureConsistentDisplayMode@COperationStatusService@@AEAAXXZ.c)
 *     ?_EnsureTilesAreShown@COperationStatusService@@AEAAXXZ @ 0x18033AA54 (-_EnsureTilesAreShown@COperationStatusService@@AEAAXXZ.c)
 *     ?_IsOkToCloseMainWindow@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x18033D9C8 (-_IsOkToCloseMainWindow@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_OnAnimationTerminatedFocusReceived@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18033E198 (-_OnAnimationTerminatedFocusReceived@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@.c)
 *     ?_OnCancelAll@COperationStatusService@@AEAAXXZ @ 0x18033E284 (-_OnCancelAll@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnSuspend@COperationStatusService@@AEAAXXZ @ 0x18033ED60 (-_OnSuspend@COperationStatusService@@AEAAXXZ.c)
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x180344330 (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800A20F0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1805CFA20 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

__int64 __fastcall _CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
        _QWORD *a1,
        _QWORD *a2)
{
  unsigned __int64 v2; // rbp
  unsigned __int64 v5; // rsi
  int v6; // edi
  __int64 v7; // rdx
  const struct AgileGitPtr *v8; // r15
  AgileGitPtr *v9; // rcx

  v2 = a1[1];
  v5 = 0LL;
  v6 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
         a2,
         v2);
  while ( v6 >= 0 )
  {
    if ( v5 >= v2 )
      break;
    v6 = 0;
    v7 = a2[1];
    v8 = (const struct AgileGitPtr *)(*a1 + 8 * v5);
    if ( v7 == a2[3] )
    {
      v6 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
             a2,
             v7 + 1);
      if ( v6 < 0 )
        continue;
    }
    v9 = (AgileGitPtr *)(*a2 + 8 * a2[1]++);
    if ( v9 )
      AgileGitPtr::AgileGitPtr(v9, v8);
    ++v5;
  }
  return (unsigned int)v6;
}
