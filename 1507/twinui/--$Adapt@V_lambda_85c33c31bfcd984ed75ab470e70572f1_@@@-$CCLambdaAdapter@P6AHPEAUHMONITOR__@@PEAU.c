/*
 * XREFs of ??$Adapt@V_lambda_85c33c31bfcd984ed75ab470e70572f1_@@@?$CCLambdaAdapter@P6AHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z$03@@SAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x1800F2D10
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     sqrtf_0 @ 0x18014A276 (sqrtf_0.c)
 *     ??$GetConditionOperationResult@M@DeviceCapabilitiesW@Internal@Windows@@YA_NMMW4tagCONDITION_OPERATION@@@Z @ 0x18052E3AC (--$GetConditionOperationResult@M@DeviceCapabilitiesW@Internal@Windows@@YA_NMMW4tagCONDITION_OPER.c)
 */

__int64 __fastcall CCLambdaAdapter<int (*)(HMONITOR__ *,HDC__ *,tagRECT *,__int64),4>::Adapt<_lambda_85c33c31bfcd984ed75ab470e70572f1_>(
        HMONITOR a1,
        HDC a2,
        LPRECT a3,
        __int64 a4)
{
  unsigned int v6; // esi
  float v8; // xmm2_4
  float v9; // xmm1_4
  float v10; // xmm0_4
  unsigned int v11; // eax
  unsigned int v12; // ecx
  float v13; // xmm3_4
  unsigned int *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  _BYTE v17[24]; // [rsp+20h] [rbp-88h] BYREF
  int v18; // [rsp+38h] [rbp-70h]
  int v19; // [rsp+3Ch] [rbp-6Ch]
  char v20; // [rsp+7Ch] [rbp-2Ch]

  memset_0(v17, 0, 0x60uLL);
  v6 = 0;
  if ( ((unsigned int)GetCurrentDpiInfo(a1, v17) || ResultFromKnownLastError() >= 0) && (v20 & 4) != 0 )
  {
    v8 = (float)v18 / 25.4;
    v9 = (float)v19 / 25.4;
    if ( v8 > 0.0 && v9 > 0.0 )
    {
      v10 = FLOAT_1_0;
      v11 = 2;
      v12 = 2;
      v13 = FLOAT_1_0;
      while ( 1 )
      {
        if ( (v12 & 1) != 0 )
          v13 = v13 * v8;
        v12 >>= 1;
        if ( !v12 )
          break;
        v8 = v8 * v8;
      }
      while ( 1 )
      {
        if ( (v11 & 1) != 0 )
          v10 = v10 * v9;
        v11 >>= 1;
        if ( !v11 )
          break;
        v9 = v9 * v9;
      }
      v14 = *(unsigned int **)(a4 + 16);
      sqrtf_0(v10 + v13);
      **(_BYTE **)a4 = Windows::Internal::DeviceCapabilitiesW::GetConditionOperationResult<float>(v16, v15, *v14);
    }
  }
  LOBYTE(v6) = **(_BYTE **)a4 == 0;
  return v6;
}
