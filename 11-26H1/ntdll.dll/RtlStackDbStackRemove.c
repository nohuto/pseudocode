/*
 * XREFs of RtlStackDbStackRemove
 * Callers:
 *     RtlpHpPerHeapStackTraceCleanup
 *     RtlpHpStackTraceRemoveStack
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpStackDbEntryCleanup
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlStackDbStackRemove(__int64 a1, __int64 a2)
{
  signed __int64 v2; // r8
  signed __int64 i; // rax
  unsigned int v6; // r10d
  _QWORD *j; // rdx
  __int64 v8; // [rsp+20h] [rbp-38h]

  v2 = *(_QWORD *)(a2 + 16);
  for ( i = v2; (i & 0xFFFFFFFFFFFFFFLL) != 1; v2 = i )
  {
    i = _InterlockedCompareExchange64(
          (volatile signed __int64 *)(a2 + 16),
          (v2 - 1) ^ (v2 ^ (v2 - 1)) & 0xFF00000000000000uLL,
          v2);
    if ( v2 == i )
    {
      break;
    }
  }
  if ( (v2 & 0xFFFFFFFFFFFFFFuLL) <= 1 )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 32));
    if ( (_InterlockedDecrement64((volatile signed __int64 *)(a2 + 16)) & 0xFFFFFFFFFFFFFFLL) != 0 )
    {
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 32));
    }
    else
    {
      v6 = *(_DWORD *)(a1 + 20);
      v8 = *(_QWORD *)(a2 + 8) & (-1LL << (v6 & 0x1F));
      for ( j = (_QWORD *)(*(_QWORD *)(a1 + 24)
                         + 8LL
                         * (((v6 >> 5) - 1) & (37
                                             * (37
                                              * (37
                                               * (37
                                                * (37 * (37 * (37 * (unsigned __int8)v8 + BYTE1(v8)) + BYTE2(v8))
                                                 + BYTE3(v8))
                                                + BYTE4(v8))
                                               + BYTE5(v8))
                                              + BYTE6(v8))
                                             + HIBYTE(v8)
                                             - 877075889))); (*j & 1) == 0; j = (_QWORD *)*j )
      {
        if ( *j == a2 )
        {
          *j = *(_QWORD *)a2;
          --*(_DWORD *)(a1 + 16);
          *(_QWORD *)a2 |= 0x8000000000000002uLL;
          break;
        }
      }
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 32));
      RtlpStackDbEntryCleanup(a1, a2);
    }
  }
}
