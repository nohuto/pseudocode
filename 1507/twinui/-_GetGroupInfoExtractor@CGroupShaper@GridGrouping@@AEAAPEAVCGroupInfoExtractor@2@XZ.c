/*
 * XREFs of ?_GetGroupInfoExtractor@CGroupShaper@GridGrouping@@AEAAPEAVCGroupInfoExtractor@2@XZ @ 0x1802BAE10
 * Callers:
 *     ?CheckItemChanged@CGroupShaper@GridGrouping@@QEAAJIPEA_N@Z @ 0x1802B9990 (-CheckItemChanged@CGroupShaper@GridGrouping@@QEAAJIPEA_N@Z.c)
 *     ?_AddItem@CGroupShaper@GridGrouping@@AEAAJIPEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BA250 (-_AddItem@CGroupShaper@GridGrouping@@AEAAJIPEAV-$CSet@I@@PEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSi.c)
 * Callees:
 *     <none>
 */

struct GridGrouping::CGroupInfoExtractor *__fastcall GridGrouping::CGroupShaper::_GetGroupInfoExtractor(
        GridGrouping::CGroupShaper *this)
{
  int v1; // edx
  struct GridGrouping::CGroupInfoExtractor *result; // rax
  int v3; // edx
  int v4; // edx

  v1 = *((_DWORD *)this + 120);
  result = 0LL;
  if ( !v1 )
    return (GridGrouping::CGroupShaper *)((char *)this + 160);
  v3 = v1 - 1;
  if ( !v3 )
    return (GridGrouping::CGroupShaper *)((char *)this + 176);
  v4 = v3 - 1;
  if ( !v4 )
    return (GridGrouping::CGroupShaper *)((char *)this + 184);
  if ( v4 == 1 )
    return (GridGrouping::CGroupShaper *)((char *)this + 192);
  return result;
}
