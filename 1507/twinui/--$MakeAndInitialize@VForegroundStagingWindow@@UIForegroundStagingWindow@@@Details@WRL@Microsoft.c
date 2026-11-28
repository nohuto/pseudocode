/*
 * XREFs of ??$MakeAndInitialize@VForegroundStagingWindow@@UIForegroundStagingWindow@@@Details@WRL@Microsoft@@YAJPEAPEAUIForegroundStagingWindow@@@Z @ 0x1800DC04C
 * Callers:
 *     ?Initialize@ForegroundStaging@@QEAAJXZ @ 0x1800DC01C (-Initialize@ForegroundStaging@@QEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIForegroundStagingWindow@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180058D20 (-Release@-$RuntimeClass@U-$InterfaceList@UIForegroundStagingWindow@@VNil@Details@WRL@Microsoft@@.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIForegroundStagingWindow@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DC100 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIForegroundStagingWindow@@VNil@Details@WRL@Micr.c)
 *     ??0ForegroundStagingWindow@@QEAA@XZ @ 0x1800DC178 (--0ForegroundStagingWindow@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ForegroundStagingWindow@@QEAAJXZ @ 0x1800DC1F0 (-RuntimeClassInitialize@ForegroundStagingWindow@@QEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ForegroundStagingWindow,IForegroundStagingWindow>(
        _QWORD *a1)
{
  ForegroundStagingWindow *v2; // rbx
  ForegroundStagingWindow *v3; // rax
  volatile int *v4; // rdx
  int v5; // edi
  __int64 (__fastcall *v6)(ForegroundStagingWindow *, GUID *, _QWORD *); // rdi
  int Interface; // eax
  void (__fastcall *v8)(ForegroundStagingWindow *); // rsi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (ForegroundStagingWindow *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v2 = ForegroundStagingWindow::ForegroundStagingWindow(v3);
    v5 = ForegroundStagingWindow::RuntimeClassInitialize(v2);
    if ( v5 >= 0 )
    {
      v6 = **(__int64 (__fastcall ***)(ForegroundStagingWindow *, GUID *, _QWORD *))v2;
      if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IForegroundStagingWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IForegroundStagingWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      v2,
                      &GUID_2e678f79_addb_4142_b6ee_a3c27b456805,
                      a1);
      else
        Interface = v6(v2, &GUID_2e678f79_addb_4142_b6ee_a3c27b456805, a1);
      v5 = Interface;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v2 )
  {
    v8 = *(void (__fastcall **)(ForegroundStagingWindow *))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IForegroundStagingWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IForegroundStagingWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v2,
        v4);
    else
      v8(v2);
  }
  return (unsigned int)v5;
}
