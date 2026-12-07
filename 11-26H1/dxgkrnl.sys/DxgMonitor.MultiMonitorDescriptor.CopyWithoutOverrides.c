/*
 * XREFs of ?CopyWithoutOverrides@MultiMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0MultiMonitorDescriptor@DxgMonitor@@QEAA@$$QEAV?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@0@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?reset@?$unique_ptr@VCFlipManagerSignal@@U?$default_delete@VCFlipManagerSignal@@@wistd@@@wistd@@QEAAXPEAVCFlipManagerSignal@@@Z
 *     _guard_dispatch_icall
 */

__int64 *__fastcall DxgMonitor::MultiMonitorDescriptor::CopyWithoutOverrides(__int64 a1, __int64 *a2)
{
  char v2; // bl
  __int64 v5; // rax
  _QWORD *v6; // rsi
  _QWORD *v7; // rbx
  __int64 *v8; // rax
  __int64 (__fastcall ***v10)(_QWORD, __int64); // [rsp+48h] [rbp+10h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, __int64); // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  LODWORD(v10) = 0;
  v5 = (__int64)operator new(0x28uLL, 0x4D677844u, POOL_FLAG_PAGED);
  v6 = (_QWORD *)v5;
  if ( v5 )
  {
    v7 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 24LL))(
                     *(_QWORD *)(a1 + 16),
                     &v11);
    v8 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 8) + 24LL))(
                      *(_QWORD *)(a1 + 8),
                      &v10);
    v5 = DxgMonitor::MultiMonitorDescriptor::MultiMonitorDescriptor(v6, v8, v7);
    v2 = 3;
  }
  *a2 = v5;
  if ( (v2 & 2) != 0 )
  {
    v2 &= ~2u;
    wistd::unique_ptr<CFlipManagerSignal,wistd::default_delete<CFlipManagerSignal>>::reset(&v10, 0LL);
  }
  if ( (v2 & 1) != 0 )
  {
    wistd::unique_ptr<CFlipManagerSignal,wistd::default_delete<CFlipManagerSignal>>::reset(&v11, 0LL);
  }
  return a2;
}
