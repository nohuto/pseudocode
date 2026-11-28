/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCCrashDetector@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1801FBCB0
 * Callers:
 *     ??1CBackStackMusicPlayActivationInfo@@EEAA@XZ @ 0x1801FA2D0 (--1CBackStackMusicPlayActivationInfo@@EEAA@XZ.c)
 *     ?OnAppActivated@CBackStackMusicPlayActivationInfo@@UEAAJK@Z @ 0x1801FB4E0 (-OnAppActivated@CBackStackMusicPlayActivationInfo@@UEAAJK@Z.c)
 *     ?_CancelTimer@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801FC568 (-_CancelTimer@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 * Callees:
 *     ??_GCCrashDetector@@QEAAPEAXI@Z @ 0x1801FA9C8 (--_GCCrashDetector@@QEAAPEAXI@Z.c)
 */

CCrashDetector *__fastcall CTSmartObj<CCrashDetector *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CCrashDetector **a1)
{
  CCrashDetector *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return CCrashDetector::`scalar deleting destructor'(result, 1);
  return result;
}
