/*
 * XREFs of IopInitializeInMemoryDumpData
 * Callers:
 *     IopInitializeOfflineCrashDump
 * Callees:
 *     __security_check_cookie
 *     ExGenRandom
 *     IoSetEnvironmentVariableEx
 *     KdCopyDataBlock
 *     memset_0
 *     MmAllocateContiguousNodeMemory
 *     MmFreeContiguousMemory
 *     ZwFilterBootOption
 */

__int64 IopInitializeInMemoryDumpData()
{
  __int64 result; // rax
  NTSTATUS v1; // eax
  char v2; // r14
  __int64 v3; // rbx
  __int64 i; // rsi
  PVOID ContiguousNodeMemory; // rax
  _DWORD *v6; // rax
  void *v7; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  int v10; // eax
  _BYTE Data[8]; // [rsp+30h] [rbp-28h] BYREF
  _DWORD v12[4]; // [rsp+38h] [rbp-20h] BYREF

  v12[0] = 2012912317;
  v12[1] = 1295123289;
  v12[2] = -198680387;
  v12[3] = 1266192359;
  Data[0] = 0;
  result = (unsigned int)_InterlockedExchange(InMemData, 1);
  if ( (_DWORD)result != 1 )
  {
    dword_140E66284 = 0;
    dword_140E66270 = 0;
    v1 = ZwFilterBootOption(FilterBootOptionOperationSetElement, 0x10200003u, 0x260000A0u, Data, 1u);
    if ( v1 >= 0 || (v2 = 0, v1 == STATUS_SECUREBOOT_NOT_ENABLED) && (_BYTE)KdDebuggerEnabled )
    {
      v2 = 1;
    }
    v3 = 0LL;
    qword_140E66268 = 9152LL;
    for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
    {
      ContiguousNodeMemory = MmAllocateContiguousNodeMemory(
                               qword_140E66268,
                               0LL,
                               (PHYSICAL_ADDRESS)-1LL,
                               0LL,
                               4u,
                               0x80000000);
      *(_QWORD *)&InMemData[2 * i + 2] = ContiguousNodeMemory;
      if ( !ContiguousNodeMemory )
      {
        dword_140E66284 = -1073741801;
        do
        {
          v7 = *(void **)&InMemData[2 * v3 + 2];
          if ( v7 )
          {
            MmFreeContiguousMemory(v7);
            *(_QWORD *)&InMemData[2 * v3 + 2] = 0LL;
          }
          ++v3;
        }
        while ( v3 != 2 );
        return (unsigned int)_InterlockedExchange(InMemData, 0);
      }
      memset_0(ContiguousNodeMemory, 0, qword_140E66268);
      v6 = *(_DWORD **)&InMemData[2 * i + 2];
      *v6 = 892703923;
      v6[1] = 808338836;
      v6[2] = -1747268652;
      v6[3] = -1258155535;
      v6[4] = 1627928296;
      v6[5] = 429617288;
      if ( v2 )
      {
        KdCopyDataBlock(*(_QWORD *)&InMemData[2 * i + 2] + 8216LL);
      }
    }
    v8 = __rdtsc();
    LODWORD(qword_140E66278) = v8;
    v9 = __rdtsc();
    HIDWORD(qword_140E66278) = v9;
    HIDWORD(qword_140E66278) = ExGenRandom(1) & 0x7FFFFFFF;
    v10 = IoSetEnvironmentVariableEx(L"DumpInstance", (__int64)v12, (__int64)&qword_140E66278, 8, 7);
    if ( v10 < 0 )
    {
      dword_140E66284 = v10;
      qword_140E66278 = 0x4547415045474150LL;
    }
    dword_140E66254 = 1;
    return (unsigned int)_InterlockedExchange(InMemData, 0);
  }
  return result;
}
