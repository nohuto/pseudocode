/*
 * XREFs of HalpMcaSetFeatureFlags
 * Callers:
 *     HalpInitializeMce
 * Callees:
 *     HalpCpuID
 *     HalpGetCpuVendor
 *     HalpIsCmciImplemented
 */

char __fastcall HalpMcaSetFeatureFlags(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  signed __int32 v12[8]; // [rsp+0h] [rbp-30h] BYREF
  int v13; // [rsp+40h] [rbp+10h] BYREF
  unsigned int v14; // [rsp+48h] [rbp+18h] BYREF
  int v15; // [rsp+50h] [rbp+20h] BYREF

  v14 = 0;
  v15 = 0;
  LOBYTE(v3) = HalpGetCpuVendor(a1, a2, a3);
  if ( (_BYTE)v3 == 2 )
  {
    HalpMceBroadcast = 1;
    if ( !HalpIsCmciImplemented(v5, v4, v6) )
    {
      HalpMcaPollForCmc = 1;
    }
    v7 = __readmsr(0x179u);
    if ( (v7 & 0x1000000) != 0 )
    {
      HalpMcaRecoverySupported = 1;
    }
    v3 = (unsigned int)v7 >> 26;
    if ( (v3 & 1) != 0 )
    {
      HalpMcaExtendedLoggingSupported = 1;
    }
  }
  else
  {
    if ( (_BYTE)v3 != 1 )
    {
      goto LABEL_17;
    }
    HalpCpuID(0x80000000, &v14, &v13, &v13, &v13);
    v10 = 2147483655LL;
    if ( v14 >= 0x80000007 )
    {
      HalpCpuID(0x80000007, &v13, &v15, &v13, &v13);
      if ( (v15 & 2) != 0 )
      {
        HalpMcaRecoverySupported = 1;
      }
      if ( (v15 & 1) != 0 )
      {
        HalpMcaOverflowRecoverySupported = 1;
      }
      if ( (v15 & 8) != 0 )
      {
        HalpMcaScalableRasSupported = 1;
      }
    }
    LOBYTE(v3) = HalpIsCmciImplemented(v10, v8, v9);
    if ( !(_BYTE)v3 )
    {
LABEL_17:
      HalpMcaPollForCmc = 1;
    }
  }
  HalpMcaBanksValidOnBoot = 1;
  HalpMcaMiscImplemented = 1;
  _InterlockedOr(v12, 0);
  return v3;
}
