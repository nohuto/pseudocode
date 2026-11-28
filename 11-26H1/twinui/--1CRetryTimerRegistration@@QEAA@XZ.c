/*
 * XREFs of ??1CRetryTimerRegistration@@QEAA@XZ @ 0x1801969A8
 * Callers:
 *     ?Release@?$CTSmartObj@PEAVCRetryTimerRegistration@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1801974BC (-Release@-$CTSmartObj@PEAVCRetryTimerRegistration@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Pol.c)
 * Callees:
 *     <none>
 */

void __fastcall CRetryTimerRegistration::~CRetryTimerRegistration(CRetryTimerRegistration *this)
{
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF

  BiPtDisassociateWorkItem((char *)this + 56, 0LL);
  v2 = *(_OWORD *)((char *)this + 24);
  SebDeleteEvent(&v2, 0LL);
  v2 = *(_OWORD *)((char *)this + 40);
  SebDeleteEvent(&v2, 0LL);
  v2 = *(_OWORD *)((char *)this + 8);
  TbDeleteEvent(0LL, &v2);
}
