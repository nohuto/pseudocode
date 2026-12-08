/*
 * XREFs of HalpMcaSetFeatureFlags
 * Callers:
 *     HalpInitializeMce
 * Callees:
 *     HalpCpuID
 *     HalpGetCpuVendor
 *     HalpIsCmciImplemented
 */

char HalpMcaSetFeatureFlags()
{
  unsigned int v0; // eax
  unsigned __int64 v1; // rax
  signed __int32 v3[8]; // [rsp+0h] [rbp-30h] BYREF
  int v4; // [rsp+40h] [rbp+10h] BYREF
  unsigned int v5; // [rsp+48h] [rbp+18h] BYREF
  int v6; // [rsp+50h] [rbp+20h] BYREF

  v5 = 0;
  v6 = 0;
  LOBYTE(v0) = HalpGetCpuVendor();
  if ( (_BYTE)v0 == 2 )
  {
    HalpMceBroadcast = 1;
    if ( !HalpIsCmciImplemented() )
    {
      HalpMcaPollForCmc = 1;
    }
    v1 = __readmsr(0x179u);
    if ( (v1 & 0x1000000) != 0 )
    {
      HalpMcaRecoverySupported = 1;
    }
    v0 = (unsigned int)v1 >> 26;
    if ( (v0 & 1) != 0 )
    {
      HalpMcaExtendedLoggingSupported = 1;
    }
  }
  else
  {
    if ( (_BYTE)v0 != 1 )
    {
      goto LABEL_17;
    }
    HalpCpuID(0x80000000, &v5, &v4, &v4, &v4);
    if ( v5 >= 0x80000007 )
    {
      HalpCpuID(0x80000007, &v4, &v6, &v4, &v4);
      if ( (v6 & 2) != 0 )
      {
        HalpMcaRecoverySupported = 1;
      }
      if ( (v6 & 1) != 0 )
      {
        HalpMcaOverflowRecoverySupported = 1;
      }
      if ( (v6 & 8) != 0 )
      {
        HalpMcaScalableRasSupported = 1;
      }
    }
    LOBYTE(v0) = HalpIsCmciImplemented();
    if ( !(_BYTE)v0 )
    {
LABEL_17:
      HalpMcaPollForCmc = 1;
    }
  }
  HalpMcaBanksValidOnBoot = 1;
  HalpMcaMiscImplemented = 1;
  _InterlockedOr(v3, 0);
  return v0;
}
