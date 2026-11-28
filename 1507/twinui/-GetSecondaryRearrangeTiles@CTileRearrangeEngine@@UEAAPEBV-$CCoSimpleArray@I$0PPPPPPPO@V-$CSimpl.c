/*
 * XREFs of ?GetSecondaryRearrangeTiles@CTileRearrangeEngine@@UEAAPEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@XZ @ 0x1802F71D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileRearrangeEngine::GetSecondaryRearrangeTiles(__int64 a1)
{
  __int64 result; // rax

  result = a1 + 496;
  if ( !*(_BYTE *)(a1 + 447) )
    return a1 + 528;
  return result;
}
