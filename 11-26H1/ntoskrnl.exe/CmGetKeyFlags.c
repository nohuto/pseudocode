/*
 * XREFs of CmGetKeyFlags
 * Callers:
 *     CmQueryKey
 *     CmQueryLayeredKey
 * Callees:
 *     CmEqualTrans
 *     CmListGetPrevElement
 */

__int64 __fastcall CmGetKeyFlags(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v5; // rbp
  __int64 PrevElement; // rax
  __int64 v7; // rdi
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_DWORD *)(a1 + 184) & 0xF;
  v8 = 0LL;
  if ( a2 )
  {
    v5 = a1 + 208;
    while ( 1 )
    {
      PrevElement = CmListGetPrevElement(v5, &v8);
      v7 = PrevElement;
      if ( !PrevElement )
      {
        break;
      }
      if ( CmEqualTrans(*(_QWORD *)(PrevElement + 56), a2) && *(_DWORD *)(v7 + 68) == 7 )
      {
        return *(unsigned int *)(v7 + 88);
      }
    }
  }
  return v3;
}
