/*
 * XREFs of ?_GetItemCount@CGroup@GridGrouping@@AEAA_KXZ @ 0x1802BCC68
 * Callers:
 *     ?CalculateAddsAndMoves@CGroup@GridGrouping@@QEAAJAEBV?$CSet@I@@PEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@1@Z @ 0x1802BC828 (-CalculateAddsAndMoves@CGroup@GridGrouping@@QEAAJAEBV-$CSet@I@@PEAV-$CCoSimpleArray@VCTileLayout.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GridGrouping::CGroup::_GetItemCount(GridGrouping::CGroup *this)
{
  __int64 v1; // rdi
  __int64 v2; // rsi
  unsigned __int64 i; // r8
  __int64 v4; // rdx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+38h] [rbp-10h]

  v1 = *((_QWORD *)this + 9);
  v2 = 0LL;
  pv = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v1 + 56LL))(v1, &pv) >= 0 )
  {
    for ( i = 0LL; i < v7; v2 += *(_QWORD *)(v4 + 8) )
      v4 = *((_QWORD *)pv + i++);
  }
  if ( pv )
    CoTaskMemFree(pv);
  return v2;
}
