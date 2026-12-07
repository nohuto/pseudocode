/*
 * XREFs of sub_1404C2FF4
 * Callers:
 *     sub_1404C2F1C
 * Callees:
 *     Feature_3967443258__private_IsEnabledDeviceUsageNoInline
 *     sub_1404BA600
 */

__int64 __fastcall sub_1404C2FF4(_DWORD *a1, int a2, int a3)
{
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v7; // edi
  __int64 result; // rax

  IsEnabledDeviceUsageNoInline = Feature_3967443258__private_IsEnabledDeviceUsageNoInline();
  v7 = a2 - a1[7];
  if ( IsEnabledDeviceUsageNoInline )
  {
    a1[5] = v7;
  }
  result = sub_1404BA600((__int64)a1, v7);
  a1[3] = result;
  a1[4] = v7 + a3;
  a1[6] = result;
  return result;
}
