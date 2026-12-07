/*
 * XREFs of PctGetIntelEsuType
 * Callers:
 *     ConfigureIntelEmu
 *     InitDriver
 *     InitEnergyCounters
 * Callees:
 *     Feature_Servicing_IntelPpmNvlDiagnostics__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_IntelPpmWclDiagnostics__private_IsEnabledDeviceUsageNoInline
 *     GetCPUFamilyAndModel
 */

__int64 PctGetIntelEsuType()
{
  unsigned int v0; // esi
  bool v1; // zf
  __int64 v2; // rcx
  __int64 v3; // rcx
  _DWORD v5[8]; // [rsp+20h] [rbp-89h]
  _DWORD v6[48]; // [rsp+40h] [rbp-69h]
  unsigned __int8 v7; // [rsp+110h] [rbp+67h] BYREF
  __int16 v8; // [rsp+118h] [rbp+6Fh] BYREF

  v7 = 0;
  v8 = 0;
  v5[0] = 55;
  v5[1] = 74;
  v0 = 2;
  v5[2] = 90;
  v5[3] = 93;
  v5[4] = 77;
  v5[5] = 76;
  v6[0] = 92;
  v6[1] = 60;
  v6[2] = 69;
  v6[3] = 70;
  v6[4] = 63;
  v6[5] = 86;
  v6[6] = 79;
  v6[7] = 61;
  v6[8] = 71;
  v6[9] = 85;
  v6[10] = 87;
  v6[11] = 133;
  v6[12] = 42;
  v6[13] = 45;
  v6[14] = 58;
  v6[15] = 62;
  v6[16] = 78;
  v6[17] = 94;
  v6[18] = 142;
  v6[19] = 158;
  v6[20] = 125;
  v6[21] = 126;
  v6[22] = 138;
  v6[23] = 140;
  v6[24] = 141;
  v6[25] = 165;
  v6[26] = 166;
  v6[27] = 167;
  v6[28] = 151;
  v6[29] = 154;
  v6[30] = 190;
  v6[31] = 183;
  v6[32] = 186;
  v6[33] = 191;
  v6[34] = 156;
  v6[35] = 170;
  v6[36] = 172;
  v6[37] = 181;
  v6[38] = 197;
  v6[39] = 198;
  v6[40] = 189;
  v6[41] = 188;
  v6[42] = 204;
  v6[43] = 213;
  v6[44] = 1;
  v6[45] = 3;
  GetCPUFamilyAndModel(&v8, &v7);
  if ( !(unsigned int)Feature_Servicing_IntelPpmWclDiagnostics__private_IsEnabledDeviceUsageNoInline()
    && v8 == 6
    && (v7 == 0xD5 || v7 == 0xCC)
    || !(unsigned int)Feature_Servicing_IntelPpmNvlDiagnostics__private_IsEnabledDeviceUsageNoInline()
    && ((v7 - 1) & 0xFD) == 0 )
  {
    return v0;
  }
  if ( !(unsigned int)Feature_Servicing_IntelPpmNvlDiagnostics__private_IsEnabledDeviceUsageNoInline() )
  {
    v1 = v8 == 6;
LABEL_12:
    if ( !v1 )
    {
      return v0;
    }
    goto LABEL_13;
  }
  if ( v8 != 6 )
  {
    if ( v8 != 18 )
    {
      return v0;
    }
    v1 = ((v7 - 1) & 0xFD) == 0;
    goto LABEL_12;
  }
LABEL_13:
  v2 = 0LL;
  do
  {
    if ( v7 == v5[v2] )
    {
      return 0;
    }
    v2 = (unsigned int)(v2 + 1);
  }
  while ( (unsigned int)v2 < 6 );
  v3 = 0LL;
  while ( v7 != v6[v3] )
  {
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= 0x2E )
    {
      return v0;
    }
  }
  return 1;
}
