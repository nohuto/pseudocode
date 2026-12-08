/*
 * XREFs of RtlValidateUserCallTarget
 * Callers:
 *     LdrGetProcedureAddressForCaller
 *     LdrpUnsuppressAddressTakenIat
 *     RtlpUnsuppressForwardReferencingCallTarget
 * Callees:
 *     CfgAddressToBitState
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 */

void RtlValidateUserCallTarget(PVOID Address, PULONG Flags)
{
  char v3; // bl
  int v4; // eax
  int v5; // eax
  ULONG v6; // eax
  int v7; // eax

  v3 = (char)Address;
  v4 = CfgAddressToBitState((unsigned __int64)Address, (const signed __int64 *)LdrSystemDllInitBlock.CfgBitMap);
  if ( !v4 )
  {
    goto LABEL_8;
  }
  v5 = v4 - 1;
  if ( v5 )
  {
    v7 = v5 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        v6 = 8;
        goto LABEL_4;
      }
    }
    else
    {
      if ( LdrControlFlowGuardEnforcedWithExportSuppression() )
      {
        v6 = 16;
        goto LABEL_4;
      }
      if ( (v3 & 0xF) == 0 )
      {
        v6 = 4;
        goto LABEL_4;
      }
    }
LABEL_8:
    v6 = 2;
    goto LABEL_4;
  }
  v6 = ((v3 & 0xF) != 0LL) + 1;
LABEL_4:
  *Flags = v6;
}
