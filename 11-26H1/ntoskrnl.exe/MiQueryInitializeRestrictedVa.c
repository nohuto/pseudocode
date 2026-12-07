/*
 * XREFs of MiQueryInitializeRestrictedVa
 * Callers:
 *     MmQueryVirtualMemory
 * Callees:
 *     MiModeCopyExceptionFilterEx
 *     RtlCompareMemoryUlong
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall MiQueryInitializeRestrictedVa(__int64 a1)
{
  volatile void *v2; // rdx
  __int64 v3; // rsi
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  __int128 Source; // [rsp+20h] [rbp-38h] BYREF
  __int128 v8; // [rsp+30h] [rbp-28h]
  __int128 v9; // [rsp+40h] [rbp-18h]

  Source = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v2 = *(volatile void **)(a1 + 8);
  if ( *(_BYTE *)(a1 + 32) )
  {
    RtlCopyFromUser(&Source, v2, 0x30uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Source, v2, 0x30uLL);
  }
  v3 = *((_QWORD *)&v8 + 1);
  *((_QWORD *)&v8 + 1) = 0LL;
  if ( RtlCompareMemoryUlong(&Source, 0x30uLL, 0) != 48 )
  {
    return 3221225485LL;
  }
  v4 = *(_QWORD *)(a1 + 40);
  v5 = v3 + v4;
  if ( v3 + v4 > v4 )
  {
    if ( v5 > 0x7FFFFFFF0000LL )
    {
      return 3221225485LL;
    }
  }
  else if ( v3 || v5 >= 0x7FFFFFFF0000LL )
  {
    return 3221225485LL;
  }
  *(_QWORD *)(a1 + 48) = (v4 & 0xFFFFFFFFFFFFF000uLL)
                       + ((v3 + (*(_QWORD *)(a1 + 40) & 0xFFFLL) + 4095) & 0xFFFFFFFFFFFFF000uLL);
  return 0LL;
}
