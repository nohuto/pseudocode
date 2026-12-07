/*
 * XREFs of GetCPUFamilyAndModel
 * Callers:
 *     GetHwDebugRegisters
 *     GetHwDebugRegistersV1
 *     IsNonwrappingACountMCountSupported
 *     IsShortQosHysteresisTargetCpu
 *     IsTargettedCpuForQosExperiment_Intel
 *     PctGetIntelEsuType
 *     QueryPPMForRegisterList
 * Callees:
 *     __security_check_cookie
 *     GetCpuIdInfo
 */

char __fastcall GetCPUFamilyAndModel(_WORD *a1, _BYTE *a2)
{
  unsigned int v4; // r8d
  unsigned int v5; // r9d
  __int16 v6; // dx
  char result; // al
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF

  v8 = 0LL;
  GetCpuIdInfo(1u, &v8);
  v4 = v8;
  v5 = ((unsigned int)v8 >> 8) & 0xF;
  v6 = ((unsigned int)v8 >> 8) & 0xF;
  *a1 = v6;
  if ( v5 == 15 )
  {
    *a1 = v6 + (unsigned __int8)(v4 >> 20);
  }
  result = (v4 >> 4) & 0xF;
  *a2 = result;
  if ( v5 == 15 || v5 == 6 )
  {
    *a2 = result | (16 * BYTE2(v4));
  }
  return result;
}
