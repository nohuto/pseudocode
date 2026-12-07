/*
 * XREFs of HalpCmciSetProcessorConfigAMD
 * Callers:
 *     HalpCmciPollProcessor
 *     HalpCmciResetStateAMD
 *     HalpCmciSetProcessorConfig
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpCmciSetProcessorMiscConfigAMD
 *     HalpWheaReadMsrMisc
 */

void __fastcall HalpCmciSetProcessorConfigAMD(__int64 a1, char a2, __int64 a3)
{
  __int64 v6; // rax
  unsigned __int64 v7; // rax
  unsigned int v8; // ebp
  unsigned int v9; // r14d
  signed __int64 MsrMisc; // rdi
  int v11; // esi
  unsigned int v12; // r14d
  char v13; // r12
  signed __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rax
  signed __int64 v17; // rax
  signed __int64 v18; // rax
  unsigned int i; // [rsp+98h] [rbp+20h]

  if ( HalpMcaScalableRasSupported )
  {
    v6 = guard_dispatch_icall_no_overrides(a3, 3221226512LL, 0LL);
    guard_dispatch_icall_no_overrides(
      a3,
      3221226512LL,
      (a2 != 0 ? 0x1000uLL : 0) | v6 & 0xFFFFFFFFFFFF0F0FuLL | (a2 != 0 ? 0x20 : 0));
  }
  if ( !HalpMcaNumberOfBanks )
  {
    v7 = __readmsr(0x179u);
    HalpMcaNumberOfBanks = v7;
  }
  v8 = 0;
  v9 = (unsigned __int8)HalpMcaNumberOfBanks;
  for ( i = (unsigned __int8)HalpMcaNumberOfBanks; v8 < v9; ++v8 )
  {
    MsrMisc = HalpWheaReadMsrMisc(a3, v8);
    if ( MsrMisc < 0 )
    {
      v11 = 16 * v8;
      if ( (MsrMisc & 0xFF000000) != 0 )
      {
        if ( HalpMcaScalableRasSupported )
        {
          v12 = v11 - 1073733622;
        }
        else
        {
          v12 = 8 * BYTE3(MsrMisc) - 1073740800;
        }
        v13 = 4;
        do
        {
          v14 = guard_dispatch_icall_no_overrides(a3, v12, 0LL);
          HalpCmciSetProcessorMiscConfigAMD(a1, v12++, v14, a2, a3);
          --v13;
        }
        while ( v13 );
        v9 = i;
      }
      if ( HalpMcaScalableRasSupported )
      {
        v11 = 16 * v8;
        v15 = 16 * v8 - 1073733629;
      }
      else
      {
        v15 = 4 * v8 + 1027;
      }
      HalpCmciSetProcessorMiscConfigAMD(a1, v15, MsrMisc, a2, a3);
      if ( HalpMcaScalableRasSupported )
      {
        v16 = guard_dispatch_icall_no_overrides(a3, (unsigned int)(v11 - 1073733628), 0LL);
        guard_dispatch_icall_no_overrides(
          a3,
          (unsigned int)(v11 - 1073733628),
          v16 & 0xFFFFFF9FFFFFFFFFuLL | -(__int64)(a2 != 0) & 0x2000000000LL);
        v17 = guard_dispatch_icall_no_overrides(a3, (unsigned int)(v11 - 1073733622), 0LL);
        HalpCmciSetProcessorMiscConfigAMD(a1, (unsigned int)(v11 - 1073733622), v17, a2, a3);
        v18 = guard_dispatch_icall_no_overrides(a3, (unsigned int)(v11 - 1073733621), 0LL);
        HalpCmciSetProcessorMiscConfigAMD(a1, (unsigned int)(v11 - 1073733621), v18, a2, a3);
      }
    }
  }
}
