/*
 * XREFs of ?PartitionSetCursor@CVisualProxy@@QEAAJ_NV?$optional@UtagPOINT@@@std@@@Z
 * Callers:
 *     ?SetIsCursor@CVisual@@QEAAJ_NV?$optional@UtagPOINT@@@std@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisualProxy::PartitionSetCursor(__int64 a1, char a2, int *a3)
{
  int v3; // eax
  __int64 v4; // r9
  int v6; // [rsp+28h] [rbp-20h]

  v3 = 0;
  if ( *((_BYTE *)a3 + 8) )
  {
    v4 = (unsigned int)a3[1];
    v3 = *a3;
  }
  else
  {
    v4 = 0LL;
  }
  v6 = v4;
  LOBYTE(v4) = *((_BYTE *)a3 + 8);
  LOBYTE(a3) = a2;
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *, __int64, int, int))(**(_QWORD **)(a1 + 16) + 144LL))(
           *(_QWORD *)(a1 + 16),
           *(unsigned int *)(a1 + 24),
           a3,
           v4,
           v3,
           v6);
}
