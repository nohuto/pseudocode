/*
 * XREFs of KiDetectKvaLeakage
 * Callers:
 *     KiSetFeatureBits
 * Callees:
 *     KiDetectHardwareSpecControlFeatures
 *     KiIsBranchConfusionMitigationDesired
 *     KiIsBranchConfusionMitigationSupported
 *     KiIsTsaMitigationDesired
 *     KiIsTsaMitigationSupported
 *     SpcDetectKvaLeakage
 */

char __fastcall KiDetectKvaLeakage(__int64 a1)
{
  char v1; // r14
  bool v2; // r15
  bool v4; // r12
  bool v5; // r13
  char v6; // bl
  __int64 v7; // rcx
  bool v8; // si
  ULONG_PTR v9; // rcx
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]
  char v13; // [rsp+90h] [rbp+48h] BYREF
  bool v14; // [rsp+91h] [rbp+49h]
  bool v15; // [rsp+92h] [rbp+4Ah]
  char v16; // [rsp+93h] [rbp+4Bh]
  bool v17; // [rsp+94h] [rbp+4Ch]

  v1 = KiKernelCetEnabled;
  v2 = KiFredEnabled != 0;
  v11 = 0LL;
  v4 = (KiFeatureSettings & 0x20000000) != 0;
  v5 = (KiFeatureSimulations & 0x10) != 0;
  v12 = 0LL;
  KiDetectHardwareSpecControlFeatures((struct _KPRCB *)a1, 0LL, &v11, 0LL);
  v6 = 1;
  v8 = (v11 & 0x8000) != 0
    && KiIsBranchConfusionMitigationDesired((struct _KPRCB *)a1, &v11)
    && KiIsBranchConfusionMitigationSupported(v7, &v11);
  v12 = 0LL;
  v11 = 0LL;
  KiDetectHardwareSpecControlFeatures((struct _KPRCB *)a1, 0LL, &v11, 0LL);
  if ( (v11 & 0x8000000) == 0 || !KiIsTsaMitigationDesired() || !KiIsTsaMitigationSupported((struct _KPRCB *)a1) )
  {
    v6 = 0;
  }
  v9 = *(unsigned int *)(a1 + 36);
  v14 = v4;
  v13 = v8 | v6;
  v15 = v5;
  v16 = v1;
  v17 = v2;
  return SpcDetectKvaLeakage(v9, &v13);
}
