/*
 * XREFs of MiAdvanceToLeapAddress
 * Callers:
 *     MiWalkPageTablesEvaluatePte
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiAdvanceToLeapAddress(
        __int64 a1,
        unsigned __int64 a2,
        int a3,
        unsigned __int64 a4,
        int a5)
{
  unsigned __int64 v7; // rdx
  __int64 v8; // rbx
  unsigned __int64 v9; // rax
  int i; // edi
  int v11; // r9d
  __int64 v12; // rcx
  int v14; // edx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // [rsp+0h] [rbp-28h]
  unsigned __int64 v17; // [rsp+8h] [rbp-20h]
  unsigned __int64 v18; // [rsp+10h] [rbp-18h]
  __int64 v19; // [rsp+18h] [rbp-10h]

  if ( !a3 || a5 == 3 )
  {
    v7 = *(_QWORD *)(a1 + 80);
    v8 = 4096LL;
    v9 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    for ( i = a3; i; --i )
    {
      v9 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v8 <<= 9;
    }
    if ( a2 == v9 )
    {
      *(_QWORD *)(a1 + 80) = 0LL;
    }
    else
    {
      if ( a2 > v9 )
      {
        *(_QWORD *)(a1 + 80) = 0LL;
        return a2;
      }
      if ( v9 > a4 )
      {
        a2 = a4 + 8;
        v7 = 0LL;
      }
      else
      {
        a2 = v9;
        if ( ((v8 - 1) & v7) == 0 )
        {
          *(_QWORD *)(a1 + 80) = 0LL;
        }
      }
      v11 = a3;
      v12 = a2;
      for ( *(_QWORD *)(a1 + 8LL * a3 + 96) = a2; v11; *(_QWORD *)(a1 + 8LL * v11 + 96) = v12 )
      {
        --v11;
        v12 = v12 << 25 >> 16;
      }
    }
    if ( v7 )
    {
      v16 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v17 = ((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v18 = ((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v14 = a3;
      v19 = ((v18 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      while ( 1 )
      {
        v15 = *(&v16 + v14);
        *(_QWORD *)(a1 + 8LL * v14 + 96) = v15;
        if ( v14 != a3 )
        {
          v15 = a2;
        }
        a2 = v15;
        if ( !v14 )
        {
          break;
        }
        --v14;
      }
    }
  }
  return a2;
}
