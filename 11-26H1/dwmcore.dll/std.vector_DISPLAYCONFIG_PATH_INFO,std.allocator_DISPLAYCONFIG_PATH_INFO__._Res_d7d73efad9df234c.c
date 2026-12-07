/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 * Callers:
 *     CalculateDisplayBlankTime
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@YAPEAUDISPLAYCONFIG_PATH_INFO@@PEAU1@_KAEAV?$allocator@UDISPLAYCONFIG_PATH_INFO@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@AEAAXQEAUDISPLAYCONFIG_PATH_INFO@@_K1@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlength@?$vector@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@@std@@CAXXZ
 *     memmove_0
 */

void __fastcall std::vector<DISPLAYCONFIG_PATH_INFO>::_Resize_reallocate<std::_Value_init_tag>(
        const void **a1,
        unsigned __int64 a2)
{
  __int64 v4; // r14
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdi
  char *v9; // rbx
  char *v10; // rax
  size_t v11; // r8
  const void *v12; // rdx
  _QWORD v13[3]; // [rsp+20h] [rbp-38h] BYREF
  char *v14; // [rsp+38h] [rbp-20h]
  char *v15; // [rsp+40h] [rbp-18h]

  if ( a2 > 0x38E38E38E38E38ELL )
  {
    std::vector<TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>>::_Xlength();
  }
  v4 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  v5 = 0x8E38E38E38E38E39uLL * (((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3);
  v6 = 0x8E38E38E38E38E39uLL * (v4 >> 3);
  v7 = v5 >> 1;
  if ( v5 <= 0x38E38E38E38E38ELL - (v5 >> 1) )
  {
    v8 = v7 + v5;
    if ( v7 + v5 >= a2 )
    {
      if ( v8 > 0x38E38E38E38E38ELL )
      {
        std::_Throw_bad_array_new_length();
      }
    }
    else
    {
      v8 = a2;
    }
  }
  else
  {
    v8 = 0x38E38E38E38E38ELL;
  }
  v13[0] = a1;
  v13[2] = v8;
  v9 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(72 * v8);
  v14 = &v9[72 * v6];
  v10 = std::_Uninitialized_value_construct_n<std::allocator<DISPLAYCONFIG_PATH_INFO>>(v14, a2 - v6);
  v11 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  v12 = *a1;
  v15 = v10;
  memmove_0(v9, v12, v11);
  v13[1] = 0LL;
  std::vector<DISPLAYCONFIG_PATH_INFO>::_Change_array((__int64)a1, (__int64)v9, a2, v8);
  std::vector<DISPLAYCONFIG_PATH_INFO>::_Reallocation_guard::~_Reallocation_guard((__int64)v13);
}
