/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveMonitorNotificationServiceProxy@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800C0770
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveMonitorNotificationServiceProxy@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180274920 (-CreateInstance@-$SimpleClassFactory@VCImmersiveMonitorNotificationServiceProxy@@$0A@@WRL@Micros.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x1800359F0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ??0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ @ 0x1800FB664 (--0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveMonitorNotificationServiceProxy,IUnknown,>(
        _QWORD *a1)
{
  CImmersiveMonitorNotificationServiceProxy *v2; // rax
  CImmersiveMonitorNotificationServiceProxy *v4; // rdi
  int v5; // ebx
  CImmersiveMonitorNotificationServiceProxy *v6; // [rsp+40h] [rbp+8h] BYREF
  CImmersiveMonitorNotificationServiceProxy *v7; // [rsp+48h] [rbp+10h]
  CImmersiveMonitorNotificationServiceProxy *v8; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v2 = (CImmersiveMonitorNotificationServiceProxy *)operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  v7 = v2;
  if ( v2 )
  {
    v8 = v2;
    v4 = CImmersiveMonitorNotificationServiceProxy::CImmersiveMonitorNotificationServiceProxy(v2);
    v7 = v4;
    v6 = 0LL;
    v5 = CImmersiveShellComponent::RegisterServiceInformation(
           (CImmersiveMonitorNotificationServiceProxy *)((char *)v4 + 72),
           (const struct _GUID *)&SID_IImmersiveMonitorServiceProxy);
    if ( v5 >= 0 )
    {
      v5 = (**(__int64 (__fastcall ***)(CImmersiveMonitorNotificationServiceProxy *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
      (*(void (__fastcall **)(CImmersiveMonitorNotificationServiceProxy *))(*(_QWORD *)v4 + 16LL))(v4);
    }
    else if ( v4 )
    {
      (*(void (__fastcall **)(CImmersiveMonitorNotificationServiceProxy *))(*(_QWORD *)v4 + 16LL))(v4);
    }
    return (unsigned int)v5;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
    return 2147942414LL;
  }
}
