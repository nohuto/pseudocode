/*
 * XREFs of RtlpInitUppercaseTables
 * Callers:
 *     ExInitializeNls
 * Callees:
 *     NtGetNlsSectionPtr
 *     PsGetCurrentServerSiloGlobals
 */

__int64 RtlpInitUppercaseTables()
{
  volatile __int64 *CurrentServerSiloGlobals; // rax
  volatile __int64 *v1; // rbx
  PVOID v2; // rax
  PVOID SectionPointer; // [rsp+48h] [rbp+10h] BYREF

  CurrentServerSiloGlobals = (volatile __int64 *)PsGetCurrentServerSiloGlobals();
  SectionPointer = 0LL;
  v1 = CurrentServerSiloGlobals;
  if ( NtGetNlsSectionPtr(0xEu, 0, 0LL, &SectionPointer, 0LL) >= 0 )
  {
    v2 = SectionPointer;
  }
  else
  {
    v2 = 0LL;
    SectionPointer = 0LL;
  }
  if ( v2 )
  {
    _InterlockedExchange64(v1 + 150, (__int64)v2 + 4);
    _InterlockedExchange64(v1 + 151, (__int64)SectionPointer + 2 * *((unsigned __int16 *)SectionPointer + 1) + 4);
    *((_QWORD *)v1 + 149) = SectionPointer;
  }
  else
  {
    *((_QWORD *)v1 + 150) = 0LL;
    *((_QWORD *)v1 + 151) = 0LL;
    *((_QWORD *)v1 + 149) = 0LL;
  }
  return 0LL;
}
