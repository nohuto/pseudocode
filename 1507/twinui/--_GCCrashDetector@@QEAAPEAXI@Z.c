/*
 * XREFs of ??_GCCrashDetector@@QEAAPEAXI@Z @ 0x1801FA9C8
 * Callers:
 *     ?Release@?$CTSmartObj@PEAVCCrashDetector@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1801FBCB0 (-Release@-$CTSmartObj@PEAVCCrashDetector@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem.c)
 *     ?_Destroy@?$_Ref_count_obj@VCCrashDetector@@@std@@EEAAXXZ @ 0x180501740 (-_Destroy@-$_Ref_count_obj@VCCrashDetector@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1CCrashDetector@@QEAA@XZ @ 0x18001569C (--1CCrashDetector@@QEAA@XZ.c)
 */

CCrashDetector *__fastcall CCrashDetector::`scalar deleting destructor'(CCrashDetector *this, char a2)
{
  CCrashDetector::~CCrashDetector(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
