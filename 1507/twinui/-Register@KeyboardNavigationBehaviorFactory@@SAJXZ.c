/*
 * XREFs of ?Register@KeyboardNavigationBehaviorFactory@@SAJXZ @ 0x1804738BC
 * Callers:
 *     ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ @ 0x180474698 (-_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ.c)
 *     ?_CreateUI@CShareFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z @ 0x18048C9C0 (-_CreateUI@CShareFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElemen.c)
 * Callees:
 *     ??1BehaviorEngineHelper@@QEAA@XZ @ 0x180109564 (--1BehaviorEngineHelper@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?RegisterBehaviorFactory@BehaviorEngineHelper@@QEAAJPEBGPEAUIDuiBehaviorFactory@@@Z @ 0x1804182E0 (-RegisterBehaviorFactory@BehaviorEngineHelper@@QEAAJPEBGPEAUIDuiBehaviorFactory@@@Z.c)
 *     ??0KeyboardNavigationBehaviorFactory@@QEAA@XZ @ 0x1804724E0 (--0KeyboardNavigationBehaviorFactory@@QEAA@XZ.c)
 */

__int64 KeyboardNavigationBehaviorFactory::Register(void)
{
  struct IDuiBehaviorFactory *v0; // rbx
  KeyboardNavigationBehaviorFactory *v1; // rax
  struct IDuiBehaviorFactory *v2; // rax
  unsigned int v3; // esi
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0LL;
  v1 = (KeyboardNavigationBehaviorFactory *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v1 && (v2 = KeyboardNavigationBehaviorFactory::KeyboardNavigationBehaviorFactory(v1), (v0 = v2) != 0LL) )
  {
    v5 = 0LL;
    v3 = BehaviorEngineHelper::RegisterBehaviorFactory(&v5, L"KeyboardNavigation", v2);
    BehaviorEngineHelper::~BehaviorEngineHelper((BehaviorEngineHelper *)&v5);
  }
  else
  {
    v3 = -2147467259;
  }
  if ( v0 )
    (*(void (__fastcall **)(struct IDuiBehaviorFactory *))(*(_QWORD *)v0 + 16LL))(v0);
  return v3;
}
