/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 * Callers:
 *     ?ComputeCachedHdrMetadata@CDDisplaySwapChain@@IEAAJW4DXGI_HDR_METADATA_TYPE@@PEBX@Z
 *     ?ConsumeTipPoints@CInkCanvasScribble@@UEAAJPEAIPEA_K11@Z
 *     ?CreatePointQueue@CDelegatedInkCanvas@@AEAAJXZ
 *     ?GetTipPoints@CGenericInkTipPointSource@@QEAAJIPEAV?$vector@EV?$allocator@E@std@@@std@@PEAI11@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_move@PEAEV?$allocator@E@std@@@std@@YAPEAEQEAE0PEAEAEAV?$allocator@E@0@@Z
 *     ??1_Reallocation_guard@?$vector@EV?$allocator@E@std@@@std@@QEAA@XZ
 *     ?_Calculate_growth@?$vector@EV?$allocator@E@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@EV?$allocator@E@std@@@std@@AEAAXQEAE_K1@Z
 *     ?_Xlength@?$vector@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@@std@@CAXXZ
 *     memset_0
 */

void __fastcall std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(void **a1, unsigned __int64 a2)
{
  signed __int64 v4; // rsi
  __int64 v5; // r14
  char *v6; // rax
  char *v7; // rdi
  char *v8; // rbp
  __int64 v9; // rdx
  _QWORD v10[6]; // [rsp+20h] [rbp-48h] BYREF

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    std::vector<TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>>::_Xlength();
  }
  v4 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  v5 = std::vector<unsigned char>::_Calculate_growth(a1, a2);
  v6 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(v5);
  v10[0] = a1;
  v10[2] = v5;
  v7 = &v6[v4];
  v8 = v6;
  v10[3] = &v6[v4];
  memset_0(&v6[v4], 0, a2 - v4);
  v9 = (__int64)a1[1];
  v10[4] = &v7[a2 - v4];
  std::_Uninitialized_move<unsigned char *>(*a1, v9, v8);
  v10[1] = 0LL;
  std::vector<unsigned char>::_Change_array((__int64)a1, (__int64)v8, a2, v5);
  std::vector<unsigned char>::_Reallocation_guard::~_Reallocation_guard((__int64)v10);
}
