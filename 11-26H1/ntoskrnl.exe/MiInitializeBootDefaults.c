/*
 * XREFs of MiInitializeBootDefaults
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     ExGenRandom
 *     strstr
 */

__int64 __fastcall MiInitializeBootDefaults(__int64 a1)
{
  int v1; // eax
  int v3; // ecx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 result; // rax

  if ( strstr(*(const char **)(a1 + 216), "SAFEBOOT:") )
  {
    MmSpecialPoolTag = 0;
    MmProtectFreedNonPagedPool = 0;
    byte_140E3699D = 1;
    dword_140FC020C = 0;
    *(_BYTE *)(MmWriteableSharedUserData + 748) = 1;
  }
  else
  {
    v1 = MmPageValidationFrequency;
    if ( _BitScanReverse((unsigned int *)&v3, MmPageValidationFrequency) )
    {
      v1 = 1 << v3;
    }
    MmPageValidationFrequency = v1;
    if ( v1 )
    {
      MiFlags |= 0x80uLL;
      MmPageValidationFrequency = v1 - 1;
    }
    if ( MmVerifierData )
    {
      v4 = MiFlags | 1;
      MiFlags |= 1uLL;
      if ( KernelVerifier )
      {
        MiFlags = v4 | 2;
      }
    }
    if ( (MiFlags & 1) != 0 && (VfRuleClasses & 0x400000) == 0 || MmSpecialPoolTag )
    {
      MmProtectFreedNonPagedPool = 1;
    }
  }
  v5 = MiFlags | 8;
  MiFlags |= 8uLL;
  if ( (NtGlobalFlag & 0x80000) == 0 )
  {
    MiFlags = v5 | 0x40;
  }
  *(_QWORD *)&stru_140E2D510.SuspendEvent.Header.Lock = 0LL;
  stru_140E2D510.ThreadListEntry.Flink = (struct _LIST_ENTRY *)&stru_140E2D510.SuspendEvent.Header.WaitListHead.Blink;
  stru_140E2D510.SuspendEvent.Header.WaitListHead.Blink = (struct _LIST_ENTRY *)&stru_140E2D510.SuspendEvent.Header.WaitListHead.Blink;
  qword_140E2CB90 = 0LL;
  qword_140E2D9E0 = (__int64)&qword_140E2D9D8;
  qword_140E2D9D8 = (__int64)&qword_140E2D9D8;
  qword_140E2D9D0 = -10000000LL * dword_140FC0224;
  qword_140E2D3B0 = 0x7FF5FFFFFFFFLL;
  result = (unsigned __int8)ExGenRandom(1) << 16;
  qword_140E2D3B0 += 0xFFFFFFFDFF800000uLL - result;
  return result;
}
