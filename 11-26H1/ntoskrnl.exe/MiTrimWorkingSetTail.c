/*
 * XREFs of MiTrimWorkingSetTail
 * Callers:
 *     <none>
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiFlushTbList
 *     MiFreeWsleList
 *     MiProcessVpabAccessedInfo
 *     MiQueryVpabAccessedState
 *     MiReleasePrcbAgeTrimLists
 *     MiTrimWorkingSetTailHelper
 */

__int64 __fastcall MiTrimWorkingSetTail(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbp
  int v4; // r14d
  __int64 *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  ULONG_PTR v8; // r8
  _DWORD *v9; // rax
  unsigned __int64 v11; // rbx
  char v12; // bl
  int VpabAccessedState; // eax

  v2 = *(_QWORD **)(a1 + 184);
  v4 = 1;
  v5 = v2 + 9;
  while ( 1 )
  {
    MiTrimWorkingSetTailHelper(a1, a2);
    v7 = *v5;
    if ( !*v5 )
    {
      break;
    }
    if ( *(_DWORD *)(v7 + 28) )
    {
      MiFlushTbList(v7);
    }
    v8 = v2[10];
    if ( *(_DWORD *)(v8 + 28) )
    {
      MiFreeWsleList(*(_QWORD *)(a1 + 32), v6, v8, 0);
    }
    v9 = (_DWORD *)v2[11];
    if ( !v9 )
    {
      break;
    }
    if ( !*v9 )
    {
      break;
    }
    v12 = *(_BYTE *)(a1 + 9);
    *(_BYTE *)(a1 + 9) = 17;
    VpabAccessedState = MiQueryVpabAccessedState(a1, (__int64)(v2 + 9), 0);
    *(_BYTE *)(a1 + 9) = v12;
    v4 = VpabAccessedState;
    if ( !VpabAccessedState )
    {
      break;
    }
    MiProcessVpabAccessedInfo(a1, (_DWORD *)v2[11], (__int64)MiTrimWorkingSetVpabCallback, *(_QWORD *)(a1 + 184));
  }
  if ( *v5 )
  {
    MiReleasePrcbAgeTrimLists(v2 + 9);
    if ( !v4 )
    {
      v11 = *(unsigned __int8 *)(a1 + 9);
      if ( (_BYTE)v11 != 17 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), *(_BYTE *)(a1 + 9));
        }
        __writecr8(v11);
      }
    }
  }
  return 0LL;
}
