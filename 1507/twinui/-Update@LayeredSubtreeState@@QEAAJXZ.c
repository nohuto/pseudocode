/*
 * XREFs of ?Update@LayeredSubtreeState@@QEAAJXZ @ 0x1805802C0
 * Callers:
 *     ?NotifyExpectingTileFocus@CGridTileElement@@UEAAXXZ @ 0x180346D30 (-NotifyExpectingTileFocus@CGridTileElement@@UEAAXXZ.c)
 *     ?_SetLayeredNoRender@CGridTileElement@@EEAAX_N@Z @ 0x180348990 (-_SetLayeredNoRender@CGridTileElement@@EEAAX_N@Z.c)
 *     ?SetHosted@LayeredSubtreeState@@QEAAJ_N@Z @ 0x180580280 (-SetHosted@LayeredSubtreeState@@QEAAJ_N@Z.c)
 *     ?SetLayered@LayeredSubtreeState@@QEAAJ_N@Z @ 0x1805802A0 (-SetLayered@LayeredSubtreeState@@QEAAJ_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?LayerSubtreeCore@@YAJPEAVElement@DirectUI@@PEAV?$CCoSimpleArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@@@@Z @ 0x180580128 (-LayerSubtreeCore@@YAJPEAVElement@DirectUI@@PEAV-$CCoSimpleArray@PEAV-$CSafeElementPtr@VElement@.c)
 *     ?_DestroyLayerList@LayeredSubtreeState@@AEAAXPEAPEAV?$CCoSimpleArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@@@@Z @ 0x18058037C (-_DestroyLayerList@LayeredSubtreeState@@AEAAXPEAPEAV-$CCoSimpleArray@PEAV-$CSafeElementPtr@VElem.c)
 *     ?_Layer@LayeredSubtreeState@@AEAAXPEAV?$CCoSimpleArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@@@_N@Z @ 0x1805803E8 (-_Layer@LayeredSubtreeState@@AEAAXPEAV-$CCoSimpleArray@PEAV-$CSafeElementPtr@VElement@DirectUI@@.c)
 */

__int64 __fastcall LayeredSubtreeState::Update(LayeredSubtreeState *this, __int64 a2, __int64 a3)
{
  int v3; // esi
  _QWORD *v4; // rdi
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  _QWORD *v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v4 = 0LL;
  if ( !*((_BYTE *)this + 8) || !*((_BYTE *)this + 9) )
    goto LABEL_10;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v6;
  if ( v6 )
  {
    *v6 = 0LL;
    v6[1] = 0LL;
    v6[2] = 0LL;
    v6[3] = 0LL;
    v10 = v6;
  }
  else
  {
    v4 = 0LL;
    v10 = 0LL;
  }
  if ( v4 )
  {
    v3 = LayerSubtreeCore(*(DirectUI::Element **)this, v4);
    if ( v3 < 0 )
      goto LABEL_9;
LABEL_10:
    LOBYTE(a3) = 1;
    LayeredSubtreeState::_Layer(this, v4, a3);
    LayeredSubtreeState::_Layer(v7, *((_QWORD *)this + 2), 0LL);
    LayeredSubtreeState::_DestroyLayerList(v8, (char *)this + 16);
    *((_QWORD *)this + 2) = v4;
    return (unsigned int)v3;
  }
  v3 = -2147024882;
LABEL_9:
  LayeredSubtreeState::_DestroyLayerList(this, &v10);
  return (unsigned int)v3;
}
