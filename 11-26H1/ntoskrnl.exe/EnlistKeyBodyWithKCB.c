/*
 * XREFs of EnlistKeyBodyWithKCB
 * Callers:
 *     CmpCreateRegistryRoot
 * Callees:
 *     <none>
 */

__int64 __fastcall EnlistKeyBodyWithKCB(signed __int64 a1, char a2)
{
  _QWORD *v2; // r10
  __int64 i; // r8
  __int64 v6; // rax
  _QWORD *v7; // rcx

  v2 = (_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 40) = a1 + 32;
  *(_QWORD *)(a1 + 32) = a1 + 32;
  for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)(a1 + 8) + 8 * i + 136), a1, 0LL) )
    {
      goto LABEL_6;
    }
  }
  if ( (a2 & 2) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 8);
    v7 = *(_QWORD **)(v6 + 128);
    if ( *v7 != v6 + 120 )
    {
      __fastfail(3u);
    }
    *v2 = v6 + 120;
    *(_QWORD *)(a1 + 40) = v7;
    *v7 = v2;
    *(_QWORD *)(v6 + 128) = v2;
LABEL_6:
    *(_WORD *)(a1 + 48) |= 0x40u;
    return 0LL;
  }
  return 3221226029LL;
}
