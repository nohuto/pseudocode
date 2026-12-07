/*
 * XREFs of RtlDestroyLowBoxAtoms
 * Callers:
 *     ExRemoveLowBoxAtomReferences
 * Callees:
 *     RtlpDereferenceAtom
 *     RtlpFreeAtom
 *     RtlpLockAtomTable
 *     RtlpUnlockAtomTable
 */

char __fastcall RtlDestroyLowBoxAtoms(__int64 a1, int a2)
{
  char result; // al
  int v5; // ebp
  _QWORD **v6; // r14
  _QWORD *v7; // rsi
  _QWORD *v8; // r12
  _QWORD *i; // rbx
  _QWORD *v10; // rdx
  _QWORD *v11; // rax
  __int64 v12; // rcx

  result = RtlpLockAtomTable(a1);
  if ( result )
  {
    v5 = 0;
    v6 = (_QWORD **)(a1 + 32);
    if ( *(_DWORD *)(a1 + 28) )
    {
      while ( 1 )
      {
        v7 = *v6;
        if ( *v6 )
        {
          do
          {
            v8 = (_QWORD *)*v7;
            for ( i = (_QWORD *)v7[2]; i != v7 + 2; i = (_QWORD *)*i )
            {
              if ( *((_DWORD *)i + 4) == a2 )
              {
                v10 = (_QWORD *)*i;
                if ( *(_QWORD **)(*i + 8LL) != i || (v11 = (_QWORD *)i[1], (_QWORD *)*v11 != i) )
                {
                  __fastfail(3u);
                }
                v12 = (__int64)i;
                *v11 = v10;
                i = v11;
                v10[1] = v11;
                RtlpFreeAtom(v12);
                if ( RtlpDereferenceAtom((__int64)v7, (__int64)(v7 + 2), a1) )
                {
                  break;
                }
              }
            }
            v7 = v8;
          }
          while ( v8 );
        }
        if ( (unsigned int)++v5 >= *(_DWORD *)(a1 + 28) )
        {
          break;
        }
        ++v6;
      }
    }
    return (unsigned __int8)RtlpUnlockAtomTable(a1);
  }
  return result;
}
