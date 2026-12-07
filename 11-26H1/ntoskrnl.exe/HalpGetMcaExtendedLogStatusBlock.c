/*
 * XREFs of HalpGetMcaExtendedLogStatusBlock
 * Callers:
 *     HalpAddMcaExtendedLogToMemoryErrorSection
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpVerifyGenericError
 */

_DWORD *__fastcall HalpGetMcaExtendedLogStatusBlock(__int64 a1)
{
  _DWORD *v1; // rbx
  unsigned __int64 v3; // rdx
  __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  v8 = 0;
  if ( HalpMcaExtendedLoggingSupported )
  {
    if ( qword_140E3EE70 )
    {
      if ( (int)guard_dispatch_icall_no_overrides(*(unsigned int *)(a1 + 16), &v8, 0LL) >= 0 )
      {
        v3 = (unsigned int)(*(_DWORD *)(a1 + 36) + v8 * dword_140E3EE80);
        if ( v3 < qword_140E3EE78 )
        {
          _mm_lfence();
          v4 = *(_QWORD *)(qword_140E3EE70 + 8 * v3 + 64);
          if ( v4 < 0 )
          {
            v5 = v4 & 0x7FFFFFFFFFFFFFFFLL;
            if ( v5 >= qword_140E3EE88 && v5 + 4096 <= qword_140E3EE88 + qword_140E3EE98 )
            {
              v6 = v5 - qword_140E3EE88;
              v1 = (_DWORD *)(v6 + qword_140E3EE90);
              if ( !*(_DWORD *)(v6 + qword_140E3EE90) )
              {
                return 0LL;
              }
              if ( (int)HalpVerifyGenericError((_QWORD *)a1, (_DWORD *)(v6 + qword_140E3EE90)) < 0 )
              {
                *v1 = 0;
                return 0LL;
              }
            }
          }
        }
      }
    }
  }
  return v1;
}
