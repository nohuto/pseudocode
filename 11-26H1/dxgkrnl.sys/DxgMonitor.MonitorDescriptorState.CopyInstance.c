/*
 * XREFs of ?CopyInstance@MonitorDescriptorState@DxgMonitor@@QEBA?AV?$unique_ptr@VMonitorDescriptorState@DxgMonitor@@U?$default_delete@VMonitorDescriptorState@DxgMonitor@@@wistd@@@wistd@@AEBVIMonitorComponentParent@2@AEBVIMonitorRegistry@2@@Z
 * Callers:
 *     ?_CopyMonitorInformation@DXGMONITOR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 * Callees:
 *     ??$?0VEdidMonitorDescriptor@DxgMonitor@@U?$default_delete@VEdidMonitorDescriptor@DxgMonitor@@@wistd@@XX@?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAA@$$QEAV?$unique_ptr@VEdidMonitorDescriptor@DxgMonitor@@U?$default_delete@VEdidMonitorDescriptor@DxgMonitor@@@wistd@@@1@@Z
 *     ??0MonitorDescriptorState@DxgMonitor@@QEAA@AEBVIMonitorComponentParent@1@AEBVIMonitorRegistry@1@@Z
 *     ??0MultiMonitorDescriptor@DxgMonitor@@QEAA@AEAUIMonitorDescriptor@1@0@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??4?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?reset@?$unique_ptr@VCFlipManagerSignal@@U?$default_delete@VCFlipManagerSignal@@@wistd@@@wistd@@QEAAXPEAVCFlipManagerSignal@@@Z
 *     ?reset@?$unique_ptr@VMonitorDescriptorState@DxgMonitor@@U?$default_delete@VMonitorDescriptorState@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorDescriptorState@DxgMonitor@@@Z
 *     _guard_dispatch_icall
 */

_QWORD *__fastcall DxgMonitor::MonitorDescriptorState::CopyInstance(
        __int64 a1,
        _QWORD *a2,
        const struct DxgMonitor::IMonitorComponentParent *a3,
        const struct DxgMonitor::IMonitorRegistry *a4)
{
  DxgMonitor::MonitorDescriptorState *v8; // rax
  DxgMonitor::MonitorDescriptorState *v9; // rax
  DxgMonitor::MonitorDescriptorState *v10; // rdi
  __int64 v11; // rcx
  __int64 (__fastcall ****v12)(_QWORD, __int64); // rbx
  __int64 (__fastcall ****v13)(_QWORD, __int64); // rax
  __int64 v14; // rcx
  __int64 (__fastcall ****v15)(_QWORD, __int64); // rax
  DxgMonitor::MultiMonitorDescriptor *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  DxgMonitor::MonitorDescriptorState *v20; // [rsp+20h] [rbp-10h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, __int64); // [rsp+28h] [rbp-8h] BYREF

  v8 = (DxgMonitor::MonitorDescriptorState *)operator new(0xB8uLL, 0x4D677844u, POOL_FLAG_PAGED);
  if ( !v8 )
  {
    v20 = 0LL;
    goto LABEL_21;
  }
  v9 = DxgMonitor::MonitorDescriptorState::MonitorDescriptorState(v8, a3, a4);
  v20 = v9;
  v10 = v9;
  if ( !v9 )
  {
    goto LABEL_21;
  }
  v11 = *(_QWORD *)(a1 + 128);
  if ( v11 )
  {
    v12 = (__int64 (__fastcall ****)(_QWORD, __int64))((char *)v9 + 128);
    v13 = (__int64 (__fastcall ****)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 16LL))(
                                                        v11,
                                                        &v21);
    wistd::unique_ptr<DxgMonitor::IMonitorDescriptor,wistd::default_delete<DxgMonitor::IMonitorDescriptor>>::operator=(
      v12,
      v13);
    wistd::unique_ptr<CFlipManagerSignal,wistd::default_delete<CFlipManagerSignal>>::reset(&v21, 0LL);
    if ( !*v12 )
    {
      goto LABEL_21;
    }
  }
  v14 = *(_QWORD *)(a1 + 136);
  if ( v14 )
  {
    v15 = (__int64 (__fastcall ****)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 16LL))(
                                                        v14,
                                                        &v21);
    wistd::unique_ptr<DxgMonitor::IMonitorDescriptor,wistd::default_delete<DxgMonitor::IMonitorDescriptor>>::operator=(
      (__int64 (__fastcall ****)(_QWORD, __int64))v10 + 17,
      v15);
    wistd::unique_ptr<CFlipManagerSignal,wistd::default_delete<CFlipManagerSignal>>::reset(&v21, 0LL);
    if ( *((_QWORD *)v10 + 17) )
    {
      *((_BYTE *)v10 + 152) = *(_BYTE *)(a1 + 152);
      goto LABEL_8;
    }
LABEL_21:
    *a2 = 0LL;
    goto LABEL_22;
  }
LABEL_8:
  if ( *(_QWORD *)(a1 + 144) )
  {
    v16 = (DxgMonitor::MultiMonitorDescriptor *)operator new(0x28uLL, 0x4D677844u, POOL_FLAG_PAGED);
    if ( v16 )
    {
      v16 = DxgMonitor::MultiMonitorDescriptor::MultiMonitorDescriptor(
              v16,
              *((struct DxgMonitor::IMonitorDescriptor **)v10 + 16),
              *((struct DxgMonitor::IMonitorDescriptor **)v10 + 17));
    }
    wistd::unique_ptr<CFlipManagerSignal,wistd::default_delete<CFlipManagerSignal>>::reset(
      (__int64 (__fastcall ****)(_QWORD, __int64))v10 + 18,
      (__int64 (__fastcall ***)(_QWORD, __int64))v16);
    if ( !*((_QWORD *)v10 + 18) )
    {
      goto LABEL_21;
    }
  }
  v17 = *(_QWORD *)(a1 + 160);
  if ( v17 == *(_QWORD *)(a1 + 128) )
  {
    v18 = *((_QWORD *)v10 + 16);
LABEL_18:
    *((_QWORD *)v10 + 20) = v18;
    goto LABEL_19;
  }
  if ( v17 == *(_QWORD *)(a1 + 136) )
  {
    v18 = *((_QWORD *)v10 + 17);
    goto LABEL_18;
  }
  if ( v17 == *(_QWORD *)(a1 + 144) )
  {
    v18 = *((_QWORD *)v10 + 18);
    goto LABEL_18;
  }
LABEL_19:
  wistd::unique_ptr<DxgMonitor::IMonitorDescriptor,wistd::default_delete<DxgMonitor::IMonitorDescriptor>>::unique_ptr<DxgMonitor::IMonitorDescriptor,wistd::default_delete<DxgMonitor::IMonitorDescriptor>>(
    a2,
    (__int64 *)&v20);
LABEL_22:
  wistd::unique_ptr<DxgMonitor::MonitorDescriptorState,wistd::default_delete<DxgMonitor::MonitorDescriptorState>>::reset(
    &v20,
    0LL);
  return a2;
}
