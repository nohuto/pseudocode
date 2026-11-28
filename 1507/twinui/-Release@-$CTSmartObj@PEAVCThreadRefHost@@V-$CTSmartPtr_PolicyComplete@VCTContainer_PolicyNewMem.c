/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCThreadRefHost@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1800F3158
 * Callers:
 *     ?OnImmersiveShellThreadStart@CImmersiveShellCreationBehavior@@UEAAJXZ @ 0x1800CE620 (-OnImmersiveShellThreadStart@CImmersiveShellCreationBehavior@@UEAAJXZ.c)
 *     ?OnImmersiveShellThreadStop@CImmersiveShellCreationBehavior@@UEAAJXZ @ 0x1801380D0 (-OnImmersiveShellThreadStop@CImmersiveShellCreationBehavior@@UEAAJXZ.c)
 *     ??_GCImmersiveShellCreationBehavior@@EEAAPEAXI@Z @ 0x180278920 (--_GCImmersiveShellCreationBehavior@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??_GCThreadRefHost@@UEAAPEAXI@Z @ 0x18012B9D0 (--_GCThreadRefHost@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void *__fastcall CTSmartObj<CThreadRefHost *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CThreadRefHost **a1)
{
  CThreadRefHost *v1; // rbx
  void *(__fastcall *v2)(CThreadRefHost *__hidden, unsigned int); // rdi
  void *result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = **(void *(__fastcall ***)(CThreadRefHost *__hidden, unsigned int))v1;
    if ( v2 == CThreadRefHost::`scalar deleting destructor' )
      return CThreadRefHost::`scalar deleting destructor'(v1, 1u);
    else
      return v2(v1, 1u);
  }
  return result;
}
