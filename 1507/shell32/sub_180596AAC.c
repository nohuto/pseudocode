/*
 * XREFs of sub_180596AAC @ 0x180596AAC
 * Callers:
 *     ??$Adapt@V_lambda_85c33c31bfcd984ed75ab470e70572f1_@@@?$CCLambdaAdapter@P6AHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z$03@@SAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x180596A70 (--$Adapt@V_lambda_85c33c31bfcd984ed75ab470e70572f1_@@@-$CCLambdaAdapter@P6AHPEAUHMONITOR__@@PEAU.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     sqrtf_0 @ 0x18016595A (sqrtf_0.c)
 *     ??$GetConditionOperationResult@M@DeviceCapabilitiesW@Internal@Windows@@YA_NMMW4tagCONDITION_OPERATION@@@Z @ 0x180596A84 (--$GetConditionOperationResult@M@DeviceCapabilitiesW@Internal@Windows@@YA_NMMW4tagCONDITION_OPER.c)
 */

__int64 __fastcall sub_180596AAC(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  float v5; // xmm2_4
  float v6; // xmm1_4
  float v7; // xmm0_4
  unsigned int v8; // eax
  unsigned int v9; // ecx
  float v10; // xmm3_4
  int *v11; // rbx
  float *v12; // rdi
  float v13; // xmm0_4
  _BYTE v15[24]; // [rsp+20h] [rbp-88h] BYREF
  int v16; // [rsp+38h] [rbp-70h]
  int v17; // [rsp+3Ch] [rbp-6Ch]
  char v18; // [rsp+7Ch] [rbp-2Ch]

  memset_0(v15, 0, 0x60uLL);
  v4 = 0;
  if ( ((unsigned int)GetCurrentDpiInfo(a2, v15) || ResultFromKnownLastError() >= 0) && (v18 & 4) != 0 )
  {
    v5 = (float)v16 / 25.4;
    v6 = (float)v17 / 25.4;
    if ( v5 > 0.0 && v6 > 0.0 )
    {
      v7 = FLOAT_1_0;
      v8 = 2;
      v9 = 2;
      v10 = FLOAT_1_0;
      while ( 1 )
      {
        if ( (v9 & 1) != 0 )
          v10 = v10 * v5;
        v9 >>= 1;
        if ( !v9 )
          break;
        v5 = v5 * v5;
      }
      while ( 1 )
      {
        if ( (v8 & 1) != 0 )
          v7 = v7 * v6;
        v8 >>= 1;
        if ( !v8 )
          break;
        v6 = v6 * v6;
      }
      v11 = *(int **)(a1 + 16);
      v12 = *(float **)(a1 + 8);
      v13 = sqrtf_0(v7 + v10);
      **(_BYTE **)a1 = Windows::Internal::DeviceCapabilitiesW::GetConditionOperationResult<float>(v13, *v12, *v11);
    }
  }
  LOBYTE(v4) = **(_BYTE **)a1 == 0;
  return v4;
}
