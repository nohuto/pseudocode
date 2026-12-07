/*
 * XREFs of ?RecreateVsyncSource@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 * Callers:
 *     ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 *     ?DisableHwVSyncWorker@BLTQUEUE@@AEAAXXZ
 *     ?GlobalVmBusStatusChangeWorker@BLTQUEUE@@AEAAXXZ
 *     ?HostMonitorPowerStateWorker@BLTQUEUE@@AEAAXXZ
 *     ?Startup@BLTQUEUE@@QEAAJXZ
 *     ?StartVSync@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 * Callees:
 *     ??0BLTQUEUE_EMULATED_VSYNC_SOURCE@@QEAA@PEAVDXGDODPRESENT@@PEAU_EX_TIMER@@1@Z
 *     ??0BLTQUEUE_HW_VSYNC_SOURCE@@QEAA@PEAVDXGDODPRESENT@@PEAU_KEVENT@@@Z
 *     ??0BLTQUEUE_REMOTE_VSYNC_SOURCE@@QEAA@PEAVDXGDODPRESENT@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsVmConnectedToHost@DXGGLOBAL@@QEBAEXZ
 *     _guard_dispatch_icall
 *     McTemplateK0qqq_EtwWriteTransfer
 */

int __fastcall BLTQUEUE::RecreateVsyncSource(__int64 a1, char a2, char a3)
{
  int v3; // ebp
  void (__fastcall ***v5)(_QWORD, _QWORD); // rcx
  DXGGLOBAL *Global; // rax
  struct DXGDODPRESENT *v9; // rdx
  BLTQUEUE_EMULATED_VSYNC_SOURCE *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  struct _EX_TIMER *v13; // r9
  struct _EX_TIMER *v14; // r8
  struct DXGDODPRESENT *v15; // rdx

  v3 = *(_DWORD *)(a1 + 136);
  v5 = *(void (__fastcall ****)(_QWORD, _QWORD))(a1 + 128);
  if ( v5 )
  {
    (**v5)(v5, 0LL);
    *(_QWORD *)(a1 + 128) = 0LL;
  }
  if ( *(_DWORD *)(a1 + 136) == 1 )
  {
    v10 = BLTQUEUE_HW_VSYNC_SOURCE::BLTQUEUE_HW_VSYNC_SOURCE(
            (BLTQUEUE_HW_VSYNC_SOURCE *)(a1 + 8),
            *(struct DXGDODPRESENT **)a1,
            *(struct _KEVENT **)(a1 + 392));
  }
  else
  {
    Global = DXGGLOBAL::GetGlobal();
    if ( !DXGGLOBAL::IsVmConnectedToHost(Global) || a2 )
    {
      v13 = *(struct _EX_TIMER **)(a1 + 152);
      v14 = *(struct _EX_TIMER **)(a1 + 144);
      v15 = *(struct DXGDODPRESENT **)a1;
      *(_DWORD *)(a1 + 136) = 2;
      v10 = BLTQUEUE_EMULATED_VSYNC_SOURCE::BLTQUEUE_EMULATED_VSYNC_SOURCE(
              (BLTQUEUE_EMULATED_VSYNC_SOURCE *)(a1 + 8),
              v15,
              v14,
              v13);
    }
    else
    {
      v9 = *(struct DXGDODPRESENT **)a1;
      *(_DWORD *)(a1 + 136) = 3;
      v10 = BLTQUEUE_REMOTE_VSYNC_SOURCE::BLTQUEUE_REMOTE_VSYNC_SOURCE((BLTQUEUE_REMOTE_VSYNC_SOURCE *)(a1 + 8), v9);
    }
  }
  *(_QWORD *)(a1 + 128) = v10;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v10) = McTemplateK0qqq_EtwWriteTransfer(
                     v11,
                     &EventBltQueueVsyncRecreateSource,
                     v12,
                     v3,
                     *(_DWORD *)(a1 + 136),
                     a3);
  }
  return (int)v10;
}
