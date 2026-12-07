/*
 * XREFs of RtlParseLeapSecondData
 * Callers:
 *     ExpParseAndUpdateLeapSecondData
 * Callees:
 *     RtlLongLongAdd
 *     RtlpTimeFieldsToTimeNoLeapSeconds
 */

__int64 __fastcall RtlParseLeapSecondData(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  signed __int64 v4; // rbx
  __int64 v5; // rdi
  unsigned int v8; // eax
  __int64 v10; // r12
  int v11; // r10d
  unsigned __int64 v12; // rax
  signed __int64 v14; // [rsp+20h] [rbp-20h] BYREF
  __int16 v15[4]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16; // [rsp+30h] [rbp-10h]
  int v18; // [rsp+98h] [rbp+58h]

  v4 = 0LL;
  v14 = 0LL;
  v18 = 0;
  v5 = 0LL;
  *(_DWORD *)(a4 + 4) = 0;
  v8 = a2;
  while ( (unsigned int)v5 < v8 )
  {
    v10 = (unsigned int)v5 + 2 * v5;
    v16 = 3866683LL;
    v15[0] = *(_WORD *)(a1 + 4 * v10);
    v15[1] = *(_WORD *)(a1 + 4 * v10 + 2);
    v15[2] = *(_WORD *)(a1 + 4 * v10 + 4);
    v15[3] = *(_WORD *)(a1 + 4 * v10 + 6);
    if ( !RtlpTimeFieldsToTimeNoLeapSeconds(v15, &v14) )
    {
      return 4LL;
    }
    if ( v14 <= v4 )
    {
      return 5LL;
    }
    v4 = v14;
    if ( (int)RtlLongLongAdd(v14, 10000000LL * v18, (unsigned __int64 *)&v14) < 0 )
    {
      return 7LL;
    }
    v12 = v14;
    if ( (*(_BYTE *)(a1 + 4 * v10 + 8) & 1) != 0 )
    {
      v12 = v14 | 0x8000000000000000uLL;
      v14 |= 0x8000000000000000uLL;
    }
    if ( a3 && (unsigned int)v5 < *(_DWORD *)(a3 + 4) && v12 != *(_QWORD *)(a3 + 8 * v5 + 8) )
    {
      return 6LL;
    }
    *(_QWORD *)(a4 + 8 * v5 + 8) = v12;
    v5 = (unsigned int)(v5 + 1);
    ++*(_DWORD *)(a4 + 4);
    v8 = a2;
    v18 = v11 + 2 * ((*(_WORD *)(a1 + 4 * v10 + 8) & 1) == 0) - 1;
  }
  return 0LL;
}
