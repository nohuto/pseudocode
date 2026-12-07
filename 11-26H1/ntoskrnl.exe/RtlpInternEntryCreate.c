/*
 * XREFs of RtlpInternEntryCreate
 * Callers:
 *     RtlInternTableIntern
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memmove
 *     memset_0
 */

_WORD *__fastcall RtlpInternEntryCreate(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  size_t v6; // rdx
  size_t v7; // rbx
  _WORD *v8; // rax
  unsigned __int64 v9; // rdi
  _WORD *v10; // rsi
  size_t v11; // rbx
  unsigned __int64 v12; // rax
  __int64 v13; // r9
  __int64 v14; // r14
  __int64 v15; // rbp
  __int64 v16; // rdx
  __int64 v17; // r13
  __int64 v18; // rbx
  char *v19; // rbx
  __int64 v20; // r9

  v6 = *(_QWORD *)a2;
  if ( v6 - 32 > 0xFFE0 )
  {
    return 0LL;
  }
  v7 = a4 - v6;
  if ( a4 - v6 > 0x40000000 )
  {
    return 0LL;
  }
  v8 = (_WORD *)guard_dispatch_icall_no_overrides(a1, a4);
  v9 = 0LL;
  v10 = v8;
  if ( v8 )
  {
    memset_0(v8, 0, *(_QWORD *)a2);
    v10[12] = *(_WORD *)a2;
    v11 = v7 << 16;
    *((_QWORD *)v10 + 2) = 1LL;
    v12 = (*((_QWORD *)v10 + 3) ^ v11) & 0xFFFFC0000000FFFFuLL;
    *((_QWORD *)v10 + 1) = a3;
    *((_QWORD *)v10 + 3) = v11 ^ v12;
    *(_DWORD *)(a2 + 24) |= 1u;
    v13 = (unsigned __int16)*((_DWORD *)v10 + 6);
    if ( *(_QWORD *)(a2 + 16) )
    {
      do
      {
        v14 = *(_QWORD *)(a2 + 8);
        v15 = 32 * v9;
        v16 = *(_QWORD *)(v14 + 32 * v9 + 24)
            - ((*(_QWORD *)(v14 + 32 * v9 + 24) - 1LL) & (*(_QWORD *)(v14 + 32 * v9 + 24) + v13 - 1));
        v17 = v16 + v13;
        v18 = v16 + v13 - 1;
        if ( v18 != v13 )
        {
          memset_0((char *)v10 + v13, 0, v16 - 1);
        }
        v19 = (char *)v10 + v18;
        memmove(v19, *(const void **)(v14 + 32 * v9), *(_QWORD *)(v14 + 32 * v9 + 16));
        ++v9;
        v20 = *(_QWORD *)(v14 + v15 + 16) - 1LL;
        *(_QWORD *)(v14 + v15 + 8) = v19;
        v13 = v17 + v20;
      }
      while ( v9 < *(_QWORD *)(a2 + 16) );
    }
    return v10;
  }
  return (_WORD *)v9;
}
