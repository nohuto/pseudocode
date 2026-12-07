/*
 * XREFs of RtlpStackDbSegmentRemoveRef
 * Callers:
 *     RtlpStackDbEntryCleanup
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpStackDbSegmentRemoveRef(__int64 a1, _QWORD *a2)
{
  signed __int64 v2; // r8
  signed __int64 i; // rax
  unsigned int v6; // r10d
  _QWORD *j; // rdx
  __int64 v8; // [rsp+20h] [rbp-38h]

  v2 = a2[2];
  for ( i = v2; (i & 0xFFFFFFFFFFFFFFLL) != 1; v2 = i )
  {
    i = _InterlockedCompareExchange64(a2 + 2, (v2 - 1) ^ (v2 ^ (v2 - 1)) & 0xFF00000000000000uLL, v2);
    if ( v2 == i )
    {
      break;
    }
  }
  if ( (v2 & 0xFFFFFFFFFFFFFFuLL) <= 1 )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 40));
    if ( (_InterlockedDecrement64(a2 + 2) & 0xFFFFFFFFFFFFFFLL) != 0 )
    {
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 40));
    }
    else
    {
      v6 = *(_DWORD *)(a1 + 4);
      v8 = a2[1] & (-1LL << (v6 & 0x1F));
      for ( j = (_QWORD *)(*(_QWORD *)(a1 + 8)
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
        if ( (_QWORD *)*j == a2 )
        {
          *j = *a2;
          --*(_DWORD *)a1;
          *a2 |= 0x8000000000000002uLL;
          break;
        }
      }
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 40));
      (*(void (__fastcall **)(_QWORD *, _QWORD))(a1 + 56))(a2, *(_QWORD *)(a1 + 64));
    }
  }
}
