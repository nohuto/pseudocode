/*
 * XREFs of ??$_Emplace_reallocate@AEBW4DWMTRANSITION_TARGET@@AEBUtagRECT@@@?$vector@UUnifiedTargetRect@CStoryboard@@V?$allocator@UUnifiedTargetRect@CStoryboard@@@std@@@std@@AEAAPEAUUnifiedTargetRect@CStoryboard@@QEAU23@AEBW4DWMTRANSITION_TARGET@@AEBUtagRECT@@@Z
 * Callers:
 *     ??$emplace_back@AEBW4DWMTRANSITION_TARGET@@AEBUtagRECT@@@?$vector@UUnifiedTargetRect@CStoryboard@@V?$allocator@UUnifiedTargetRect@CStoryboard@@@std@@@std@@QEAAAEAUUnifiedTargetRect@CStoryboard@@AEBW4DWMTRANSITION_TARGET@@AEBUtagRECT@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Emplace_reallocate@AEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMILSurfaceRect_@RectUniqueness@@@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAPEAUtagRECT@@QEAU2@AEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMILSurfaceRect_@RectUniqueness@@@@@Z
 *     ??$_Uninitialized_move@PEAUUnifiedTargetRect@CStoryboard@@V?$allocator@UUnifiedTargetRect@CStoryboard@@@std@@@std@@YAPEAUUnifiedTargetRect@CStoryboard@@QEAU12@0PEAU12@AEAV?$allocator@UUnifiedTargetRect@CStoryboard@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@UUnifiedTargetRect@CStoryboard@@V?$allocator@UUnifiedTargetRect@CStoryboard@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UUnifiedTargetRect@CStoryboard@@V?$allocator@UUnifiedTargetRect@CStoryboard@@@std@@@std@@AEAAXQEAUUnifiedTargetRect@CStoryboard@@_K1@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlength@?$vector@PEAVCVisualProxy@@V?$allocator@PEAVCVisualProxy@@@std@@@std@@CAXXZ
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::vector<CStoryboard::UnifiedTargetRect>::_Emplace_reallocate<enum DWMTRANSITION_TARGET const &,tagRECT const &>(
        __int64 a1,
        _QWORD *a2,
        int *a3,
        __int128 *a4)
{
  __int64 v7; // r14
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rbx
  _QWORD *v13; // rsi
  _QWORD *v14; // r14
  int v15; // eax
  __int128 *v16; // rdx
  _QWORD *v17; // rdx
  _QWORD *v18; // r8
  _QWORD *v19; // rcx
  __int64 v21; // [rsp+20h] [rbp-68h] BYREF
  _QWORD *v22; // [rsp+28h] [rbp-60h]
  unsigned __int64 v23; // [rsp+30h] [rbp-58h]
  _QWORD *v24; // [rsp+38h] [rbp-50h]
  _QWORD *v25; // [rsp+40h] [rbp-48h]

  v7 = ((__int64)a2 - *(_QWORD *)a1) / 48;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4);
  if ( v8 == 0x555555555555555LL )
  {
    std::vector<CVisualProxy *>::_Xlength((const char *)a1);
  }
  v9 = v8 + 1;
  v10 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4);
  v11 = v10 >> 1;
  if ( v10 <= 0x555555555555555LL - (v10 >> 1) )
  {
    v12 = v9;
    if ( v11 + v10 >= v9 )
    {
      v12 = v11 + v10;
    }
    if ( v12 > 0x555555555555555LL )
    {
      std::_Throw_bad_array_new_length();
    }
  }
  else
  {
    v12 = 0x555555555555555LL;
  }
  v13 = std::_Allocate<16,std::_Default_allocate_traits>(48 * v12);
  v14 = &v13[6 * v7];
  v21 = a1;
  v22 = v13;
  v23 = v12;
  v24 = v14 + 6;
  v25 = v14 + 6;
  v15 = *a3;
  v14[3] = 0LL;
  v14[4] = 0LL;
  v14[5] = 0LL;
  *(_DWORD *)v14 = v15 & 0xFFF;
  *(_OWORD *)((char *)v14 + 4) = *a4;
  v16 = (__int128 *)v14[4];
  if ( v16 == (__int128 *)v14[5] )
  {
    std::vector<tagRECT>::_Emplace_reallocate<TMilRect_<int,tagRECT,Mil3DRectL,D2D_POINTANDSIZE_L,RectUniqueness::_CMILSurfaceRect_> const &>(
      (void **)v14 + 3,
      (__int64)v16,
      a4);
  }
  else
  {
    *v16 = *a4;
    v14[4] += 16LL;
  }
  v24 = v14;
  v17 = *(_QWORD **)(a1 + 8);
  v18 = v13;
  v19 = *(_QWORD **)a1;
  if ( a2 != v17 )
  {
    std::_Uninitialized_move<CStoryboard::UnifiedTargetRect *>(v19, a2, v13);
    v24 = v13;
    v18 = v14 + 6;
    v17 = *(_QWORD **)(a1 + 8);
    v19 = a2;
  }
  std::_Uninitialized_move<CStoryboard::UnifiedTargetRect *>(v19, v17, v18);
  v22 = 0LL;
  std::vector<CStoryboard::UnifiedTargetRect>::_Change_array(a1, (__int64)v13, v9, v12);
  std::vector<CStoryboard::UnifiedTargetRect>::_Reallocation_guard::~_Reallocation_guard((__int64)&v21);
  return v14;
}
