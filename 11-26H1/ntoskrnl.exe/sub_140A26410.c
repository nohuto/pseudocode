/*
 * XREFs of sub_140A26410
 * Callers:
 *     sub_1408811DC
 *     sub_140A21A4C
 *     sub_140A22EC0
 *     sub_140A24F60
 *     sub_140A260F4
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     sub_140A26578
 */

__int64 __fastcall sub_140A26410(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, unsigned int a6)
{
  unsigned int v6; // ebx
  int v10; // ebp
  int v11; // edi
  __int64 v12; // rax

  v6 = a6;
  if ( a6 == -1 )
  {
    v10 = 0;
    v11 = *(_DWORD *)(a1 + 4) - 1;
    v6 = 0;
    while ( v10 <= v11 )
    {
      v6 = (v11 + v10) / 2;
      v12 = guard_dispatch_icall_no_overrides(*(_QWORD *)(*(_QWORD *)(a1 + 16) + *(_DWORD *)a1 * v6), a4, a5);
      if ( !v12 )
      {
        break;
      }
      if ( v12 < 0 )
      {
        v11 = v6 - 1;
      }
      else
      {
        v10 = ++v6;
      }
    }
  }
  return sub_140A26578((unsigned int *)a1, a2, a3, v6);
}
