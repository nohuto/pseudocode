/*
 * XREFs of ??$_Emplace_reallocate@UDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@@?$vector@UDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@V?$allocator@UDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@@std@@@std@@AEAAPEAUDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@QEAU2@$$QEAU2@@Z
 * Callers:
 *     ?CheckMultiplaneOverlaySupport@CLegacySwapChain@@UEBA_NPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@IPEA_N@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0JA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@V?$allocator@UDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@@std@@@std@@YAPEAUDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@QEAU1@0PEAU1@AEAV?$allocator@UDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@UDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@V?$allocator@UDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@V?$allocator@UDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@@std@@@std@@AEAAXQEAUDXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO@@_K1@Z
 *     ?_Xlength@?$vector@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@@std@@CAXXZ
 */

char *__fastcall std::vector<DXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO>::_Emplace_reallocate<DXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO>(
        void **a1,
        __int64 a2,
        __int128 *a3)
{
  unsigned __int64 v4; // rbx
  __int64 v7; // r15
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  SIZE_T size_of; // rax
  char *v13; // rax
  __int128 v14; // xmm0
  __int64 v15; // rdi
  char *v16; // r15
  char *v17; // r8
  __int128 v18; // xmm1
  __int64 v19; // rdx
  void *v20; // rcx
  _QWORD v22[3]; // [rsp+20h] [rbp-58h] BYREF
  char *v23; // [rsp+38h] [rbp-40h]
  _OWORD *v24; // [rsp+40h] [rbp-38h]

  v4 = 0x1C71C71C71C71C7LL;
  v7 = (a2 - (__int64)*a1) / 144;
  v8 = 0x8E38E38E38E38E39uLL * (((_BYTE *)a1[1] - (_BYTE *)*a1) >> 4);
  if ( v8 == 0x1C71C71C71C71C7LL )
  {
    std::vector<TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>>::_Xlength();
  }
  v9 = v8 + 1;
  v10 = 0x8E38E38E38E38E39uLL * (((_BYTE *)a1[2] - (_BYTE *)*a1) >> 4);
  v11 = v10 >> 1;
  if ( v10 <= 0x1C71C71C71C71C7LL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v4 = v8 + 1;
    }
  }
  size_of = std::_Get_size_of_n<144>(v4);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  v22[0] = a1;
  v15 = (__int64)v13;
  v16 = &v13[144 * v7];
  v22[2] = v4;
  v23 = v16;
  v17 = v13;
  *(_OWORD *)v16 = v14;
  v18 = a3[1];
  v24 = v16 + 144;
  *((_OWORD *)v16 + 1) = v18;
  *((_OWORD *)v16 + 2) = a3[2];
  *((_OWORD *)v16 + 3) = a3[3];
  *((_OWORD *)v16 + 4) = a3[4];
  *((_OWORD *)v16 + 5) = a3[5];
  *((_OWORD *)v16 + 6) = a3[6];
  *((_OWORD *)v16 + 7) = a3[7];
  *((_OWORD *)v16 + 8) = a3[8];
  v19 = (__int64)a1[1];
  v20 = *a1;
  if ( a2 != v19 )
  {
    std::_Uninitialized_move<DXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO *>(v20, a2, v13);
    v19 = (__int64)a1[1];
    v17 = v16 + 144;
    v20 = (void *)a2;
    v23 = (char *)v15;
  }
  std::_Uninitialized_move<DXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO *>(v20, v19, v17);
  v22[1] = 0LL;
  std::vector<DXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO>::_Change_array((__int64)a1, v15, v9, v4);
  std::vector<DXGI_CHECK_MULTIPLANEOVERLAYSUPPORT_PLANE_INFO>::_Reallocation_guard::~_Reallocation_guard((__int64)v22);
  return v16;
}
