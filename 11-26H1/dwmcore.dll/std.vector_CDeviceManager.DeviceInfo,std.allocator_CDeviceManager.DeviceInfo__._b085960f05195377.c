/*
 * XREFs of ??$emplace_back@AEAPEAVCD3DDevice@@@?$vector@VDeviceInfo@CDeviceManager@@V?$allocator@VDeviceInfo@CDeviceManager@@@std@@@std@@QEAAAEAVDeviceInfo@CDeviceManager@@AEAPEAVCD3DDevice@@@Z
 * Callers:
 *     ?CreateNewDevice@CDeviceManager@@AEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEAPEAVCD3DDevice@@@?$vector@VDeviceInfo@CDeviceManager@@V?$allocator@VDeviceInfo@CDeviceManager@@@std@@@std@@AEAAPEAVDeviceInfo@CDeviceManager@@QEAV23@AEAPEAVCD3DDevice@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 */

CD3DDevice **__fastcall std::vector<CDeviceManager::DeviceInfo>::emplace_back<CD3DDevice * &>(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx

  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 == *(_QWORD *)(a1 + 16) )
  {
    return std::vector<CDeviceManager::DeviceInfo>::_Emplace_reallocate<CD3DDevice * &>(
             (CD3DDevice ***)a1,
             (CD3DDevice **)v4,
             a2);
  }
  v5 = *a2;
  *(_BYTE *)(v4 + 8) = 0;
  *(_QWORD *)v4 = v5;
  if ( v5 )
  {
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v5 + 8));
  }
  v6 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = v6 + 16;
  return (CD3DDevice **)v6;
}
