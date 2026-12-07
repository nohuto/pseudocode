/*
 * XREFs of RtlpInitializeLowFragHeapManager
 * Callers:
 *     RtlInitializeHeapManager
 * Callees:
 *     __security_check_cookie
 *     DbgPrint
 *     memset$thunk$772440563353939046
 *     NtQuerySystemInformation
 */

__int64 RtlpInitializeLowFragHeapManager()
{
  unsigned __int64 v0; // rcx
  unsigned __int64 v1; // rax
  __int64 v2; // rtt
  unsigned int v3; // ebx
  char v4; // cl
  unsigned int v5; // eax
  __int64 result; // rax
  unsigned __int64 v7; // r8
  _BYTE SystemInformation[56]; // [rsp+20h] [rbp-58h] BYREF
  char v9; // [rsp+58h] [rbp-20h]

  memset_thunk_772440563353939046(SystemInformation, 0, 0x40uLL);
  v0 = qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12)) << 25) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12)) << 25)) >> 27);
  v2 = qword_1801C3F00;
  v1 = _InterlockedCompareExchange64(&qword_1801C3F00, v0, qword_1801C3F00);
  if ( v2 != v1 )
  {
    do
    {
      v7 = v1;
      v0 = v1 ^ (v1 >> 12) ^ ((v1 ^ (v1 >> 12)) << 25) ^ ((v1 ^ (v1 >> 12) ^ ((v1 ^ (v1 >> 12)) << 25)) >> 27);
      v1 = _InterlockedCompareExchange64(&qword_1801C3F00, v0, v1);
    }
    while ( v1 != v7 );
  }
  RtlpLFHKey = 0x2545F4914F6CDD1DLL * v0;
  v3 = 1;
  if ( NtQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >= 0 )
  {
    v4 = 0;
    if ( (unsigned int)v9 > 1 )
    {
      do
      {
        ++v4;
      }
      while ( (unsigned int)v9 >> v4 > 1 );
    }
    v5 = -(1 << v4) & ((1LL << v4) + v9 - 1);
    if ( v5 > 0x40 )
    {
      v5 = 64;
    }
    v3 = v5;
  }
  result = (unsigned int)RtlpDisableHeapLookaside >> 4;
  RtlpAffinityState[0] = v3;
  RtlpDefaultHeapDebuggingOptions = 0LL;
  xmmword_1801C9FD0 = 0LL;
  xmmword_1801C9FE0 = 0LL;
  if ( (result & 3) != 0 )
  {
    DbgPrint("Enabling heap debug options\n");
    result = ((unsigned int)RtlpDisableHeapLookaside >> 4) & 3;
    dword_1801C9FCC = ((unsigned int)RtlpDisableHeapLookaside >> 4) & 3;
  }
  return result;
}
