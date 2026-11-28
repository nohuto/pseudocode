/*
 * XREFs of ?Add@?$CSimpleArray@I@ATL@@QEAAHAEAI@Z @ 0x18031B02C
 * Callers:
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x18031E110 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CSimpleArray<unsigned int>::Add(__int64 *a1, _DWORD *a2)
{
  unsigned __int64 v2; // rax
  int v5; // esi
  __int64 v6; // rdi
  int v7; // eax
  int v8; // ebp
  __int64 v9; // rax
  __int64 v10; // rcx
  _DWORD *v11; // rdx

  v2 = *((int *)a1 + 2);
  v5 = v2 + 1;
  if ( (int)v2 + 1 <= 0 )
    return 0LL;
  if ( (_DWORD)v2 != *((_DWORD *)a1 + 3) )
  {
    v6 = *((int *)a1 + 2);
    goto LABEL_10;
  }
  if ( (int)v2 > 0x3FFFFFFF )
    return 0LL;
  v6 = *((int *)a1 + 2);
  if ( v2 > 0x1FFFFFFFFFFFFFFFLL )
    return 0LL;
  v7 = 2 * v2;
  v8 = 1;
  if ( *((_DWORD *)a1 + 3) )
    v8 = v7;
  v9 = _o_realloc(*a1, 4LL * v8);
  if ( !v9 )
    return 0LL;
  *((_DWORD *)a1 + 3) = v8;
  *a1 = v9;
LABEL_10:
  v10 = *a1;
  *((_DWORD *)a1 + 2) = v5;
  v11 = (_DWORD *)(v10 + 4 * v6);
  if ( v11 )
    *v11 = *a2;
  return 1LL;
}
