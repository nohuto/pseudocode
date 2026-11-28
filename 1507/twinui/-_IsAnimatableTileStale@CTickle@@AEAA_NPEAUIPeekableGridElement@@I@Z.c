/*
 * XREFs of ?_IsAnimatableTileStale@CTickle@@AEAA_NPEAUIPeekableGridElement@@I@Z @ 0x1802F1378
 * Callers:
 *     ?_OnAutoAnimateTiles_EnumCallback@CTickle@@AEAA_NIIAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAV2@1@Z @ 0x1802F1680 (-_OnAutoAnimateTiles_EnumCallback@CTickle@@AEAA_NIIAEBV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleAr.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CTickle::_IsAnimatableTileStale(CTickle *this, struct IPeekableGridElement *a2, int a3)
{
  int *v3; // r9
  bool result; // al
  int v5; // ecx

  v3 = (int *)*((_QWORD *)this + 22);
  result = 0;
  v5 = 0;
  if ( v3 )
    v5 = *v3;
  if ( v5 )
    return (int)(((unsigned int)(v5 + 1) >> 1)
               - a3
               + (*(__int64 (__fastcall **)(struct IPeekableGridElement *))(*(_QWORD *)a2 + 40LL))(a2)) < 0;
  return result;
}
