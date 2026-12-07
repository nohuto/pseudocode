/*
 * XREFs of CmGetKeyLastWriteTime
 * Callers:
 *     CmpQueryKeyDataFromNode
 * Callees:
 *     CmEqualTrans
 */

__int64 __fastcall CmGetKeyLastWriteTime(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbx
  __int64 v7; // rbp
  __int64 v8; // r14
  __int64 v9; // r15

  if ( a2 )
  {
    v5 = *(_QWORD *)(a2 + 4);
    if ( !a1 )
    {
      return v5;
    }
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 168);
  }
  if ( a3 )
  {
    v7 = 0LL;
    v8 = a1 + 208;
    while ( 1 )
    {
      if ( !v7 )
      {
        v7 = *(_QWORD *)(a1 + 216);
      }
      if ( v8 == v7 || v7 == 32 )
      {
        break;
      }
      v9 = *(_QWORD *)(v7 + 8);
      if ( CmEqualTrans(*(_QWORD *)(v7 + 24), a3) && *(_DWORD *)(v7 + 36) == 8 )
      {
        return *(_QWORD *)(v7 + 56);
      }
      v7 = v9;
    }
  }
  return v5;
}
