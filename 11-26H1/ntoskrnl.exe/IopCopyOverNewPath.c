/*
 * XREFs of IopCopyOverNewPath
 * Callers:
 *     IopGraftName
 * Callees:
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall IopCopyOverNewPath(char *a1, const void *a2, unsigned __int16 a3, __int64 a4, unsigned __int16 a5)
{
  unsigned int v5; // r12d
  __int16 v8; // r14
  char *v9; // rbx
  __int64 v10; // rax
  _WORD *v11; // rdx
  __int16 v12; // r14
  char *v13; // rcx

  v5 = a3;
  v8 = 2;
  if ( a3 )
  {
    memmove(a1, a2, a3);
    v9 = &a1[2 * ((unsigned __int64)v5 >> 1)];
  }
  else
  {
    v9 = a1;
  }
  if ( a5 )
  {
    v10 = *(unsigned __int16 *)(a4 + 88);
    if ( a5 > (unsigned __int16)v10 )
    {
      return 3221226112LL;
    }
    v11 = (_WORD *)(v10 + *(_QWORD *)(a4 + 96) - a5);
    if ( v9 > a1 && *((_WORD *)v9 - 1) == 92 && *v11 == 92 )
    {
      v9 -= 2;
      v8 = 0;
    }
    memmove(v9, v11, a5);
    v9 += 2 * ((unsigned __int64)a5 >> 1);
  }
  v12 = a5 + v5 + v8;
  *(_WORD *)(a4 + 90) = v12;
  *(_WORD *)(a4 + 88) = v12 - 2;
  *(_WORD *)v9 = 0;
  v13 = *(char **)(a4 + 96);
  if ( a1 != v13 )
  {
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 0);
    }
    *(_QWORD *)(a4 + 96) = a1;
  }
  return 0LL;
}
