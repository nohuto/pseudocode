/*
 * XREFs of MiUpdateOldWorkingSetPagesTail
 * Callers:
 *     <none>
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiFlushTbList
 *     MiFreeWsleList
 *     MiProcessVpabAccessedInfo
 *     MiQueryVpabAccessedState
 *     MiReleasePrcbAgeTrimLists
 */

__int64 __fastcall MiUpdateOldWorkingSetPagesTail(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbp
  int v4; // r14d
  __int64 *v5; // rsi
  __int64 v6; // rcx
  ULONG_PTR v7; // r8
  _DWORD *v8; // rax
  unsigned __int64 v10; // rbx
  char v11; // bl
  int VpabAccessedState; // eax

  v2 = *(_QWORD **)(a1 + 184);
  v4 = 1;
  v5 = v2 + 3;
  while ( 1 )
  {
    v6 = *v5;
    if ( !*v5 )
    {
      break;
    }
    if ( *(_DWORD *)(v6 + 28) )
    {
      MiFlushTbList(v6);
    }
    v7 = v2[4];
    if ( *(_DWORD *)(v7 + 28) )
    {
      MiFreeWsleList(*(_QWORD *)(a1 + 32), a2, v7, 0);
    }
    v8 = (_DWORD *)v2[5];
    if ( !v8 )
    {
      break;
    }
    if ( !*v8 )
    {
      break;
    }
    v11 = *(_BYTE *)(a1 + 9);
    *(_BYTE *)(a1 + 9) = 17;
    VpabAccessedState = MiQueryVpabAccessedState(a1, (__int64)(v2 + 3), 0);
    *(_BYTE *)(a1 + 9) = v11;
    v4 = VpabAccessedState;
    if ( !VpabAccessedState )
    {
      break;
    }
    MiProcessVpabAccessedInfo(a1, (_DWORD *)v2[5], (__int64)MiUpdateOldPagesVpabCallback, *(_QWORD *)(a1 + 184));
  }
  if ( *v5 )
  {
    MiReleasePrcbAgeTrimLists(v2 + 3);
    if ( !v4 )
    {
      v10 = *(unsigned __int8 *)(a1 + 9);
      if ( (_BYTE)v10 != 17 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), *(_BYTE *)(a1 + 9));
        }
        __writecr8(v10);
      }
    }
  }
  return 0LL;
}
