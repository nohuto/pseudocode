/*
 * XREFs of KiProcessPendingDisconnect
 * Callers:
 *     KiInterruptDispatchCommon
 * Callees:
 *     KiDisconnectInterruptInternal
 *     KiDisconnectSecondaryInterruptInternal
 */

__int64 __fastcall KiProcessPendingDisconnect(int a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _QWORD *v6; // rcx
  __int64 v7; // rsi
  int v8; // eax

  result = *(unsigned int *)(a2 + 104);
  if ( (result & 2) != 0 )
  {
    result = 0LL;
    if ( !*(_WORD *)(a2 + 102) )
    {
      v7 = *(_QWORD *)(a2 + 144);
      if ( a1 )
      {
        v8 = KiDisconnectSecondaryInterruptInternal(a2);
      }
      else
      {
        v8 = KiDisconnectInterruptInternal(a2, *(_DWORD **)(v7 + 8));
      }
      *(_DWORD *)(v7 + 16) = v8;
      v6 = *(_QWORD **)(a3 + 8);
      if ( *v6 != a3 )
      {
        __fastfail(3u);
      }
      result = a2 + 8;
      *(_QWORD *)(a2 + 16) = v6;
      *(_QWORD *)(a2 + 8) = a3;
      *v6 = a2 + 8;
      *(_QWORD *)(a3 + 8) = a2 + 8;
    }
  }
  return result;
}
