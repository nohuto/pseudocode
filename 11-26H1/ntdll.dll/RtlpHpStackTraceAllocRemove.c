/*
 * XREFs of RtlpHpStackTraceAllocRemove
 * Callers:
 *     RtlpHpStackTraceRemoveStack
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpMetadataFree
 *     RtlpHpStackTraceAllocFindMapping
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpHpStackTraceAllocRemove(__int64 a1, __int64 a2)
{
  _QWORD *Mapping; // rax
  unsigned __int64 v5; // rbx
  __int64 v6; // rsi
  unsigned int v7; // r10d
  _QWORD *i; // rdx
  __int64 v10; // [rsp+20h] [rbp-48h]
  __int128 v11[3]; // [rsp+30h] [rbp-38h] BYREF

  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 8));
  *(_DWORD *)a1 = NtCurrentTeb()->ClientId.UniqueThread;
  Mapping = (_QWORD *)RtlpHpStackTraceAllocFindMapping(a1, a2);
  v5 = (unsigned __int64)Mapping;
  if ( Mapping )
  {
    v7 = *(_DWORD *)(a1 + 20);
    v10 = Mapping[1] & (-1LL << (v7 & 0x1F));
    for ( i = (_QWORD *)(*(_QWORD *)(a1 + 24)
                       + 8LL
                       * (((v7 >> 5) - 1) & (37
                                           * (37
                                            * (37
                                             * (37
                                              * (37 * (37 * (37 * (unsigned __int8)v10 + BYTE1(v10)) + BYTE2(v10))
                                               + BYTE3(v10))
                                              + BYTE4(v10))
                                             + BYTE5(v10))
                                            + BYTE6(v10))
                                           + HIBYTE(v10)
                                           - 877075889))); (*i & 1) == 0; i = (_QWORD *)*i )
    {
      if ( (_QWORD *)*i == Mapping )
      {
        *i = *Mapping;
        --*(_DWORD *)(a1 + 16);
        *Mapping |= 0x8000000000000002uLL;
        break;
      }
    }
    v6 = Mapping[2];
  }
  else
  {
    v6 = 0LL;
  }
  *(_DWORD *)a1 = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 8));
  if ( v5 )
  {
    v11[0] = RtlpHpEnvHandle;
    RtlpHpMetadataFree(v5, (__int64)v11);
  }
  return v6;
}
