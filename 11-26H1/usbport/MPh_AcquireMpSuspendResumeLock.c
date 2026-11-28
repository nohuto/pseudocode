/*
 * XREFs of MPh_AcquireMpSuspendResumeLock @ 0x18000C99C
 * Callers:
 *     MPf_ResumeController @ 0x18000C438 (MPf_ResumeController.c)
 *     MPf_SuspendController @ 0x1800273E4 (MPf_SuspendController.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MPh_AcquireMpSuspendResumeLock(_QWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  signed __int32 v4; // eax
  unsigned int v5; // edx
  __int64 v6; // rcx
  __int64 v7; // rdx

  KeWaitForSingleObject(a1 + 205, Executive, 0, 0, 0LL);
  result = a1[2];
  v3 = *(_QWORD *)(result + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 24), 0xFFFFFFFF);
    v5 = *(_DWORD *)(v3 + 32);
    v6 = *(_QWORD *)(v3 + 40);
    v7 = 32LL * ((v4 - 1) & v5);
    *(_DWORD *)(v7 + v6) = 726421581;
    *(_QWORD *)(v7 + v6 + 8) = a1[139];
    result = a1[138];
    *(_QWORD *)(v7 + v6 + 16) = result;
    *(_QWORD *)(v7 + v6 + 24) = 0LL;
  }
  return result;
}
