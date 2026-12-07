/*
 * XREFs of ??$_Emplace_reallocate@VMonitorData@CCursorState@@@?$vector@VMonitorData@CCursorState@@V?$allocator@VMonitorData@CCursorState@@@std@@@std@@AEAAPEAVMonitorData@CCursorState@@QEAV23@$$QEAV23@@Z
 * Callers:
 *     ?EnsureMonitorData@CCursorState@@QEAA_NU_LUID@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@_N2AEBVCMILMatrix@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_move@PEAVMonitorData@CCursorState@@V?$allocator@VMonitorData@CCursorState@@@std@@@std@@YAPEAVMonitorData@CCursorState@@QEAV12@0PEAV12@AEAV?$allocator@VMonitorData@CCursorState@@@0@@Z
 *     ??0MonitorData@CCursorState@@QEAA@$$QEAV01@@Z
 *     ??1_Reallocation_guard@?$vector@VMonitorData@CCursorState@@V?$allocator@VMonitorData@CCursorState@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@VMonitorData@CCursorState@@V?$allocator@VMonitorData@CCursorState@@@std@@@std@@AEAAXQEAVMonitorData@CCursorState@@_K1@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlength@?$vector@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@@std@@CAXXZ
 */

__int64 __fastcall std::vector<CCursorState::MonitorData>::_Emplace_reallocate<CCursorState::MonitorData>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // r14
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  LPVOID v12; // rax
  __int64 v13; // r14
  __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  _QWORD v19[3]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v20; // [rsp+38h] [rbp-40h]
  __int64 v21; // [rsp+40h] [rbp-38h]

  v6 = (a2 - *a1) / 160;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 5);
  if ( v7 == 0x199999999999999LL )
  {
    std::vector<TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>>::_Xlength();
  }
  v8 = v7 + 1;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 5);
  v10 = v9 >> 1;
  if ( v9 <= 0x199999999999999LL - (v9 >> 1) )
  {
    v11 = v8;
    if ( v10 + v9 >= v8 )
    {
      v11 = v10 + v9;
    }
    if ( v11 > 0x199999999999999LL )
    {
      std::_Throw_bad_array_new_length();
    }
  }
  else
  {
    v11 = 0x199999999999999LL;
  }
  v12 = std::_Allocate<16,std::_Default_allocate_traits>(160 * v11);
  v19[0] = a1;
  v13 = (__int64)v12 + 160 * v6;
  v19[2] = v11;
  v14 = (__int64)v12;
  v21 = v13 + 160;
  CCursorState::MonitorData::MonitorData(v13, a3);
  v15 = a1[1];
  v16 = v14;
  v17 = *a1;
  v20 = v13;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<CCursorState::MonitorData *>(v17, a2, v14);
    v15 = a1[1];
    v16 = v13 + 160;
    v17 = a2;
    v20 = v14;
  }
  std::_Uninitialized_move<CCursorState::MonitorData *>(v17, v15, v16);
  v19[1] = 0LL;
  std::vector<CCursorState::MonitorData>::_Change_array((__int64)a1, v14, v8, v11);
  std::vector<CCursorState::MonitorData>::_Reallocation_guard::~_Reallocation_guard((__int64)v19);
  return v13;
}
