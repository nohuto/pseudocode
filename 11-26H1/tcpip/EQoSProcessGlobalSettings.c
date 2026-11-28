/*
 * XREFs of EQoSProcessGlobalSettings @ 0x14025CC20
 * Callers:
 *     EQoSpProcessPolicyChange @ 0x1401516F0 (EQoSpProcessPolicyChange.c)
 * Callees:
 *     EQoSpProcessAppMarkingSettings @ 0x14025CE80 (EQoSpProcessAppMarkingSettings.c)
 *     EQoSpProcessTcpAutoTuningSettings @ 0x14025CF90 (EQoSpProcessTcpAutoTuningSettings.c)
 */

__int64 __fastcall EQoSProcessGlobalSettings(char a1)
{
  int v1; // esi
  int v2; // edi
  __int64 result; // rax

  v1 = a1 & 1;
  if ( (a1 & 1) == 0 || EQoSpPolicyTcpAutoTuningSetting == -1 )
  {
    v2 = EQoSpProcessTcpAutoTuningSettings();
    if ( v2 >= 0 )
      v2 = 0;
    if ( !v1 )
      goto LABEL_9;
  }
  else
  {
    v2 = 0;
  }
  if ( EQoSpPolicyAppMarkingSetting != -2 )
  {
    result = 0LL;
    goto LABEL_10;
  }
LABEL_9:
  result = EQoSpProcessAppMarkingSettings();
LABEL_10:
  if ( (int)result >= 0 )
    return (unsigned int)v2;
  return result;
}
