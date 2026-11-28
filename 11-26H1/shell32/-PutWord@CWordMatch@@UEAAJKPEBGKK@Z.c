/*
 * XREFs of ?PutWord@CWordMatch@@UEAAJKPEBGKK@Z @ 0x18058C9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z @ 0x18058D560 (-_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z.c)
 */

__int64 __fastcall CWordMatch::PutWord(CWordMatch *this, signed int a2, const unsigned __int16 *a3)
{
  __int64 v3; // r13
  signed int v4; // r9d
  int v7; // r10d
  unsigned int v8; // edi
  const unsigned __int16 *v9; // rsi
  const unsigned __int16 *v10; // rbp
  int v11; // r12d
  __int64 v12; // rdx
  int v13; // ebx
  unsigned __int64 i; // rcx
  const unsigned __int16 *v16; // rax
  unsigned int v17; // eax
  unsigned int v18; // [rsp+20h] [rbp-58h]

  v3 = a2;
  v4 = 0;
  v7 = 0;
  v8 = a2;
  v9 = a3;
  v10 = a3;
  v11 = a2 - 1;
  do
  {
    if ( *((_DWORD *)this + 136) )
      break;
    v12 = v9 - a3;
    if ( v12 >= v3 )
      break;
    v13 = v7;
    for ( i = 0LL; i < 3; ++i )
    {
      if ( *v9 == pszSet[i] )
      {
        v13 = 0;
LABEL_9:
        if ( v7 != 1 )
          goto LABEL_11;
        goto LABEL_10;
      }
      v13 = 1;
    }
    if ( !v13 )
      goto LABEL_9;
    v16 = v9;
    if ( v7 )
      v16 = v10;
    v10 = v16;
    v17 = v8 + 1;
    v8 = v13;
    if ( v7 )
      v8 = v17;
    if ( v12 == v11 )
LABEL_10:
      v4 = CWordMatch::_PutWordMatch(this, v8, v10, v4, v18);
LABEL_11:
    ++v9;
    v7 = v13;
  }
  while ( v4 >= 0 );
  return (unsigned int)v4;
}
