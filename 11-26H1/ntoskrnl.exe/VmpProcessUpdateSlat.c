/*
 * XREFs of VmpProcessUpdateSlat
 * Callers:
 *     VmpAccessFaultBatch
 * Callees:
 *     __security_check_cookie
 *     VmpFillSlat
 */

__int64 __fastcall VmpProcessUpdateSlat(__int64 a1, unsigned __int64 a2, unsigned int a3, __int64 a4, char a5)
{
  unsigned __int64 v5; // rbx
  __int64 *v7; // rsi
  int v8; // r15d
  unsigned int v9; // r9d
  unsigned int v10; // r10d
  unsigned __int64 v11; // rbp
  __int64 result; // rax
  __int64 v13; // rbx
  unsigned __int64 v14; // rdx
  int v15; // r8d
  int v16; // ecx
  int v17; // edi
  __int64 v18; // rcx
  __int64 v19; // r14
  __int64 v20[2]; // [rsp+30h] [rbp-158h] BYREF
  char v21; // [rsp+40h] [rbp-148h] BYREF

  v20[0] = 0LL;
  v5 = a2;
  if ( a4 )
  {
    v7 = *(__int64 **)(a4 + 24);
    v8 = *(_DWORD *)a4;
  }
  else
  {
    v7 = (__int64 *)&v21;
    v8 = 16;
  }
  v9 = 0;
  v10 = 0;
  v11 = a2 + 48LL * a3;
  while ( v5 < v11 )
  {
    v14 = *(_QWORD *)(v5 + 32);
    if ( (v14 & 0x100000000000000LL) == 0 )
    {
      v15 = ((v14 >> 52) & 1) != 0 ? 3 : 1;
      if ( (v14 & 0x20000000000000LL) != 0 )
      {
        v15 = ((v14 >> 52) & 1) != 0 ? 15 : 13;
      }
      v16 = v15 | 0x200000;
      if ( (v14 & 0x40000000000000LL) == 0 )
      {
        v16 = v15;
      }
      v17 = v16 | 0x8000;
      if ( (v14 & 0x80000000000000LL) == 0 )
      {
        v17 = v16;
      }
      if ( (a5 & 0x20) == 0 || (v14 & 0x800000000000000LL) != 0 )
      {
        v17 |= 0x2000000u;
      }
      if ( v10 != v17 || v9 == v8 )
      {
        if ( v9 )
        {
          v19 = v9;
          result = VmpFillSlat(a1, v10, v9, v7, v20);
          if ( (int)result < 0 )
          {
            return result;
          }
          if ( v20[0] != v19 )
          {
            return 3221225497LL;
          }
          v14 = *(_QWORD *)(v5 + 32);
          v9 = 0;
        }
        v10 = v17;
      }
      v18 = 2LL * v9++;
      v7[v18] = v14 & 0xFFFFFFFFFFFFFLL;
      v7[v18 + 1] = *(_QWORD *)(v5 + 40);
    }
    v5 += 48LL;
  }
  if ( !v9 )
  {
    return 0LL;
  }
  v13 = v9;
  result = VmpFillSlat(a1, v10, v9, v7, v20);
  if ( (int)result >= 0 )
  {
    if ( v20[0] == v13 )
    {
      return 0LL;
    }
    return 3221225497LL;
  }
  return result;
}
