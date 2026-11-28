/*
 * XREFs of ??_GCPenSession@@QEAAPEAXI@Z @ 0x180002C34
 * Callers:
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x18000278C (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180005ED0 (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x180018D18 (-Stop@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18000ABFC (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ??3@YAXPEAX@Z @ 0x18000B038 (--3@YAXPEAX@Z.c)
 */

CPenSession *__fastcall CPenSession::`scalar deleting destructor'(CPenSession *this)
{
  SH<void *,SH_HANDLE>::Reset((char *)this + 16);
  SH<void *,SH_HANDLE>::Reset((char *)this + 24);
  SH<void *,SH_HANDLE>::Reset((char *)this + 32);
  SH<void *,SH_HANDLE>::Reset((char *)this + 40);
  SH<void *,SH_HANDLE>::Reset((char *)this + 48);
  SH<void *,SH_HANDLE>::Reset((char *)this + 56);
  SH<void *,SH_HANDLE>::Reset((char *)this + 64);
  SH<void *,SH_HANDLE>::Reset((char *)this + 72);
  operator delete(this);
  return this;
}
