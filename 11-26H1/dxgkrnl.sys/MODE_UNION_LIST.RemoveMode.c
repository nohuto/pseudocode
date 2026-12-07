/*
 * XREFs of ?RemoveMode@MODE_UNION_LIST@@AEAAXI@Z
 * Callers:
 *     ?AddUniqueMode@MODE_UNION_LIST@@QEAAJAEBU_D3DKMT_DISPLAYMODE@@@Z
 * Callees:
 *     memmove
 */

void __fastcall MODE_UNION_LIST::RemoveMode(MODE_UNION_LIST *this, unsigned int a2)
{
  unsigned int v3; // r8d
  __int64 v5; // rbp
  __int64 v6; // rdi
  __int64 i; // rax
  __int64 v8; // r8
  unsigned int v9; // ecx
  int v10; // edx

  v3 = *((_DWORD *)this + 4);
  v5 = a2;
  v6 = *(unsigned int *)(*((_QWORD *)this + 4) + 4LL * a2);
  if ( (int)(v3 - v6 - 1) > 0 )
  {
    memmove(
      (void *)(*((_QWORD *)this + 1) + 44 * v6),
      (const void *)(*((_QWORD *)this + 1) + 44 * v6 + 44),
      44LL * (*((_DWORD *)this + 4) - (int)v6 - 1));
    v3 = *((_DWORD *)this + 4);
    for ( i = 0LL; (unsigned int)i < v3; i = (unsigned int)(i + 1) )
    {
      v8 = *((_QWORD *)this + 4);
      v9 = *(_DWORD *)(v8 + 4 * i);
      if ( v9 > (unsigned int)v6 )
      {
        *(_DWORD *)(v8 + 4 * i) = v9 - 1;
      }
      v3 = *((_DWORD *)this + 4);
    }
  }
  v10 = v3 + ~a2;
  if ( v10 > 0 )
  {
    memmove((void *)(*((_QWORD *)this + 4) + 4 * v5), (const void *)(*((_QWORD *)this + 4) + 4 * v5 + 4), 4LL * v10);
  }
  --*((_DWORD *)this + 4);
}
