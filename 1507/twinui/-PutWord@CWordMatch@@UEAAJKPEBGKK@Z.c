/*
 * XREFs of ?PutWord@CWordMatch@@UEAAJKPEBGKK@Z @ 0x180532BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z @ 0x180533A80 (-_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z.c)
 */

__int64 __fastcall CWordMatch::PutWord(CWordMatch *this, signed int a2, __int64 a3)
{
  const unsigned __int16 *v3; // rbx
  __int64 v4; // r15
  int v6; // r8d
  unsigned int v7; // r9d
  __int64 v9; // r12
  unsigned int v10; // edi
  const unsigned __int16 *v11; // r14
  __int64 v12; // rdx
  unsigned __int64 v13; // rax
  int v14; // esi
  bool v15; // zf
  unsigned int v17; // [rsp+20h] [rbp-28h]

  v3 = (const unsigned __int16 *)a3;
  v4 = a2;
  v6 = 0;
  v7 = 0;
  v9 = -a3;
  v10 = a2;
  v11 = v3;
  do
  {
    if ( *((_DWORD *)this + 136) )
      break;
    v12 = ((__int64)v3 + v9) >> 1;
    if ( v12 >= v4 )
      break;
    v13 = 0LL;
    while ( *v3 != asc_1806AA348[v13] )
    {
      ++v13;
      v14 = 1;
      if ( v13 >= 3 )
        goto LABEL_9;
    }
    v14 = 0;
LABEL_9:
    if ( v14 )
    {
      if ( v7 )
      {
        ++v10;
      }
      else
      {
        v10 = v14;
        v11 = v3;
      }
      v15 = v12 == (_DWORD)v4 - 1;
    }
    else
    {
      v15 = v7 == 1;
    }
    if ( v15 )
      v6 = CWordMatch::_PutWordMatch(this, v10, v11, v7, v17);
    ++v3;
    v7 = v14;
  }
  while ( v6 >= 0 );
  return (unsigned int)v6;
}
