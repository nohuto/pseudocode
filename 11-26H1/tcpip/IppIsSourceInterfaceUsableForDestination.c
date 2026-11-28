/*
 * XREFs of IppIsSourceInterfaceUsableForDestination @ 0x140082FD0
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x140082C9C (IppEvaluateSortInformationEx.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

bool __fastcall IppIsSourceInterfaceUsableForDestination(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rdx
  int v8; // r8d
  int v9; // eax

  v5 = *(_QWORD *)(**(_QWORD **)(a2 + 8) + 40LL);
  if ( *(_QWORD *)(*(_QWORD *)a3 + 40LL) != v5 )
    return 0;
  v6 = (*(__int64 (**)(void))(v5 + 168))();
  v7 = *(_QWORD *)(a2 + 8);
  if ( v6 <= 1 )
  {
    v9 = a3[2];
    v8 = *(_DWORD *)(v7 + 8);
  }
  else if ( v6 >= 14 )
  {
    v8 = **(_DWORD **)v7;
    v9 = **(_DWORD **)a3;
  }
  else
  {
    v8 = *(_DWORD *)(v7 + 4LL * v6 + 768) & 0xFFFFFFF;
    v9 = a3[v6 + 192] & 0xFFFFFFF;
  }
  if ( v9 != v8 )
    return 0;
  if ( a3 == (_DWORD *)v7 )
    return 1;
  return (a3[98] & 0x30) != 0;
}
