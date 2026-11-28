/*
 * XREFs of ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x1800BA478
 * Callers:
 *     ?_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ @ 0x1800B8CB8 (-_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x1800B9604 (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_IsOkToCloseMainWindow@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x1800B9954 (-_IsOkToCloseMainWindow@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x1800B9A98 (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x1800B9C10 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 *     ?_EnsureConsistentDisplayMode@COperationStatusService@@AEAAXXZ @ 0x1800BA7F0 (-_EnsureConsistentDisplayMode@COperationStatusService@@AEAAXXZ.c)
 *     ?OnClosingTile@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@PEA_N@Z @ 0x1803F5480 (-OnClosingTile@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@PEA_N@Z.c)
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ @ 0x1803F8678 (-_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ.c)
 *     ?_EnsureTilesAreShown@COperationStatusService@@AEAAXXZ @ 0x1803F9558 (-_EnsureTilesAreShown@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnAnimationTerminatedFocusReceived@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803FBBCC (-_OnAnimationTerminatedFocusReceived@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@.c)
 *     ?_OnCancelAll@COperationStatusService@@AEAAXXZ @ 0x1803FBCB4 (-_OnCancelAll@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnSuspend@COperationStatusService@@AEAAXXZ @ 0x1803FC5FC (-_OnSuspend@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18004C680 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??$_ReallocArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@VCTCoAllocPolicy@@@@YAJPEAXKPEAV?$CComPtr@UIOperationStatusTilePriv@@@ATL@@_KPEAPEAV01@@Z @ 0x18004C748 (--$_ReallocArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@VCTCoAllocPolicy@@@@YAJPEAXKPEAV-$C.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
        __int64 *a1,
        __int64 *a2)
{
  unsigned __int64 v2; // rbp
  int v5; // ebx
  unsigned __int64 v6; // rsi
  unsigned __int128 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rsi
  void *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // r14
  _QWORD *v14; // rdx
  __int64 v15; // rcx
  __int64 v17; // [rsp+30h] [rbp-38h] BYREF

  v2 = a1[1];
  v5 = -2147024774;
  if ( v2 > 0xFFFFFFFE )
    goto LABEL_23;
  v6 = a2[3];
  v5 = 0;
  if ( v2 <= v6 )
    goto LABEL_23;
  v17 = 0LL;
  v7 = v6 * (unsigned __int128)2u;
  if ( !is_mul_ok(v6, 2uLL) )
    return (unsigned int)-2147024362;
  v8 = v6;
  v9 = v6 + 4096;
  if ( v8 <= 0x1000 )
    v9 = v7;
  if ( v2 <= v9 )
  {
    if ( v9 > 0xFFFFFFFE )
      v9 = 4294967294LL;
  }
  else
  {
    v9 = v2;
  }
  v10 = (void *)*a2;
  v17 = 0LL;
  v5 = _ReallocArray<ATL::CComPtr<IOperationStatusTilePriv>,CTCoAllocPolicy>(v8, *((__int64 *)&v7 + 1), v10, v9, &v17);
  if ( v5 < 0 )
  {
LABEL_23:
    if ( v5 < 0 )
      return (unsigned int)v5;
  }
  else
  {
    *a2 = v17;
    a2[3] = v9;
  }
  v11 = 0LL;
  do
  {
    if ( v11 >= v2 )
      break;
    v12 = a2[1];
    v5 = 0;
    v13 = *a1;
    if ( v12 == a2[3] )
    {
      v5 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
             a2,
             v12 + 1);
      if ( v5 < 0 )
        continue;
    }
    v14 = (_QWORD *)(*a2 + 8 * a2[1]++);
    if ( v14 )
    {
      v15 = *(_QWORD *)(v13 + 8 * v11);
      *v14 = v15;
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
    }
    ++v11;
  }
  while ( v5 >= 0 );
  return (unsigned int)v5;
}
