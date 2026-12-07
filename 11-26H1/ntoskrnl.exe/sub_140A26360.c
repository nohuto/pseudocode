/*
 * XREFs of sub_140A26360
 * Callers:
 *     sub_140A22CC4
 *     sub_140A262A8
 *     sub_140A26EE8
 *     sub_140AEC8C4
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall sub_140A26360(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4, int *a5)
{
  int v5; // esi
  int v6; // edi
  int v8; // ebx
  int v12; // r14d
  __int64 v13; // rax
  __int64 result; // rax

  v5 = 0;
  v6 = *(_DWORD *)(a1 + 4) - 1;
  v8 = 0;
  v12 = -1073741198;
  while ( v5 <= v6 )
  {
    v8 = (v6 + v5) / 2;
    v13 = guard_dispatch_icall_no_overrides(
            *(_QWORD *)(*(_QWORD *)(a1 + 16) + (unsigned int)(*(_DWORD *)a1 * v8)),
            a2,
            a3);
    if ( !v13 )
    {
      v12 = 0;
      break;
    }
    if ( v13 >= 0 )
    {
      v5 = ++v8;
    }
    else
    {
      v6 = v8 - 1;
    }
  }
  if ( a5 )
  {
    *a5 = v8;
  }
  result = (unsigned int)v12;
  if ( a4 && v12 >= 0 )
  {
    *a4 = *(_QWORD *)((unsigned int)(*(_DWORD *)a1 * v8) + *(_QWORD *)(a1 + 16));
  }
  return result;
}
