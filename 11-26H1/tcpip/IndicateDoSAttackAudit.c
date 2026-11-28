/*
 * XREFs of IndicateDoSAttackAudit @ 0x1401384E0
 * Callers:
 *     IppInspectLocalDatagramsIn @ 0x1400C56A0 (IppInspectLocalDatagramsIn.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IndicateDoSAttackAudit(__int64 a1, int a2, __int64 a3)
{
  int v4; // ebx
  KIRQL v5; // si
  char v6; // bp
  _SE_ADT_PARAMETER_ARRAY *v7; // rdi
  NTSTATUS v8; // eax
  __int64 v9; // rcx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  int Data; // [rsp+60h] [rbp+8h] BYREF
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF

  v12 = a3;
  Data = 0;
  DestinationString = 0LL;
  v4 = 1;
  if ( KeGetCurrentIrql() >= 2u )
  {
    v5 = 0;
    v6 = 0;
  }
  else
  {
    v5 = KfRaiseIrql(2u);
    v6 = 1;
  }
  v7 = *(_SE_ADT_PARAMETER_ARRAY **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext + 8);
  memset(v7, 0, sizeof(_SE_ADT_PARAMETER_ARRAY));
  v7->CategoryId = 3;
  v7->AuditId = 5149 - (a2 != 0);
  v7->Type = 16;
  RtlInitUnicodeString(&DestinationString, L"Windows Filtering Platform");
  Data = 14640;
  v8 = SeSetAuditParameter(v7, SeAdtParmTypeMessage, 0, &Data);
  if ( v8 )
    goto LABEL_5;
  if ( !a2 )
  {
    v8 = SeSetAuditParameter(v7, SeAdtParmTypeHexInt64, 1u, &v12);
    if ( v8 )
    {
LABEL_5:
      WfpReportSysErrorAsNtStatus(v9, (int)"SeSetAuditParameter", v8);
      goto LABEL_10;
    }
    v4 = 2;
  }
  v7->ParameterCount = v4;
  SeReportSecurityEventWithSubCategory(0, &DestinationString, 0LL, v7, 0x79u);
LABEL_10:
  if ( v6 )
    KeLowerIrql(v5);
}
