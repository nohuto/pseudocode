/*
 * XREFs of PopBatteryUpdateCompositeInformation
 * Callers:
 *     PopBatteryWorker
 * Callees:
 *     DbgPrintEx
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 *     PopResetCurrentPolicies
 */

__int64 PopBatteryUpdateCompositeInformation()
{
  __int64 v0; // rdx
  unsigned int v1; // r10d
  unsigned int v2; // r11d
  unsigned int v3; // ebx
  int v4; // ecx
  int v5; // r8d
  int v6; // r9d
  int v7; // eax
  int v8; // eax
  unsigned int v9; // eax

  v0 = qword_140F11450;
  v1 = 0;
  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  while ( (__int64 *)v0 != &qword_140F11450 )
  {
    v6 |= *(_DWORD *)(v0 + 48);
    v7 = *(_DWORD *)(v0 + 60);
    if ( v7 != -1 )
    {
      v5 += v7;
    }
    v8 = *(_DWORD *)(v0 + 64);
    if ( v8 != -1 )
    {
      v4 += v8;
    }
    if ( v3 < *(_DWORD *)(v0 + 68) )
    {
      v3 = *(_DWORD *)(v0 + 68);
    }
    if ( v2 < *(_DWORD *)(v0 + 72) )
    {
      v2 = *(_DWORD *)(v0 + 72);
    }
    v9 = *(_DWORD *)(v0 + 76);
    v0 = *(_QWORD *)v0;
    if ( v1 < v9 )
    {
      v1 = v9;
    }
  }
  if ( !v4 )
  {
    v4 = v5;
  }
  dword_140F1149C = v5;
  dword_140F114A0 = v4;
  dword_140F11490 = v6;
  qword_140F11494 = 0LL;
  LODWORD(xmmword_140F114A4) = v3;
  DWORD1(xmmword_140F114A4) = v2;
  *((_QWORD *)&xmmword_140F114A4 + 1) = v1;
  DbgPrintEx(
    0x92u,
    2u,
    "\n"
    "Composite Information\n"
    "|-- Capabilities        = 0x%08x\n"
    "|-- DesignedCapacity    = %u\n"
    "|-- FullChargedCapacity = %u\n"
    "|-- DefaultAlert1       = %u\n"
    "|-- DefaultAlert2       = %u\n"
    "|-- CriticalBias        = %u\n",
    v6,
    v5,
    v4,
    v3,
    v2,
    v1);
  PopAcquirePolicyLock();
  if ( byte_140F11F7F )
  {
    byte_140F11F7F = 0;
    PopResetCurrentPolicies();
  }
  return PopReleasePolicyLock();
}
