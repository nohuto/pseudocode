/*
 * XREFs of CmFcInitSystem0
 * Callers:
 *     CmInitBootFeatureConfigurations
 * Callees:
 *     CmFcManagerInitialize
 *     CmFcManagerStartBootPhase
 *     wil_details_EvaluateFeatureDependencies
 *     wil_details_PopulateInitialConfiguredFeatureStatesFromBuffers
 */

char __fastcall CmFcInitSystem0(__int64 a1)
{
  __int64 *v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  int v9; // [rsp+30h] [rbp-48h]
  int v10; // [rsp+40h] [rbp-38h]
  _QWORD v11[2]; // [rsp+60h] [rbp-18h] BYREF

  CmFcManagerInitialize();
  v2 = *(__int64 **)(a1 + 240);
  v3 = v2[495];
  v11[0] = v2 + 450;
  v11[1] = v3;
  wil_details_PopulateInitialConfiguredFeatureStatesFromBuffers((__int64)v11);
  wil_details_EvaluateFeatureDependencies();
  if ( v3 )
  {
    v5 = *(_QWORD *)(v3 + 8);
    LOBYTE(v4) = *(_BYTE *)(v3 + 24);
    v6 = *(_QWORD *)(v3 + 32);
    v7 = *(_QWORD *)(v3 + 40);
  }
  else
  {
    v5 = 0LL;
    LOBYTE(v4) = 0;
    v6 = 0LL;
    v7 = 0LL;
  }
  return CmFcManagerStartBootPhase(v4, v2[450], v2[451], v2[452], v2[453], v2[454], v9, v5, v10, v4, v6, v7);
}
