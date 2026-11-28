/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_d6cc0ed5d2027c5ba738625a5226db13_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1802F2950
 * Callers:
 *     <none>
 * Callees:
 *     ?StartInTileAnimation@CInTileAnimationScheduler@@QEAAJAEBUCSegment1D@Geometry@@AEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x18011EFE0 (-StartInTileAnimation@CInTileAnimationScheduler@@QEAAJAEBUCSegment1D@Geometry@@AEBV-$CSimpleHash.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_d6cc0ed5d2027c5ba738625a5226db13_>::DoInvoke(__int64 a1)
{
  CInTileAnimationScheduler *v1; // rbx
  __int64 v2; // r8
  __int64 result; // rax

  v1 = *(CInTileAnimationScheduler **)(a1 + 8);
  v2 = *(_QWORD *)(a1 + 24);
  *((_BYTE *)v1 + 120) = 1;
  result = CInTileAnimationScheduler::StartInTileAnimation(v1, (_DWORD *)(a1 + 16), v2);
  *((_BYTE *)v1 + 120) = 0;
  return result;
}
