/*
 * XREFs of ??0DCOBJA@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@@Z
 * Callers:
 *     NtGdiDdDDICreateDCFromMemory
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJA@@@@QEAA@XZ
 */

DCOBJA *__fastcall DCOBJA::DCOBJA(DCOBJA *this, struct Gre::Base::SESSION_GLOBALS *a2, __int64 a3)
{
  __int64 v5; // r8

  *((_QWORD *)this + 2) = a2;
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  UnexpectedThreadTerminationHandler<DCOBJA>::UnexpectedThreadTerminationHandler<DCOBJA>((_OWORD *)this + 2);
  LOBYTE(v5) = 1;
  *(_QWORD *)this = HmgShareLock(*((_QWORD *)this + 2), a3, v5, 1LL);
  return this;
}
