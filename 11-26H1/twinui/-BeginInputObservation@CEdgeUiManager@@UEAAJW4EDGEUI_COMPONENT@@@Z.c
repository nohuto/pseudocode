/*
 * XREFs of ?BeginInputObservation@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@@Z @ 0x1800ABDA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEdgeUiManager::BeginInputObservation(__int64 a1, int a2)
{
  unsigned int v3; // r8d
  int v4; // edx
  __int64 v6; // rcx

  v3 = -2147024809;
  v4 = a2 - 3;
  if ( !v4 )
  {
    v6 = 248LL;
    return (*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(v6 + a1) + 80LL))(
             *(_QWORD *)(v6 + a1),
             0LL,
             2147942487LL);
  }
  if ( v4 == 1 )
  {
    v6 = 240LL;
    return (*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(v6 + a1) + 80LL))(
             *(_QWORD *)(v6 + a1),
             0LL,
             2147942487LL);
  }
  return v3;
}
