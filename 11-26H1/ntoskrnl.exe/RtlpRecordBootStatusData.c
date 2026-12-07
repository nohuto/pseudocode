/*
 * XREFs of RtlpRecordBootStatusData
 * Callers:
 *     RtlInitializeBootStatusDataBlackBox
 *     RtlRestoreBootStatusDefaults
 * Callees:
 *     ZwPowerInformation
 */

NTSTATUS __fastcall RtlpRecordBootStatusData(char a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+48h] [rbp-10h]
  BOOL v7; // [rsp+4Ch] [rbp-Ch]

  v5[0] = a2;
  v5[1] = a4;
  v5[2] = a3;
  v6 = 1;
  v7 = a1 != 0;
  return ZwPowerInformation(UpdateBlackBoxRecorder, v5, 0x20u, 0LL, 0);
}
