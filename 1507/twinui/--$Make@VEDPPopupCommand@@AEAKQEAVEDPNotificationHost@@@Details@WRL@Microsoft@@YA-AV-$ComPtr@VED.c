/*
 * XREFs of ??$Make@VEDPPopupCommand@@AEAKQEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEDPPopupCommand@@@12@AEAK$$QEBQEAVEDPNotificationHost@@@Z @ 0x18044D4BC
 * Callers:
 *     ?_CreateBlockDialog@EDPNotificationHost@@AEAAJW4EDP_CALLER_@@@Z @ 0x18044DBFC (-_CreateBlockDialog@EDPNotificationHost@@AEAAJW4EDP_CALLER_@@@Z.c)
 *     ?_CreateOverrideDialog@EDPNotificationHost@@AEAAJW4EDP_CALLER_@@@Z @ 0x18044DF2C (-_CreateOverrideDialog@EDPNotificationHost@@AEAAJW4EDP_CALLER_@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x1801BCA00 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     ??0EDPPopupCommand@@QEAA@IPEAUIPopupCommandHandler@@@Z @ 0x18044D538 (--0EDPPopupCommand@@QEAA@IPEAUIPopupCommandHandler@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<EDPPopupCommand,unsigned long &,EDPNotificationHost * const>(
        _QWORD *a1,
        unsigned int *a2,
        _QWORD *a3)
{
  struct IPopupCommandHandler *v3; // rbx
  EDPPopupCommand *v7; // rax
  EDPPopupCommand *v8; // rax

  v3 = 0LL;
  *a1 = 0LL;
  v7 = (EDPPopupCommand *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    if ( *a3 )
      v3 = (struct IPopupCommandHandler *)(*a3 + 88LL);
    v8 = EDPPopupCommand::EDPPopupCommand(v7, *a2, v3);
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(a1, (__int64)v8);
  }
  return a1;
}
