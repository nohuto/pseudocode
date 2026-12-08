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
  __int64 v6; // rcx
  char v7; // r8
  _QWORD **v8; // rbx
  struct _KPROCESS *v9; // rcx
  unsigned __int16 *v10; // r14
  _QWORD *i; // rsi
  __int64 j; // rbx
  unsigned __int64 v13; // rsi

  if ( *a1 )
  {
    v6 = 0LL;
    v7 = 1;
    while ( (unsigned int)v6 < 4 )
    {
      if ( a1[v6 + 17] )
      {
        v7 = 0;
        break;
      }
      v6 = (unsigned int)(v6 + 1);
    }
    v8 = (_QWORD **)(a1 + 15);
    if ( *v8 != v8 || v7 != 1 )
    {
      v10 = (unsigned __int16 *)CmpConstructName((__int64)a1);
      if ( v10 )
      {
        for ( i = *v8; i != v8; i = (_QWORD *)*i )
        {
          CmpDumpOneKeyBody(v9, (__int64)(i - 4), v10, a3);
          ++*a2;
        }
        for ( j = 0LL; j != 4; ++j )
        {
          v13 = a1[j + 17];
          if ( v13 >= 3 && v13 == _InterlockedCompareExchange64(&a1[j + 17], 1LL, v13) )
          {
            CmpDumpOneKeyBody(v9, v13, v10, a3);
            ++*a2;
            _InterlockedCompareExchange64(&a1[j + 17], v13, 1LL);
          }
        }
        CmpFreeTransientPoolWithTag(v10, 0x624E4D43u);
      }
      else if ( a3 )
      {
        *(_DWORD *)(a3 + 20) = -1073741670;
      }
    }
  }
}
