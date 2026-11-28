/*
 * XREFs of PciSaveRestoreExpressPort @ 0x14007D294
 * Callers:
 *     PciAttemptDeviceReset @ 0x14007B8B4 (PciAttemptDeviceReset.c)
 *     PciAttemptPendingResetRequest @ 0x14007C1E8 (PciAttemptPendingResetRequest.c)
 * Callees:
 *     ExpressCompatibilitySavePortRegisters @ 0x140004120 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x140005870 (ExpressSavePortRegisters.c)
 *     ExpressRestorePortRegisters @ 0x140006FB4 (ExpressRestorePortRegisters.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x140018268 (ExpressCompatibilityRestorePortRegisters.c)
 */

__int64 __fastcall PciSaveRestoreExpressPort(__int64 a1, char a2)
{
  __int64 result; // rax
  __int64 v3; // rcx
  int *v4; // rcx
  __int64 v5; // rcx

  result = a1;
  v3 = *(_QWORD *)(a1 + 216);
  if ( a2 )
  {
    if ( v3 )
    {
      return ExpressSavePortRegisters(v3);
    }
    else
    {
      v4 = *(int **)(result + 208);
      if ( v4 )
        return ExpressCompatibilitySavePortRegisters(v4);
    }
  }
  else if ( v3 )
  {
    return ExpressRestorePortRegisters(v3);
  }
  else
  {
    v5 = *(_QWORD *)(result + 208);
    if ( v5 )
      return ExpressCompatibilityRestorePortRegisters(v5);
  }
  return result;
}
