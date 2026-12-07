/*
 * XREFs of SleepstudyHelperCreateBlockerFromGuid
 * Callers:
 *     PopPowerRequestStatsCreateSleepstudyBlocker
 *     PopUserShutdownInitializeSleepstudyDiagnostics
 *     SleepstudyHelper_RegisterComponentEx
 * Callees:
 *     SleepstudyHelperDestroyBlockerBuilder
 *     SleepstudyHelperSetBlockerFriendlyName
 *     SSHSupportAllocatePaged
 */

__int64 __fastcall SleepstudyHelperCreateBlockerFromGuid(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        const UNICODE_STRING *a4,
        unsigned int a5,
        __int64 **a6)
{
  _DWORD *Paged; // rax
  __int64 *v11; // rdi
  __int128 v12; // xmm1
  int v13; // ebx

  if ( a1
    && a2
    && a3
    && a4
    && a5 <= 8
    && a6
    && (Paged = SSHSupportAllocatePaged(0x60uLL, *(_DWORD *)(a1 + 24)), (v11 = (__int64 *)Paged) != 0LL) )
  {
    *(_QWORD *)Paged = a1;
    Paged[2] = a5;
    *((_OWORD *)Paged + 1) = *a2;
    v12 = *a3;
    *((_BYTE *)Paged + 88) = 1;
    *((_OWORD *)Paged + 2) = v12;
    v13 = SleepstudyHelperSetBlockerFriendlyName((UNICODE_STRING *)Paged, a4);
    if ( v13 < 0 )
    {
      SleepstudyHelperDestroyBlockerBuilder(v11);
    }
    else
    {
      *a6 = v11;
      return 0;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v13;
}
