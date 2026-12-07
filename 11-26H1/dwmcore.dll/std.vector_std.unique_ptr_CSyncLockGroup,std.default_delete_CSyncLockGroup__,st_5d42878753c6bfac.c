/*
 * XREFs of ??$_Emplace_reallocate@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@@?$vector@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@V?$allocator@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@@2@@std@@AEAAPEAV?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@1@QEAV21@$$QEAV21@@Z
 * Callers:
 *     ??$emplace_back@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@@?$vector@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@V?$allocator@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@1@$$QEAV21@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAV?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@V?$allocator@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@V?$allocator@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@@2@@std@@QEAA@XZ
 *     ?_Calculate_growth@?$vector@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@V?$allocator@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@@2@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@V?$allocator@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@2@_K1@Z
 *     ?_Xlength@?$vector@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@@std@@CAXXZ
 */

__int64 **__fastcall std::vector<std::unique_ptr<CSyncLockGroup>>::_Emplace_reallocate<std::unique_ptr<CSyncLockGroup>>(
        __int64 a1,
        __int64 **a2,
        __int64 **a3)
{
  __int64 v4; // rdi
  __int64 v6; // rcx
  __int64 v7; // r14
  __int64 v8; // rbp
  SIZE_T size_of; // rax
  __int64 **v10; // rax
  __int64 *v11; // rcx
  __int64 v12; // rbx
  __int64 **v13; // r8
  __int64 **v14; // rdi
  __int64 **v15; // rdx
  __int64 **v16; // rcx
  __int64 v17; // rcx
  _QWORD v19[3]; // [rsp+20h] [rbp-48h] BYREF
  __int64 **v20; // [rsp+38h] [rbp-30h]
  _QWORD *v21; // [rsp+40h] [rbp-28h]

  v4 = ((__int64)a2 - CSyncLockGroup::g_syncLockGroups) >> 3;
  v6 = ((__int64)xmmword_1803FDAB8 - CSyncLockGroup::g_syncLockGroups) >> 3;
  if ( v6 == 0x1FFFFFFFFFFFFFFFLL )
  {
    std::vector<TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>>::_Xlength();
  }
  v7 = v6 + 1;
  v8 = std::vector<std::unique_ptr<CSyncLockGroup>>::_Calculate_growth(v6, v6 + 1);
  size_of = std::_Get_size_of_n<8>(v8);
  v10 = (__int64 **)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v11 = *a3;
  v12 = (__int64)v10;
  *a3 = 0LL;
  v13 = v10;
  v19[2] = v8;
  v14 = &v10[v4];
  *v14 = v11;
  v15 = (__int64 **)xmmword_1803FDAB8;
  v16 = (__int64 **)CSyncLockGroup::g_syncLockGroups;
  v19[0] = &CSyncLockGroup::g_syncLockGroups;
  v21 = v14 + 1;
  v20 = v14;
  if ( a2 != (__int64 **)xmmword_1803FDAB8 )
  {
    std::_Uninitialized_move<std::unique_ptr<CSyncLockGroup> *,std::allocator<std::unique_ptr<CSyncLockGroup>>>(
      (__int64 **)CSyncLockGroup::g_syncLockGroups,
      a2,
      v10);
    v15 = (__int64 **)xmmword_1803FDAB8;
    v13 = v14 + 1;
    v16 = a2;
    v20 = (__int64 **)v12;
  }
  std::_Uninitialized_move<std::unique_ptr<CSyncLockGroup> *,std::allocator<std::unique_ptr<CSyncLockGroup>>>(
    v16,
    v15,
    v13);
  v19[1] = 0LL;
  std::vector<std::unique_ptr<CSyncLockGroup>>::_Change_array(v17, v12, v7, v8);
  std::vector<std::unique_ptr<CSyncLockGroup>>::_Reallocation_guard::~_Reallocation_guard((__int64)v19);
  return v14;
}
