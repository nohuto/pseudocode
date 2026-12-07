/*
 * XREFs of ?DestroyDevice@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?CreateCddDevice@SESSION_ADAPTER@@AEAAJPEAVDXGADAPTER@@PEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DestroyDeviceNoCoreAccess@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 * Callees:
 *     ??_GDXGDEVICE@@QEAAPEAXI@Z
 *     ?DestroyAllDeviceState@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyVirtualGpuState@DXGVIRTUALGPUMANAGER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@@Z
 *     ?ReleaseReferenceNoTracking@DXGADAPTER@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_RENDER::DestroyDevice(DXGADAPTER **this, struct DXGDEVICE *a2, PERESOURCE **a3)
{
  __int64 v6; // rdx
  __int64 v7; // rax
  const wchar_t *v8; // r9
  struct DXGPROCESS_RENDER_ADAPTER_INFO *RenderAdapterInfo; // rax
  struct DXGPROCESS_RENDER_ADAPTER_INFO *v10; // rsi
  ADAPTER_DISPLAY *v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *v15; // rax
  struct DXGDEVICE *v16; // rcx
  struct DXGDEVICE **v17; // rax

  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner((ADAPTER_RENDER *)this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1924;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 1924LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_DWORD *)a2 + 116) == 2 )
  {
    if ( this[7] == KeGetCurrentThread() )
    {
      goto LABEL_7;
    }
    WdLogSingleEntry0(1LL);
    v7 = 1927LL;
    v8 = L"m_DeviceCreationLockCdd.IsExclusiveOwner()";
    goto LABEL_6;
  }
  if ( this[4] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    v7 = 1931LL;
    v8 = L"m_DeviceCreationLock.IsExclusiveOwner()";
LABEL_6:
    WdLogGlobalForLineNumber = v7;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, v8, v7, 0LL, 0LL, 0LL, 0LL);
  }
LABEL_7:
  if ( *((_DWORD *)this[2] + 50) == 1 )
  {
    RenderAdapterInfo = DXGPROCESS::GetRenderAdapterInfo(*((DXGPROCESS **)a2 + 5), *((_DWORD *)this[2] + 60));
    v10 = RenderAdapterInfo;
    if ( RenderAdapterInfo )
    {
      if ( *((struct DXGDEVICE **)RenderAdapterInfo + 9) == a2 )
      {
        DXGVIRTUALGPUMANAGER::DestroyVirtualGpuState(this[233], a2);
        *((_QWORD *)v10 + 9) = 0LL;
      }
    }
  }
  v11 = (ADAPTER_DISPLAY *)*((_QWORD *)this[2] + 404);
  if ( v11 && ADAPTER_DISPLAY::IsVidPnSourceOwner(v11, a2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1966;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!GetAdapter()->IsDisplayAdapter() || (!GetAdapter()->GetDisplayCore()->IsVidPnSourceOwner(pDevice))",
      1966LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !DXGPROCESS::GetCurrent((__int64)v11, v6) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1972;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != NULL", 1972LL, 0LL, 0LL, 0LL, 0LL);
  }
  v12 = (__int64)a2 + 32;
  v13 = ((unsigned __int64)a2 + 24) & -(__int64)(a2 != 0LL);
  if ( !a2 )
  {
    v12 = 8LL;
  }
  v14 = *(_QWORD *)v13;
  if ( *(_QWORD *)(*(_QWORD *)v13 + 8LL) != v13
    || (v15 = *(_QWORD **)v12, *v15 != v13)
    || (*v15 = v14,
        *(_QWORD *)(v14 + 8) = v15,
        DXGDEVICE::DestroyAllDeviceState(a2, a3),
        v16 = *(struct DXGDEVICE **)a2,
        *(struct DXGDEVICE **)(*(_QWORD *)a2 + 8LL) != a2)
    || (v17 = (struct DXGDEVICE **)*((_QWORD *)a2 + 1), *v17 != a2) )
  {
    __fastfail(3u);
  }
  *v17 = v16;
  *((_QWORD *)v16 + 1) = v17;
  DXGDEVICE::`scalar deleting destructor'(a2);
  DXGADAPTER::ReleaseReferenceNoTracking(this[2]);
}
