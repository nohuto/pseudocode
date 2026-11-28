/*
 * XREFs of ??$MakeAndInitialize@VMonitorEventRegistration@?A0x3a0624ee@@V12@AEAPEAUIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@YAJPEAPEAVMonitorEventRegistration@?A0x3a0624ee@@AEAPEAUIImmersiveMonitorNotification@@@Z @ 0x18009EAD8
 * Callers:
 *     ?Register@?$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@@VMonitorEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAJPEAUIImmersiveMonitorNotificationService@@@Z @ 0x18009EA1C (-Register@-$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VMonitorEventRegistration@?A0xe41eed3e@@@WRL@Microsoft@@IEAAKXZ @ 0x18009EB64 (-InternalRelease@-$ComPtr@VMonitorEventRegistration@-A0xe41eed3e@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0MonitorEventRegistration@?A0x3a0624ee@@QEAA@XZ @ 0x18009ECA8 (--0MonitorEventRegistration@-A0x3a0624ee@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<`anonymous namespace'::MonitorEventRegistration,A0x3a0624ee::MonitorEventRegistration,IImmersiveMonitorNotification * &>(
        __int64 *a1,
        __int64 *a2)
{
  unsigned int v2; // edi
  _anonymous_namespace_::MonitorEventRegistration *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v10 = 0LL;
  v5 = (_anonymous_namespace_::MonitorEventRegistration *)operator new(
                                                            0x28uLL,
                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = `anonymous namespace'::MonitorEventRegistration::MonitorEventRegistration(v5);
    v7 = *a2;
    v8 = v6;
    v10 = v6;
    *(_QWORD *)(v6 + 16) = v7;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v10);
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<`anonymous namespace'::MonitorEventRegistration>::InternalRelease(&v10);
  return v2;
}
