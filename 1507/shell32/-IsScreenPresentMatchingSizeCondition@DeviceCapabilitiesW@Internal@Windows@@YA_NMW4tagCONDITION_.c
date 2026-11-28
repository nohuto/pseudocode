/*
 * XREFs of ?IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YA_NMW4tagCONDITION_OPERATION@@@Z @ 0x180596C68
 * Callers:
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x180596CCC (-IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall Windows::Internal::DeviceCapabilitiesW::IsScreenPresentMatchingSizeCondition(
        Windows::Internal::DeviceCapabilitiesW *this,
        float a2,
        enum tagCONDITION_OPERATION a3)
{
  int v3; // edx
  int v4; // xmm0_4
  __int128 v6; // [rsp+20h] [rbp-40h]
  LPARAM dwData[2]; // [rsp+40h] [rbp-20h] BYREF
  int *v8; // [rsp+50h] [rbp-10h]
  int v9; // [rsp+70h] [rbp+10h] BYREF
  int v10; // [rsp+78h] [rbp+18h] BYREF
  char v11; // [rsp+80h] [rbp+20h] BYREF

  v10 = v3;
  v9 = v4;
  v11 = 0;
  *(_QWORD *)&v6 = &v11;
  *((_QWORD *)&v6 + 1) = &v9;
  v8 = &v10;
  *(_OWORD *)dwData = v6;
  EnumDisplayMonitors(
    0LL,
    0LL,
    (MONITORENUMPROC)CCLambdaAdapter<int (*)(HMONITOR__ *,HDC__ *,tagRECT *,__int64),4>::Adapt<_lambda_85c33c31bfcd984ed75ab470e70572f1_>,
    (LPARAM)dwData);
  return v11;
}
