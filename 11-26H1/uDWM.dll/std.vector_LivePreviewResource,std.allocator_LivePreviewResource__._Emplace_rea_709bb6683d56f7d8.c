/*
 * XREFs of ??$_Emplace_reallocate@ULivePreviewResource@@@?$vector@ULivePreviewResource@@V?$allocator@ULivePreviewResource@@@std@@@std@@AEAAPEAULivePreviewResource@@QEAU2@$$QEAU2@@Z
 * Callers:
 *     ??$emplace_back@ULivePreviewResource@@@?$vector@ULivePreviewResource@@V?$allocator@ULivePreviewResource@@@std@@@std@@QEAAAEAULivePreviewResource@@$$QEAU2@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_move@PEAULivePreviewResource@@V?$allocator@ULivePreviewResource@@@std@@@std@@YAPEAULivePreviewResource@@QEAU1@0PEAU1@AEAV?$allocator@ULivePreviewResource@@@0@@Z
 *     ??0LivePreviewResource@@QEAA@AEBU0@@Z
 *     ??1_Reallocation_guard@?$vector@ULivePreviewResource@@V?$allocator@ULivePreviewResource@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@ULivePreviewResource@@V?$allocator@ULivePreviewResource@@@std@@@std@@AEAAXQEAULivePreviewResource@@_K1@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlength@?$vector@PEAVCVisualProxy@@V?$allocator@PEAVCVisualProxy@@@std@@@std@@CAXXZ
 */

LivePreviewResource *__fastcall std::vector<LivePreviewResource>::_Emplace_reallocate<LivePreviewResource>(
        __int64 a1,
        const struct LivePreviewResource *a2,
        const struct LivePreviewResource *a3)
{
  __int64 v6; // r14
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  LivePreviewResource *v12; // rax
  LivePreviewResource *v13; // r14
  LivePreviewResource *v14; // rdi
  const struct LivePreviewResource *v15; // rdx
  LivePreviewResource *v16; // r8
  struct LivePreviewResource *v17; // rcx
  _QWORD v19[3]; // [rsp+20h] [rbp-58h] BYREF
  LivePreviewResource *v20; // [rsp+38h] [rbp-40h]
  char *v21; // [rsp+40h] [rbp-38h]

  v6 = ((__int64)a2 - *(_QWORD *)a1) / 96;
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 5);
  if ( v7 == 0x2AAAAAAAAAAAAAALL )
  {
    std::vector<CVisualProxy *>::_Xlength((const char *)a1);
  }
  v8 = v7 + 1;
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 5);
  v10 = v9 >> 1;
  if ( v9 <= 0x2AAAAAAAAAAAAAALL - (v9 >> 1) )
  {
    v11 = v8;
    if ( v10 + v9 >= v8 )
    {
      v11 = v10 + v9;
    }
    if ( v11 > 0x2AAAAAAAAAAAAAALL )
    {
      std::_Throw_bad_array_new_length();
    }
  }
  else
  {
    v11 = 0x2AAAAAAAAAAAAAALL;
  }
  v12 = (LivePreviewResource *)std::_Allocate<16,std::_Default_allocate_traits>(96 * v11);
  v19[0] = a1;
  v13 = (LivePreviewResource *)((char *)v12 + 96 * v6);
  v19[2] = v11;
  v14 = v12;
  v21 = (char *)v13 + 96;
  LivePreviewResource::LivePreviewResource(v13, a3);
  v15 = *(const struct LivePreviewResource **)(a1 + 8);
  v16 = v14;
  v17 = *(struct LivePreviewResource **)a1;
  v20 = v13;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<LivePreviewResource *>(v17, a2, v14);
    v15 = *(const struct LivePreviewResource **)(a1 + 8);
    v16 = (LivePreviewResource *)((char *)v13 + 96);
    v17 = a2;
    v20 = v14;
  }
  std::_Uninitialized_move<LivePreviewResource *>(v17, v15, v16);
  v19[1] = 0LL;
  std::vector<LivePreviewResource>::_Change_array(a1, (__int64)v14, v8, v11);
  std::vector<LivePreviewResource>::_Reallocation_guard::~_Reallocation_guard((__int64)v19);
  return v13;
}
