/*
 * XREFs of ??$_Emplace_reallocate@AEAPEAVCD3DDevice@@@?$vector@VDeviceInfo@CDeviceManager@@V?$allocator@VDeviceInfo@CDeviceManager@@@std@@@std@@AEAAPEAVDeviceInfo@CDeviceManager@@QEAV23@AEAPEAVCD3DDevice@@@Z
 * Callers:
 *     ??$emplace_back@AEAPEAVCD3DDevice@@@?$vector@VDeviceInfo@CDeviceManager@@V?$allocator@VDeviceInfo@CDeviceManager@@@std@@@std@@QEAAAEAVDeviceInfo@CDeviceManager@@AEAPEAVCD3DDevice@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAVDeviceInfo@CDeviceManager@@V?$allocator@VDeviceInfo@CDeviceManager@@@std@@@std@@YAPEAVDeviceInfo@CDeviceManager@@QEAV12@0PEAV12@AEAV?$allocator@VDeviceInfo@CDeviceManager@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@VDeviceInfo@CDeviceManager@@V?$allocator@VDeviceInfo@CDeviceManager@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@VDeviceInfo@CDeviceManager@@V?$allocator@VDeviceInfo@CDeviceManager@@@std@@@std@@AEAAXQEAVDeviceInfo@CDeviceManager@@_K1@Z
 *     ?_Xlength@?$vector@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@@std@@CAXXZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 */

CD3DDevice **__fastcall std::vector<CDeviceManager::DeviceInfo>::_Emplace_reallocate<CD3DDevice * &>(
        CD3DDevice ***a1,
        CD3DDevice **a2,
        __int64 *a3)
{
  unsigned __int64 v3; // rbx
  signed __int64 v4; // r14
  __int64 v6; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  SIZE_T size_of; // rax
  CD3DDevice **v13; // rax
  __int64 v14; // rcx
  CD3DDevice **v15; // r14
  CD3DDevice **v16; // rsi
  CD3DDevice **v17; // rdx
  CD3DDevice **v18; // r8
  CD3DDevice **v19; // rcx
  _QWORD v21[3]; // [rsp+20h] [rbp-58h] BYREF
  CD3DDevice **v22; // [rsp+38h] [rbp-40h]
  char *v23; // [rsp+40h] [rbp-38h]

  v3 = 0xFFFFFFFFFFFFFFFLL;
  v4 = (char *)a2 - (char *)*a1;
  v6 = ((char *)a1[1] - (char *)*a1) >> 4;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
  {
    std::vector<TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>>::_Xlength();
  }
  v9 = v6 + 1;
  v10 = ((char *)a1[2] - (char *)*a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v3 = v6 + 1;
    }
  }
  size_of = std::_Get_size_of_n<16>(v3);
  v13 = (CD3DDevice **)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  v15 = (CD3DDevice **)((char *)v13 + (v4 & 0xFFFFFFFFFFFFFFF0uLL));
  v21[0] = a1;
  v21[2] = v3;
  v16 = v13;
  *((_BYTE *)v15 + 8) = 0;
  v23 = (char *)(v15 + 2);
  *v15 = (CD3DDevice *)v14;
  if ( v14 )
  {
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v14 + 8));
  }
  v17 = a1[1];
  v18 = v16;
  v19 = *a1;
  v22 = v15;
  if ( a2 != v17 )
  {
    std::_Uninitialized_move<CDeviceManager::DeviceInfo *>(v19, a2, v16);
    v17 = a1[1];
    v18 = v15 + 2;
    v19 = a2;
    v22 = v16;
  }
  std::_Uninitialized_move<CDeviceManager::DeviceInfo *>(v19, v17, v18);
  v21[1] = 0LL;
  std::vector<CDeviceManager::DeviceInfo>::_Change_array((__int64)a1, (__int64)v16, v9, v3);
  std::vector<CDeviceManager::DeviceInfo>::_Reallocation_guard::~_Reallocation_guard((__int64)v21);
  return v15;
}
