/*
 * XREFs of ?Release@?$CTSmartObj@PEAUProjectFlow@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1802FA6B4
 * Callers:
 *     ??$_InitializeContract@UProjectFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UProjectFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z @ 0x1802F8E8C (--$_InitializeContract@UProjectFlow@@@CDevicesFlow@@AEAAJAEAV-$CTSmartPtr@UProjectFlow@@VCTConta.c)
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x1802F9380 (--1CDevicesFlow@@UEAA@XZ.c)
 *     ?DisconnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1802F9F60 (-DisconnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSmartObj<ProjectFlow *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  operator delete(v1, (const struct std::nothrow_t *)0x20);
}
