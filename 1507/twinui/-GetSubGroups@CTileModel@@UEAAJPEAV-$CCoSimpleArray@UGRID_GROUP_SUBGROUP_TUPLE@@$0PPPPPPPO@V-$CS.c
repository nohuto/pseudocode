/*
 * XREFs of ?GetSubGroups@CTileModel@@UEAAJPEAV?$CCoSimpleArray@UGRID_GROUP_SUBGROUP_TUPLE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UGRID_GROUP_SUBGROUP_TUPLE@@@@@@@Z @ 0x1802B4920
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSubGroups@CGroupShaper@GridGrouping@@QEAAJPEAV?$CCoSimpleArray@UGRID_GROUP_SUBGROUP_TUPLE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UGRID_GROUP_SUBGROUP_TUPLE@@@@@@@Z @ 0x1802B9B44 (-GetSubGroups@CGroupShaper@GridGrouping@@QEAAJPEAV-$CCoSimpleArray@UGRID_GROUP_SUBGROUP_TUPLE@@$.c)
 */

__int64 __fastcall CTileModel::GetSubGroups(__int64 a1)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 104) + 48LL) )
    return GridGrouping::CGroupShaper::GetSubGroups();
  return result;
}
