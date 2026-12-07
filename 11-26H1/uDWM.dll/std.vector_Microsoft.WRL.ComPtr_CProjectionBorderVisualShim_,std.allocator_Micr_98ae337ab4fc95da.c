/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@@?$vector@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@@std@@@std@@AEAAPEAV?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@QEAV234@AEBV234@@Z
 * Callers:
 *     ?_AddProjectionBorderForDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAV?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@@std@@@std@@YAPEAV?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@@std@@@std@@AEAAXQEAV?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@_K1@Z
 *     ?_Xlength@?$vector@PEAVCVisualProxy@@V?$allocator@PEAVCVisualProxy@@@std@@@std@@CAXXZ
 *     ?AddRef@CBaseObject@@QEAAKXZ
 */

CBaseObject **__fastcall std::vector<Microsoft::WRL::ComPtr<CProjectionBorderVisualShim>>::_Emplace_reallocate<Microsoft::WRL::ComPtr<CProjectionBorderVisualShim> const &>(
        __int64 a1,
        CBaseObject **a2,
        CBaseObject **a3)
{
  unsigned __int64 v3; // rbx
  __int64 v5; // r14
  __int64 v7; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  SIZE_T size_of; // rax
  CBaseObject **v13; // rax
  CBaseObject *v14; // rcx
  CBaseObject **v15; // rsi
  CBaseObject **v16; // r14
  CBaseObject **v17; // rdx
  CBaseObject **v18; // r8
  CBaseObject **v19; // rcx
  _QWORD v21[3]; // [rsp+20h] [rbp-58h] BYREF
  CBaseObject **v22; // [rsp+38h] [rbp-40h]
  _QWORD *v23; // [rsp+40h] [rbp-38h]

  v3 = 0x1FFFFFFFFFFFFFFFLL;
  v5 = ((__int64)a2 - *(_QWORD *)a1) >> 3;
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
  {
    std::vector<CVisualProxy *>::_Xlength((const char *)a1);
  }
  v9 = v7 + 1;
  v10 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
  v11 = v10 >> 1;
  if ( v10 <= 0x1FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v3 = v7 + 1;
    }
  }
  size_of = std::_Get_size_of_n<8>(v3);
  v13 = (CBaseObject **)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  v15 = v13;
  v21[0] = a1;
  v21[2] = v3;
  v16 = &v13[v5];
  *v16 = v14;
  v23 = v16 + 1;
  if ( v14 )
  {
    CBaseObject::AddRef(v14);
  }
  v17 = *(CBaseObject ***)(a1 + 8);
  v18 = v15;
  v19 = *(CBaseObject ***)a1;
  v22 = v16;
  if ( a2 != v17 )
  {
    std::_Uninitialized_move<Microsoft::WRL::ComPtr<CProjectionBorderVisualShim> *,std::allocator<Microsoft::WRL::ComPtr<CProjectionBorderVisualShim>>>(
      v19,
      a2,
      v15);
    v17 = *(CBaseObject ***)(a1 + 8);
    v18 = v16 + 1;
    v19 = a2;
    v22 = v15;
  }
  std::_Uninitialized_move<Microsoft::WRL::ComPtr<CProjectionBorderVisualShim> *,std::allocator<Microsoft::WRL::ComPtr<CProjectionBorderVisualShim>>>(
    v19,
    v17,
    v18);
  v21[1] = 0LL;
  std::vector<Microsoft::WRL::ComPtr<CProjectionBorderVisualShim>>::_Change_array(a1, (__int64)v15, v9, v3);
  std::vector<Microsoft::WRL::ComPtr<CProjectionBorderVisualShim>>::_Reallocation_guard::~_Reallocation_guard((__int64)v21);
  return v16;
}
