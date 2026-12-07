/*
 * XREFs of ?AreVirtualDesktopsEnabled@@YA_NXZ
 * Callers:
 *     ?CreateFrames@TaskViewHost@@AEAAJXZ
 *     ?CreateTaskViewTimelineControl@TaskViewFrame@@AEAAXXZ
 *     ?IsCloudPCComponentEnabled@@YA_NXZ
 *     ?RuntimeClassInitialize@CMultitaskingViewManager@@QEAAJAEBUMultitaskingViewManagerInitializeArgs@1@@Z
 *     ?RuntimeClassInitialize@TaskViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 * Callees:
 *     ??R_lambda_fe990823f78b875c41e1c4896de2e063_@@QEBA@XZ
 *     _Init_thread_footer
 *     _Init_thread_header
 */

// Hidden C++ exception states: #wind=1
char AreVirtualDesktopsEnabled(void)
{
  if ( __TSS0__1__AreVirtualDesktopsEnabled__YA_NXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                      + (unsigned int)tls_index)
                                                                    + 16LL) )
  {
    Init_thread_header(&__TSS0__1__AreVirtualDesktopsEnabled__YA_NXZ_4HA);
    if ( __TSS0__1__AreVirtualDesktopsEnabled__YA_NXZ_4HA == -1 )
    {
      `AreVirtualDesktopsEnabled'::`2'::s_enabled = _lambda_fe990823f78b875c41e1c4896de2e063_::operator()();
      Init_thread_footer(&__TSS0__1__AreVirtualDesktopsEnabled__YA_NXZ_4HA);
    }
  }
  return `AreVirtualDesktopsEnabled'::`2'::s_enabled;
}
