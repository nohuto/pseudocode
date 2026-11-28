/*
 * XREFs of ?_GetSubGroupCount@CGroup@GridGrouping@@AEAA_KXZ @ 0x1802BCF3C
 * Callers:
 *     ?CalculateAddsAndMoves@CGroup@GridGrouping@@QEAAJAEBV?$CSet@I@@PEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@1@Z @ 0x1802BC828 (-CalculateAddsAndMoves@CGroup@GridGrouping@@QEAAJAEBV-$CSet@I@@PEAV-$CCoSimpleArray@VCTileLayout.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GridGrouping::CGroup::_GetSubGroupCount(GridGrouping::CGroup *this)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]
  __int64 v7; // [rsp+38h] [rbp-10h]

  v1 = *((_QWORD *)this + 9);
  pv = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v2 = 0LL;
  if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v1 + 56LL))(v1, &pv) >= 0 )
    v2 = v5;
  if ( pv )
    CoTaskMemFree(pv);
  return v2;
}
