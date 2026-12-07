/*
 * XREFs of MmNonPagedPoolPageEmptyNotify
 * Callers:
 *     RtlpHpVsChunkFree
 * Callees:
 *     MmIsAddressValidEx
 */

char __fastcall MmNonPagedPoolPageEmptyNotify(unsigned __int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rbp
  __int64 v5; // rsi
  volatile signed __int64 *v6; // rdx
  signed __int64 i; // rcx

  LOBYTE(v2) = 0;
  v3 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v4 = v3 + 8 * (a2 - 1);
  if ( v3 <= v4 )
  {
    v5 = 0LL;
    do
    {
      if ( v5 && (v3 & 0xFFF) != 0
        || (v5 = ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, LOBYTE(v2) = MmIsAddressValidEx(v3), (_BYTE)v2) )
      {
        v2 = *(_QWORD *)v3 & 0x201LL;
        if ( v2 == 513 )
        {
          LOBYTE(v2) = 0;
          v6 = (volatile signed __int64 *)(((((__int64)(v3 << 25) >> 16) & 0xFFFFFFFFF000uLL) >> 9) - 0x98000000000LL);
          for ( i = *v6; (i & 0x200) != 0; i = v2 )
          {
            if ( (MiFlags & 0x8000000) != 0 )
            {
              _mm_lfence();
            }
            v2 = _InterlockedCompareExchange64(v6, i & 0xFFFFFFFFFFFFFDDFuLL | 0x20, i);
            if ( i == v2 )
            {
              _InterlockedDecrement64(&qword_140E2CB00);
              break;
            }
          }
        }
        v3 += 8LL;
      }
      else
      {
        v3 = ((v5 << 25) + 0x10000000) >> 16;
      }
    }
    while ( v3 <= v4 );
  }
  return v2;
}
