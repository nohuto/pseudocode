/*
 * XREFs of HvResetLogFileStatusAll
 * Callers:
 *     CmpFlushHive
 *     HvpPerformLogFileRecovery
 * Callees:
 *     <none>
 */

void __fastcall HvResetLogFileStatusAll(__int64 a1)
{
  *(_BYTE *)(a1 + 192) = 0;
  if ( *(_DWORD *)(a1 + 168) != 1 )
  {
    *(_BYTE *)(a1 + 193) = 0;
  }
}
