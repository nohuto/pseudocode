/*
 * XREFs of ??$Make@VEDPPopupCommand@@AEBKPEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEDPPopupCommand@@@12@AEBK$$QEAPEAVEDPNotificationHost@@@Z
 * Callers:
 *     ?_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z
 * Callees:
 *     ??0EDPPopupCommand@@QEAA@IPEAUIPopupCommandHandler@@@Z
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<EDPPopupCommand,unsigned long const &,EDPNotificationHost *>(
        __int64 *a1,
        int *a2,
        _QWORD *a3)
{
  void *v6; // rax
  EDPPopupCommand *v7; // rax
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v6;
  if ( v6 )
  {
    v7 = EDPPopupCommand::EDPPopupCommand(
           (EDPPopupCommand *)v6,
           *a2,
           (struct IPopupCommandHandler *)((*a3 + 120LL) & -(__int64)(*a3 != 0LL)));
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(a1, (__int64)v7);
    v9 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v9);
  return a1;
}
