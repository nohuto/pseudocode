/*
 * XREFs of vFetchAndCopy
 * Callers:
 *     ?vPatCpyRect8_8x8@@YAXPEAU_PATBLTFRAME@@H@Z
 *     ?vPatCpyRow8@@YAXPEAU_PATBLTFRAME@@JH@Z
 *     ?vPatCpyRow8_8x8@@YAXPEAU_PATBLTFRAME@@JH@Z
 * Callees:
 *     ?CopyPattern@@YAXPEAKJJJ@Z
 */

void __fastcall vFetchAndCopy(__int64 a1)
{
  unsigned int *v1; // r11
  __int64 v2; // rbx
  __int64 v3; // rax
  unsigned int *v4; // r10
  __int64 v5; // rdx
  unsigned int *v6; // r9
  unsigned __int64 v7; // rcx
  unsigned int *v8; // rdx
  unsigned int *v9; // rax
  unsigned int *v10; // r8
  unsigned int v11; // r9d

  v1 = *(unsigned int **)(a1 + 8);
  v2 = *(unsigned int *)(a1 + 16);
  v3 = *(unsigned int *)(a1 + 20);
  v4 = *(unsigned int **)a1;
  v5 = *(unsigned int *)(a1 + 24);
  v6 = (unsigned int *)((char *)v1 + v2);
  v7 = *(_QWORD *)a1 + 4 * v5;
  if ( (_DWORD)v3 == 8 )
  {
    v10 = v6 + 1;
    v11 = *v6;
    if ( (_DWORD)v2 )
    {
      v10 = v1;
    }
    CopyPattern(v4, v5, *v10, v11);
  }
  else
  {
    v8 = (unsigned int *)((char *)v1 + v3);
    while ( (unsigned __int64)v4 < v7 )
    {
      *v4 = *v6;
      v9 = v6 + 1;
      ++v4;
      v6 = v1;
      if ( v9 != v8 )
      {
        v6 = v9;
      }
    }
  }
}
