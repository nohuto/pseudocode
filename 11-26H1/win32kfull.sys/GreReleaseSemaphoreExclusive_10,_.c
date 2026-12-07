/*
 * XREFs of ??$GreReleaseSemaphoreExclusive@$09$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?EngRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
 *     ?vRelease@HTSEMOBJ@@QEAAXXZ
 *     EngHTBlt
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 */

__int64 __fastcall GreReleaseSemaphoreExclusive<10,>(__int64 *a1)
{
  __int64 v1; // rbx
  struct _GRETHREAD *v2; // rax

  v1 = *a1;
  EtwTraceGreLockReleaseSemaphore((__int64)L"HT", *a1 + 1352);
  v2 = GreGetCurrentThreadCrossSessionCheck();
  if ( v2 )
  {
    if ( (*((_BYTE *)v2 + 18))-- == 1 )
    {
      *(_QWORD *)v2 &= ~0x400uLL;
    }
    if ( !*(_QWORD *)v2 )
    {
      GrepOnAllLocksReleased();
    }
  }
  return GreReleaseSemaphoreExclusiveInternal(v1 + 1352);
}
