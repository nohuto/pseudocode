/*
 * XREFs of ??1?$CAutoMemPtr@UTIMER_INFO@@@@QEAA@XZ @ 0x18001E034
 * Callers:
 *     ??1ErrorToastInfo@@QEAA@XZ @ 0x18001CB14 (--1ErrorToastInfo@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoMemPtr<TIMER_INFO>::~CAutoMemPtr<TIMER_INFO>(void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  operator delete(v1, (const struct std::nothrow_t *)0x10);
}
