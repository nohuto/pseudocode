/*
 * XREFs of ?Reset@DISPLAY_SOURCE@@AEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callers:
 *     ?Reset@ADAPTER_DISPLAY@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callees:
 *     ?ClearAllDisplayState@DISPLAY_SOURCE@@QEAAXXZ
 *     ?VidSchSetMonitorPowerState@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@IEQEBU_DXGK_DISPLAYMODE_INFO@@PEAT_DXGK_MONITORLINKINFO_CAPABILITIES@@@Z
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DISPLAY_SOURCE::Reset(DISPLAY_SOURCE *this, struct _TDR_RECOVERY_CONTEXT *a2)
{
  __int64 v3; // rdi
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  __int64 v7; // rcx

  v3 = *(_QWORD *)(*((_QWORD *)this + 1) + 16LL);
  *((_QWORD *)this + 10) = 0LL;
  memset((char *)this + 88, 0, 0x200uLL);
  *((_QWORD *)this + 75) = 0LL;
  *((_DWORD *)this + 276) = -1;
  *((_DWORD *)this + 279) = -1;
  *((_DWORD *)this + 280) = -1;
  *((_QWORD *)this + 91) = 0LL;
  *((_QWORD *)this + 94) = 0LL;
  *((_QWORD *)this + 92) = 0LL;
  *((_WORD *)this + 380) = 0;
  *(_WORD *)((char *)this + 765) = 0;
  *((_DWORD *)this + 270) = 0;
  *((_BYTE *)this + 1100) = 0;
  *((_DWORD *)this + 268) = -1;
  *((_BYTE *)this + 704) = 0;
  *(_QWORD *)((char *)this + 708) = 0LL;
  *((_BYTE *)this + 763) = 1;
  *((_QWORD *)this + 96) = 0LL;
  *(_QWORD *)((char *)this + 716) = 0LL;
  *(_QWORD *)((char *)this + 1108) = 0LL;
  if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    *((_BYTE *)this + 767) = 0;
  }
  v4 = (void *)*((_QWORD *)this + 100);
  if ( v4 )
  {
    memset(v4, 0, *((unsigned int *)this + 204));
  }
  v5 = (void *)*((_QWORD *)this + 106);
  if ( v5 )
  {
    memset(v5, 0, 4 * *(unsigned int *)(v3 + 2536) * (unsigned __int64)*(unsigned int *)(v3 + 2540));
  }
  v6 = (void *)*((_QWORD *)this + 111);
  if ( v6 )
  {
    memset(v6, 0, 4 * *(unsigned int *)(v3 + 2536) * (unsigned __int64)*(unsigned int *)(v3 + 2540));
  }
  v7 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 16LL) + 3240LL);
  if ( v7 )
  {
    VIDSCH_EXPORT::VidSchSetMonitorPowerState(
      *(VIDSCH_EXPORT **)(v7 + 736),
      *(struct _VIDSCH_GLOBAL **)(v7 + 744),
      *((unsigned int *)this + 4),
      0,
      (DISPLAY_SOURCE *)((char *)this + 992),
      0LL);
  }
  DISPLAY_SOURCE::ClearAllDisplayState(this);
  return 0LL;
}
