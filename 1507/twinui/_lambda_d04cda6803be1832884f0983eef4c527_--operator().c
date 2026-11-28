/*
 * XREFs of _lambda_d04cda6803be1832884f0983eef4c527_::operator() @ 0x1802CCFCC
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_92b94619e57103bda6b9b6a0c7f4a0d6_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_92b94619e57103bda6b9b6a0c7f4a0d6_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802CC6B0 (--$s_EnumAdaptor@V_lambda_92b94619e57103bda6b9b6a0c7f4a0d6_@@@-$CSimpleHashTable@IPEAVElement@Di.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IUTILE_VISUAL_LAYOUT@CTileView@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBUTILE_VISUAL_LAYOUT@CTileView@@PEAU23@@Z @ 0x1802D3694 (-_AddUpdateItem@-$CSimpleHashTable@IUTILE_VISUAL_LAYOUT@CTileView@@V-$CDefaultHashPolicy@I@@V-$C.c)
 *     ?_IsTileRearrangeCurrentlyRearranging@CTileView@@AEBA_NXZ @ 0x1802D60C0 (-_IsTileRearrangeCurrentlyRearranging@CTileView@@AEBA_NXZ.c)
 */

char __fastcall lambda_d04cda6803be1832884f0983eef4c527_::operator()(CTileView **a1, unsigned int a2, __int64 a3)
{
  char v6; // si
  CTileView *v7; // rax
  CTileView *v8; // rcx
  __int64 v9; // rdx
  unsigned int v11; // [rsp+30h] [rbp-40h] BYREF
  _DWORD v12[2]; // [rsp+38h] [rbp-38h] BYREF
  __int128 v13; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v14[2]; // [rsp+50h] [rbp-20h] BYREF

  v11 = a2;
  v6 = 1;
  if ( !CTileView::_IsTileRearrangeCurrentlyRearranging(*a1)
    || (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)*a1 + 23) + 32LL))(*((_QWORD *)*a1 + 23)) != a3 )
  {
    v7 = *a1;
    v14[0] = 0LL;
    v14[1] = 0LL;
    v13 = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, __int128 *, _QWORD *, unsigned int))(**((_QWORD **)v7 + 31)
                                                                                                + 32LL))(
      *((_QWORD *)v7 + 31),
      a2,
      1LL,
      0LL,
      &v13,
      v14,
      v11);
    v8 = *a1;
    v12[0] = DWORD1(v13);
    v12[1] = v13;
    if ( (int)CSimpleHashTable<unsigned int,CTileView::TILE_VISUAL_LAYOUT,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                (char *)v8 + 592,
                v9,
                &v11,
                v12) < 0 )
      return 0;
  }
  return v6;
}
