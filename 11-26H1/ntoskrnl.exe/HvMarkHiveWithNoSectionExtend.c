/*
 * XREFs of HvMarkHiveWithNoSectionExtend
 * Callers:
 *     CmpRecheckHiveVolumePolicy
 * Callees:
 *     HvpViewMapAdjustFlag
 */

__int64 __fastcall HvMarkHiveWithNoSectionExtend(__int64 a1)
{
  int v1; // edx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 160);
  if ( (v1 & 0x8000000) == 0 )
  {
    result = v1 | 0x8000000u;
    *(_DWORD *)(a1 + 160) = result;
    if ( (v1 & 0x20000) != 0 )
    {
      return HvpViewMapAdjustFlag(a1 + 224, 8, 1);
    }
  }
  return result;
}
