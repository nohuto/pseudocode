/*
 * XREFs of VslpRecordBootRanges
 * Callers:
 *     VslConnectSwInterrupt
 * Callees:
 *     ExAllocatePool2
 *     RtlPcToFileHeader
 */

__int64 __fastcall VslpRecordBootRanges(__int64 a1, unsigned __int64 a2)
{
  __int64 v5; // rbx
  _QWORD *Pool2; // r14
  unsigned __int64 i; // rsi
  __int64 v8; // rdi
  unsigned __int64 v9; // rbp
  __int64 v10; // rcx
  PVOID BaseOfImage; // [rsp+80h] [rbp+18h] BYREF

  if ( VslpHiberBootRanges )
  {
    return 3221225865LL;
  }
  v5 = 0LL;
  Pool2 = 0LL;
  for ( i = 0LL; i < 2; ++i )
  {
    v5 = 0LL;
    v8 = a1;
    v9 = a2 >> 6;
    if ( a2 >= 0x40 )
    {
      do
      {
        --v9;
        if ( (*(_WORD *)(v8 + 24) == 4097 || *(_WORD *)(v8 + 24) == 4105)
          && *(_QWORD *)(v8 + 16)
          && (*(_BYTE *)(v8 + 26) & 1) == 0
          && !RtlPcToFileHeader(*(PVOID *)(v8 + 8), &BaseOfImage) )
        {
          if ( i == 1 )
          {
            v10 = 2 * v5;
            Pool2[v10] = *(_QWORD *)(v8 + 8);
            Pool2[v10 + 1] = *(_QWORD *)(v8 + 16);
          }
          ++v5;
        }
        v8 += 64LL;
      }
      while ( v9 );
    }
    if ( !i )
    {
      if ( !v5 )
      {
        return 0LL;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 16 * v5, 'RlsV');
      if ( !Pool2 )
      {
        return 3221225626LL;
      }
    }
  }
  VslpHiberBootRanges = (__int64)Pool2;
  VslpHiberBootRangeCount = v5;
  return 0LL;
}
