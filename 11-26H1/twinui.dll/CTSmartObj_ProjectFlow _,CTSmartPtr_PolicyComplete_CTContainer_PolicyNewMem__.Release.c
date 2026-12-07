/*
 * XREFs of ?Release@?$CTSmartObj@PEAUProjectFlow@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 * Callers:
 *     ??$_InitializeContract@UProjectFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UProjectFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z
 *     ??1CDevicesFlow@@UEAA@XZ
 *     ?DisconnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall CTSmartObj<ProjectFlow *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  operator delete(v1, (const struct std::nothrow_t *)0x20);
}
