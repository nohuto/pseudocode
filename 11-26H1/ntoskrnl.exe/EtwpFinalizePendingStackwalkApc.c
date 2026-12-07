/*
 * XREFs of EtwpFinalizePendingStackwalkApc
 * Callers:
 *     EtwpCancelStackWalkApc
 * Callees:
 *     <none>
 */

__int64 __fastcall EtwpFinalizePendingStackwalkApc(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax

  if ( !a3 )
  {
    result = HIWORD(*(_DWORD *)(a1 + 816)) & 7 | 0x18u;
    _interlockedbittestandreset((volatile signed __int32 *)(a2 + 120), result);
  }
  return result;
}
