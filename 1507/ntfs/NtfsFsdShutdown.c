/*
 * XREFs of NtfsFsdShutdown @ 0x1C01A77F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000DAD0 (NtfsInitializeLocalIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E150 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E510 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     WPP_SF_ @ 0x1C0024644 (WPP_SF_.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     McGenEventUnregister @ 0x1C003F620 (McGenEventUnregister.c)
 *     NtfsForEachVcb @ 0x1C009E3B0 (NtfsForEachVcb.c)
 */

__int64 __fastcall NtfsFsdShutdown(__int64 a1, __int64 a2)
{
  ULONG_PTR v3; // rax
  PREGHANDLE v4; // rcx
  PDEVICE_OBJECT v5; // rbx
  _BYTE v7[48]; // [rsp+40h] [rbp-278h] BYREF
  _BYTE v8[560]; // [rsp+70h] [rbp-248h] BYREF

  memset(v7, 0, 40);
  KeEnterCriticalRegion();
  NtfsInitializeLocalIrpContext(a2, (__int64)v8);
  v3 = NtfsInitializeTopLevelIrp((__int64)v7, 0, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v8, v3);
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  dword_1C0070F70 |= 0x1000u;
  ExReleaseResourceLite(&Resource);
  if ( dword_1C00712F0 )
  {
    NtfsForEachVcb((__int64)v8, 0LL, 0LL, (__int64)NtfsShutdownVirtualVolumeWorker, 0LL, 0, 1);
    NtfsForEachVcb((__int64)v8, 0LL, 0LL, (__int64)NtfsNotifyVirtualDiskOfShutdownWorker, 0LL, 0, 1);
  }
  NtfsForEachVcb((__int64)v8, 0LL, 0LL, (__int64)NtfsShutdownVolumeWorker, 0LL, 0, 1);
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  if ( qword_1C0071068 )
  {
    EtwUnregister(qword_1C0071068);
    qword_1C0071068 = 0LL;
  }
  if ( qword_1C0071060 )
  {
    EtwUnregister(qword_1C0071060);
    qword_1C0071060 = 0LL;
  }
  EtwUnregister(qword_1C0070070);
  qword_1C0070070 = 0LL;
  dword_1C0070050 = 0;
  McGenEventUnregister(v4);
  if ( RegHandle )
  {
    EtwUnregister(RegHandle);
    RegHandle = 0LL;
  }
  ExReleaseResourceLite(&Resource);
  NtfsExtendedCompleteRequestInternal((__int64)v8, a2, 0, a2 != 0, 1);
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_ebff8cb4aff89fd5bf785bc1cc6d52df_Traceguids);
      v5 = WPP_GLOBAL_Control;
    }
    if ( v5 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      if ( WPPTraceSuite == 4 )
      {
        while ( v5 )
        {
          if ( *((_QWORD *)v5 + 7) )
            ((void (*)(void))pfnEtwUnregister)();
          v5 = (PDEVICE_OBJECT)*((_QWORD *)v5 + 2);
        }
      }
      else if ( WPPTraceSuite == 2 )
      {
        IoWMIRegistrationControl(v5, 0x80000002);
      }
      WPP_GLOBAL_Control = (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
    }
  }
  KeLeaveCriticalRegion();
  return 0LL;
}
