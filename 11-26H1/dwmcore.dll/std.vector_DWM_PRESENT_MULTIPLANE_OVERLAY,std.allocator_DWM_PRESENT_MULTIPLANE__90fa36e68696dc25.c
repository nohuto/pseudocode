/*
 * XREFs of ??$_Emplace_reallocate@AEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@@?$vector@UDWM_PRESENT_MULTIPLANE_OVERLAY@@V?$allocator@UDWM_PRESENT_MULTIPLANE_OVERLAY@@@std@@@std@@AEAAPEAUDWM_PRESENT_MULTIPLANE_OVERLAY@@QEAU2@AEBU2@@Z
 * Callers:
 *     ?PresentMPO@COverlayContext@@IEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@PEAIPEA_N@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_move@PEAUDWM_PRESENT_MULTIPLANE_OVERLAY@@V?$allocator@UDWM_PRESENT_MULTIPLANE_OVERLAY@@@std@@@std@@YAPEAUDWM_PRESENT_MULTIPLANE_OVERLAY@@QEAU1@0PEAU1@AEAV?$allocator@UDWM_PRESENT_MULTIPLANE_OVERLAY@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@UDWM_PRESENT_MULTIPLANE_OVERLAY@@V?$allocator@UDWM_PRESENT_MULTIPLANE_OVERLAY@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UDWM_PRESENT_MULTIPLANE_OVERLAY@@V?$allocator@UDWM_PRESENT_MULTIPLANE_OVERLAY@@@std@@@std@@AEAAXQEAUDWM_PRESENT_MULTIPLANE_OVERLAY@@_K1@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlength@?$vector@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@@std@@CAXXZ
 */

char *__fastcall std::vector<DWM_PRESENT_MULTIPLANE_OVERLAY>::_Emplace_reallocate<DWM_PRESENT_MULTIPLANE_OVERLAY const &>(
        void **a1,
        __int64 a2,
        __int128 *a3)
{
  __int64 v4; // r14
  __int64 v5; // rax
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  char *v12; // rax
  __int128 v13; // xmm0
  __int64 v14; // rsi
  char *v15; // r8
  char *v16; // rbp
  __int128 v17; // xmm1
  __int64 v18; // rdx
  void *v19; // rcx
  _QWORD v21[3]; // [rsp+20h] [rbp-58h] BYREF
  char *v22; // [rsp+38h] [rbp-40h]
  _OWORD *v23; // [rsp+40h] [rbp-38h]

  v4 = a2 - (_QWORD)*a1;
  v5 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 7;
  if ( v5 == 0x1FFFFFFFFFFFFFFLL )
  {
    std::vector<TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>>::_Xlength();
  }
  v8 = v5 + 1;
  v9 = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 7;
  v10 = v9 >> 1;
  if ( v9 <= 0x1FFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v5 + 1;
    if ( v10 + v9 >= v8 )
    {
      v11 = v10 + v9;
    }
    if ( v11 > 0x1FFFFFFFFFFFFFFLL )
    {
      std::_Throw_bad_array_new_length();
    }
  }
  else
  {
    v11 = 0x1FFFFFFFFFFFFFFLL;
  }
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(v11 << 7);
  v13 = *a3;
  v21[0] = a1;
  v14 = (__int64)v12;
  v21[2] = v11;
  v15 = v12;
  v16 = &v12[v4 & 0xFFFFFFFFFFFFFF80uLL];
  *(_OWORD *)v16 = v13;
  v22 = v16;
  v17 = a3[1];
  v23 = v16 + 128;
  *((_OWORD *)v16 + 1) = v17;
  *((_OWORD *)v16 + 2) = a3[2];
  *((_OWORD *)v16 + 3) = a3[3];
  *((_OWORD *)v16 + 4) = a3[4];
  *((_OWORD *)v16 + 5) = a3[5];
  *((_OWORD *)v16 + 6) = a3[6];
  *((_OWORD *)v16 + 7) = a3[7];
  v18 = (__int64)a1[1];
  v19 = *a1;
  if ( a2 != v18 )
  {
    std::_Uninitialized_move<DWM_PRESENT_MULTIPLANE_OVERLAY *>(v19, a2, v12);
    v18 = (__int64)a1[1];
    v15 = v16 + 128;
    v19 = (void *)a2;
    v22 = (char *)v14;
  }
  std::_Uninitialized_move<DWM_PRESENT_MULTIPLANE_OVERLAY *>(v19, v18, v15);
  v21[1] = 0LL;
  std::vector<DWM_PRESENT_MULTIPLANE_OVERLAY>::_Change_array((__int64)a1, v14, v8, v11);
  std::vector<DWM_PRESENT_MULTIPLANE_OVERLAY>::_Reallocation_guard::~_Reallocation_guard((__int64)v21);
  return v16;
}
