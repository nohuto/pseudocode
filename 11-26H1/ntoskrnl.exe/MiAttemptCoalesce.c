/*
 * XREFs of MiAttemptCoalesce
 * Callers:
 *     MiAdjustPteBins
 *     MiReleasePteMappings
 *     MiReleasePtes
 * Callees:
 *     MiReturnSystemPtes
 *     RtlInterlockedSetClearRunEx
 */

unsigned __int64 __fastcall MiAttemptCoalesce(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rbp
  __int64 v5; // r13
  unsigned __int64 result; // rax
  __int64 v7; // r12
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rbx
  unsigned __int64 i; // r14
  unsigned __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // r11
  bool v16; // zf
  __int64 v17; // rcx
  __int64 v18; // rdx

  if ( (*(_DWORD *)(a1 + 40) & 1) != 0 )
  {
    v4 = 32LL;
    v5 = 0xFFFFFFFFLL;
    result = -32LL;
    v7 = 31LL;
  }
  else
  {
    v4 = 512LL;
    result = -512LL;
    v5 = -1LL;
    v7 = 511LL;
  }
  v8 = a2 & result;
  v9 = (result & (a3 + v7 + a2)) - (a2 & result);
  if ( v9 )
  {
    for ( i = 0LL; i < v9; i += v4 )
    {
      result = *(_QWORD *)a1;
      v11 = v8 + i;
      if ( v8 + i < *(_QWORD *)a1 )
      {
        result -= v11;
        if ( result >= v4 )
        {
          v12 = *(_QWORD *)(a1 + 8);
          v13 = 8 * (v11 >> 6);
          v14 = *(_QWORD *)(v12 + v13);
          v15 = 8 * ((i + v7 + v8) >> 6);
          if ( v13 == v15 )
          {
            result = v5 << v11;
            v16 = ((v5 << v11) & v14) == 0;
LABEL_9:
            if ( v16 )
            {
              result = RtlInterlockedSetClearRunEx(a1, v8 + i, v4);
              if ( (_DWORD)result )
              {
                _InterlockedAdd64((volatile signed __int64 *)(a1 + 88), 0xFFFFFFFFFFFFFE00uLL);
                result = MiReturnSystemPtes(a1, 0, v8 + i, v4);
              }
            }
            continue;
          }
          result = -1LL << v11;
          if ( ((-1LL << v11) & v14) == 0 )
          {
            result = v13 + v12 + 8;
            v17 = v12 + v15;
            while ( 1 )
            {
              v18 = *(_QWORD *)result;
              if ( result == v17 )
              {
                break;
              }
              if ( v18 )
              {
                goto LABEL_12;
              }
              result += 8LL;
            }
            result = 0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)i + (unsigned __int8)v7 + (unsigned __int8)v8);
            v16 = (result & v18) == 0;
            goto LABEL_9;
          }
        }
      }
LABEL_12:
      ;
    }
  }
  return result;
}
