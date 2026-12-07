/*
 * XREFs of ?CreateDevice@ADAPTER_RENDER@@QEAAJPEAPEAVDXGDEVICE@@U_D3DKMT_CREATEDEVICEFLAGS@@W4DXGDEVICECLIENT_TYPE@@PEAVDXGADAPTER@@EEEPEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 * Callers:
 *     ?CreateCddDevice@SESSION_ADAPTER@@AEAAJPEAVDXGADAPTER@@PEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?DxgkCreateDeviceImpl@@YAJPEAU_D3DKMT_CREATEDEVICE@@PEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 *     ?GetVirtualGpuDevice@DXGPROCESS@@QEAAPEAVDXGDEVICE@@PEAVADAPTER_RENDER@@@Z
 *     ?VmBusCreateDevice@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCreateLightweightDeviceAndContext
 * Callees:
 *     ??0DXGDEVICE@@QEAA@PEAVADAPTER_RENDER@@PEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@U_D3DKMT_CREATEDEVICEFLAGS@@PEAVDXGPROCESS@@W4DXGDEVICECLIENT_TYPE@@PEAVDXGADAPTER@@EE@Z
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0ELGHHIEE@@@SAPEAX_K@Z
 *     ??_GDXGDEVICE@@QEAAPEAXI@Z
 *     ?AddDevice@DXGPROCESS@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroyAllDeviceState@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Initialize@DXGDEVICE@@QEAAJEE@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?ReleaseReferenceNoTracking@DXGADAPTER@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_RENDER::CreateDevice(
        DXGADAPTER **a1,
        DXGDEVICE **a2,
        int a3,
        int a4,
        DXGADAPTER *a5,
        unsigned __int8 a6,
        unsigned __int8 a7,
        char a8,
        __int64 a9,
        _QWORD *a10,
        char a11)
{
  __int64 v15; // rdx
  __int64 v16; // rcx
  DXGPROCESS *Current; // rbp
  PVOID v18; // rax
  int v19; // esi
  DXGADAPTER **v20; // rdi
  DXGADAPTER *v21; // rax
  DXGDEVICE *v23; // rax
  __int64 v24; // rdx
  DXGDEVICE *v25; // rbx

  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner((ADAPTER_RENDER *)a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1772;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 1772LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( a5 && (!DXGADAPTER::IsCoreResourceSharedOwner(a5) || !*((_QWORD *)a5 + 404)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1775;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pDisplayAdapter == NULL) || (pDisplayAdapter->IsCoreResourceSharedOwner() && pDisplayAdapter->IsDisplayAdapter())",
      1775LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1776;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"ppDevice != NULL", 1776LL, 0LL, 0LL, 0LL, 0LL);
  }
  Current = DXGPROCESS::GetCurrent(v16, v15);
  if ( !Current )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1782;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != NULL", 1782LL, 0LL, 0LL, 0LL, 0LL);
  }
  *a2 = 0LL;
  _InterlockedIncrement64((volatile signed __int64 *)a1[2] + 3);
  v18 = DXGQUOTAALLOCATOR<256,1265072196>::operator new(0x7B0uLL);
  if ( !v18
    || (v23 = (DXGDEVICE *)DXGDEVICE::DXGDEVICE(
                             (__int64)v18,
                             (__int64)a1,
                             a9,
                             a10,
                             a3,
                             (__int64)Current,
                             a4,
                             (__int64)a5,
                             a8,
                             a11),
        (v25 = v23) == 0LL) )
  {
    v19 = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 1804;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating DXGDEVICE class, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_10:
    DXGADAPTER::ReleaseReferenceNoTracking(a1[2]);
    return (unsigned int)v19;
  }
  LOBYTE(v24) = a6;
  v19 = DXGDEVICE::Initialize(v23, v24, a7);
  if ( v19 < 0 )
  {
    DXGDEVICE::DestroyAllDeviceState(v25, 0LL);
    DXGDEVICE::`scalar deleting destructor'(v25);
    goto LABEL_10;
  }
  if ( *((_DWORD *)v25 + 116) == 2 )
  {
    if ( a1[7] != KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1842;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_DeviceCreationLockCdd.IsExclusiveOwner()",
        1842LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v20 = a1 + 20;
  }
  else
  {
    if ( a1[4] != KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1847;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_DeviceCreationLock.IsExclusiveOwner()",
        1847LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v20 = a1 + 18;
  }
  v21 = *v20;
  if ( *((DXGADAPTER ***)*v20 + 1) != v20 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v25 = v21;
  *((_QWORD *)v25 + 1) = v20;
  *((_QWORD *)v21 + 1) = v25;
  *v20 = v25;
  DXGPROCESS::AddDevice(Current, v25);
  *a2 = v25;
  return (unsigned int)v19;
}
