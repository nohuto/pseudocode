/*
 * XREFs of MiPrepareDriverForHotPatch
 * Callers:
 *     MiApplyDriverHotPatch
 * Callees:
 *     MiLockHotPatchPages
 *     MiLockHotPatchUndoPages
 *     RtlGetHotPatchSize
 */

__int64 __fastcall MiPrepareDriverForHotPatch(__int64 a1)
{
  int *v1; // r14
  unsigned int i; // ebp
  int v4; // esi
  __int64 *v5; // rcx
  __int64 *v6; // rax
  __int64 v7; // r13
  __int64 result; // rax
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // ecx

  v1 = *(int **)(a1 + 32);
  for ( i = RtlGetHotPatchSize(*(_DWORD **)(a1 + 24)); ; v1 += i * (v4 & 0xFFF) + 1 )
  {
    v4 = *v1;
    if ( !*v1 )
    {
      break;
    }
    if ( v4 < 0 )
    {
      v5 = (__int64 *)(a1 + 8);
      v6 = (__int64 *)a1;
    }
    else
    {
      v5 = (__int64 *)a1;
      v6 = (__int64 *)(a1 + 8);
    }
    v7 = *v6;
    result = MiLockHotPatchPages(*v5, (__int64)(v1 + 1), *v1 & 0xFFF, i, *v1, 0);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( (v4 & 0xFC000) == 0x5C000 )
    {
      result = MiLockHotPatchPages(v7, (__int64)(v1 + 1), v4 & 0xFFF, i, v4, 1u);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
  }
  v9 = *(_QWORD *)(a1 + 40);
  if ( !v9 )
  {
    return 0LL;
  }
  v10 = MiLockHotPatchUndoPages(*(_QWORD *)a1, v9);
  v11 = 0;
  if ( v10 < 0 )
  {
    return (unsigned int)v10;
  }
  return v11;
}
