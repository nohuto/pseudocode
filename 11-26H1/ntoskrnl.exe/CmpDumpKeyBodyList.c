/*
 * XREFs of CmpDumpKeyBodyList
 * Callers:
 *     CmpFreeAllMemory
 *     CmpSearchAndCountWorker
 *     CmpSearchForOpenSubKeys
 * Callees:
 *     CmpConstructName
 *     CmpDumpOneKeyBody
 *     CmpFreeTransientPoolWithTag
 */

void __fastcall CmpDumpKeyBodyList(_QWORD *a1, _DWORD *a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v6; // rcx
  _QWORD **v7; // rbx
  struct _KPROCESS *v8; // rcx
  unsigned __int16 *v9; // r14
  _QWORD *i; // rsi
  __int64 j; // rbx
  unsigned __int64 v12; // rsi

  v3 = a3;
  if ( *a1 )
  {
    v6 = 0LL;
    LOBYTE(a3) = 1;
    while ( (unsigned int)v6 < 4 )
    {
      if ( a1[v6 + 17] )
      {
        LOBYTE(a3) = 0;
        break;
      }
      v6 = (unsigned int)(v6 + 1);
    }
    v7 = (_QWORD **)(a1 + 15);
    if ( *v7 != v7 || (_BYTE)a3 != 1 )
    {
      v9 = (unsigned __int16 *)CmpConstructName((__int64)a1, (__int64)a2, a3);
      if ( v9 )
      {
        for ( i = *v7; i != v7; i = (_QWORD *)*i )
        {
          CmpDumpOneKeyBody(v8, (__int64)(i - 4), v9, v3);
          ++*a2;
        }
        for ( j = 0LL; j != 4; ++j )
        {
          v12 = a1[j + 17];
          if ( v12 >= 3 && v12 == _InterlockedCompareExchange64(&a1[j + 17], 1LL, v12) )
          {
            CmpDumpOneKeyBody(v8, v12, v9, v3);
            ++*a2;
            _InterlockedCompareExchange64(&a1[j + 17], v12, 1LL);
          }
        }
        CmpFreeTransientPoolWithTag(v9, 0x624E4D43u);
      }
      else if ( v3 )
      {
        *(_DWORD *)(v3 + 20) = -1073741670;
      }
    }
  }
}
