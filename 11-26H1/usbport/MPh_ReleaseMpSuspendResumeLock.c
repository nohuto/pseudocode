/*
 * XREFs of MPh_ReleaseMpSuspendResumeLock @ 0x18000CA28
 * Callers:
 *     MPf_ResumeController @ 0x18000C438 (MPf_ResumeController.c)
 *     MPf_SuspendController @ 0x1800273E4 (MPf_SuspendController.c)
 * Callees:
 *     <none>
 */

LONG __fastcall MPh_ReleaseMpSuspendResumeLock(__int64 a1)
{
  __int64 v2; // rcx
  signed __int32 v3; // eax
  unsigned int v4; // edx
  __int64 v5; // rcx
  __int64 v6; // rdx

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 64LL);
  if ( *(_QWORD *)(v2 + 40) )
  {
    v3 = _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 24), 0xFFFFFFFF);
    v4 = *(_DWORD *)(v2 + 32);
    v5 = *(_QWORD *)(v2 + 40);
    v6 = 32LL * ((v3 - 1) & v4);
    *(_DWORD *)(v6 + v5) = 759976013;
    *(_QWORD *)(v6 + v5 + 8) = *(_QWORD *)(a1 + 1112);
    *(_QWORD *)(v6 + v5 + 16) = *(_QWORD *)(a1 + 1104);
    *(_QWORD *)(v6 + v5 + 24) = 0LL;
  }
  return KeReleaseSemaphore((PRKSEMAPHORE)(a1 + 1640), 16, 1, 0);
}
