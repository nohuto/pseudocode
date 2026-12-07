/*
 * XREFs of RtlIsFunctionalityAvailable
 * Callers:
 *     <none>
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 */

unsigned __int8 __fastcall RtlIsFunctionalityAvailable(unsigned int a1)
{
  unsigned __int8 result; // al
  _DWORD *CurrentServerSiloGlobals; // rax
  __int64 v3; // rdx
  unsigned int v4; // r8d

  result = 0;
  if ( a1 < 0x80 )
  {
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    LODWORD(CurrentServerSiloGlobals) = CurrentServerSiloGlobals[v3 + 360];
    return _bittest((const int *)&CurrentServerSiloGlobals, v4);
  }
  return result;
}
