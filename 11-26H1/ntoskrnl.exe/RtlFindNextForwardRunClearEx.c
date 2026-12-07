/*
 * XREFs of RtlFindNextForwardRunClearEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RtlFindNextForwardRunClearEx(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 *a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rbp
  __int64 v8; // r10
  __int64 *i; // rax
  unsigned __int64 v10; // r10
  __int64 v11; // r14
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rdi
  __int64 *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  unsigned __int64 result; // rax

  v3 = *a1;
  if ( *a1 <= a2 )
  {
    result = 0LL;
    *a3 = a2;
  }
  else
  {
    v5 = 0LL;
    v6 = a1[1];
    v7 = v6 + 8 * ((v3 - 1) >> 6);
    v8 = *(_QWORD *)(v6 + 8 * (a2 >> 6)) | ((1LL << (a2 & 0x3F)) - 1);
    for ( i = (__int64 *)(v6 + 8 * (a2 >> 6)); ; v8 = *i )
    {
      v10 = ~v8;
      if ( v10 )
      {
        break;
      }
      if ( (unsigned __int64)++i > v7 )
      {
        v12 = *a1;
        goto LABEL_13;
      }
    }
    _BitScanForward64((unsigned __int64 *)&v11, v10);
    v12 = (unsigned int)v11 + ((__int64)((__int64)i - v6) >> 3 << 6);
    if ( v12 <= v3 )
    {
      v13 = ~(v10 | ((1LL << v11) - 1));
      if ( (v10 | ((1LL << v11) - 1)) == 0xFFFFFFFFFFFFFFFFuLL )
      {
        while ( 1 )
        {
          v14 = i++;
          if ( (unsigned __int64)i > v7 )
          {
            break;
          }
          v13 = *i;
          if ( *i )
          {
            goto LABEL_9;
          }
        }
        LODWORD(v15) = 64;
        i = v14;
      }
      else
      {
LABEL_9:
        _BitScanForward64((unsigned __int64 *)&v15, v13);
      }
      v16 = v3;
      v17 = (__int64)((__int64)i - v6) >> 3 << 6;
      if ( v17 + (unsigned __int64)(unsigned int)v15 <= v3 )
      {
        v16 = v17 + (unsigned int)v15;
      }
      v5 = v16 - v12;
    }
    else
    {
      v12 = *a1;
    }
LABEL_13:
    *a3 = v12;
    return v5;
  }
  return result;
}
