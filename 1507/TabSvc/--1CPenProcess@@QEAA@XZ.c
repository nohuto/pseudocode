/*
 * XREFs of ??1CPenProcess@@QEAA@XZ @ 0x180002B48
 * Callers:
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x180002BCC (-Release@CPenProcess@@QEAAKXZ.c)
 * Callees:
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z @ 0x180002C10 (-SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18000ABFC (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     memset_0 @ 0x18000BF72 (memset_0.c)
 */

void __fastcall CPenProcess::~CPenProcess(CPenProcess *this)
{
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 270) = 487424;
  SH<void *,SH_HANDLE>::Reset((char *)this + 1104);
  SH<void *,SH_HANDLE>::Reset((char *)this + 1088);
  SafeReleaseAndCloseMutex((void **)this + 137);
  SH<void *,SH_HANDLE>::Reset((char *)this + 1112);
  SH<void *,SH_HANDLE>::Reset((char *)this + 1120);
  memset_0((char *)this + 36, 0, 0x208uLL);
  memset_0((char *)this + 558, 0, 0x208uLL);
}
