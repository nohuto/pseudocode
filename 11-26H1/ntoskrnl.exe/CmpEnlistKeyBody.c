/*
 * XREFs of CmpEnlistKeyBody
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     CmpIsKeyStackDeleted
 *     CmpLockKcbExclusive
 *     CmpUnlockKcb
 */

__int64 __fastcall CmpEnlistKeyBody(signed __int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  _QWORD *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rdx
  _QWORD *v11; // rax

  if ( (*(_DWORD *)(a2 + 184) & 0x400000) != 0 )
  {
    return 0LL;
  }
  v7 = (_QWORD *)(a1 + 32);
  while ( 1 )
  {
    while ( 1 )
    {
      *(_QWORD *)(a1 + 40) = v7;
      v8 = 0LL;
      *v7 = v7;
      while ( 1 )
      {
        v9 = *(_QWORD *)(a1 + 8);
        if ( (unsigned int)v8 >= 4 )
        {
          break;
        }
        if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 8 * v8 + 136), a1, 0LL) )
        {
          goto LABEL_8;
        }
        v8 = (unsigned int)(v8 + 1);
      }
      if ( a4 )
      {
        v11 = *(_QWORD **)(v9 + 128);
        if ( *v11 != v9 + 120 )
        {
          __fastfail(3u);
        }
        *v7 = v9 + 120;
        *(_QWORD *)(a1 + 40) = v11;
        *v11 = v7;
        *(_QWORD *)(v9 + 128) = v7;
LABEL_8:
        *(_WORD *)(a1 + 48) |= 0x40u;
        return 0LL;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 48), 1LL, 17LL) != 17 )
      {
        break;
      }
      a4 = 1;
      *(_QWORD *)(v9 + 56) = KeGetCurrentThread();
    }
    CmpUnlockKcb(*(char **)(a1 + 8));
    CmpLockKcbExclusive(*(_QWORD *)(a1 + 8));
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL) & 0x20000) != 0 || CmpIsKeyStackDeleted(a5, a3) )
    {
      return 3221225852LL;
    }
    a4 = 1;
  }
}
