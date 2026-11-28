/*
 * XREFs of ?GetSubGroups@CTileController@@UEAAJPEAV?$CCoSimpleArray@UGRID_GROUP_SUBGROUP_TUPLE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UGRID_GROUP_SUBGROUP_TUPLE@@@@@@@Z @ 0x18058CE10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::GetSubGroups(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 160LL))(*(_QWORD *)(a1 + 40), a2);
}
