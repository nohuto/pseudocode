/*
 * XREFs of HalpMcaSetProcessorConfig
 * Callers:
 *     HalpMcaResumeProcessorConfig
 *     HalpMceInitProcessor
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DbgPrintEx
 *     HalpIsLmceSupported
 *     HalpMcaProcessorBankConfig
 *     HalpWheaWriteMsrControl
 *     HalpWheaWriteMsrStatus
 */

__int64 __fastcall HalpMcaSetProcessorConfig(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rax
  char v6; // bp
  unsigned int v7; // r15d
  unsigned int v8; // edi
  char v9; // cl
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdx
  __int64 result; // rax

  if ( HalpMcaEnabled )
  {
    if ( (guard_dispatch_icall_no_overrides(a2, 377LL, 0LL) & 0x100) != 0 )
    {
      guard_dispatch_icall_no_overrides(a2, 379LL, *(_QWORD *)(a1 + 56));
    }
    if ( HalpIsLmceSupported() )
    {
      ++HalpLmceSupportedCount;
      v4 = guard_dispatch_icall_no_overrides(a2, 1232LL, 0LL);
      guard_dispatch_icall_no_overrides(a2, 1232LL, v4 | 1);
    }
    else
    {
      ++HalpLmceNotSupportedCount;
    }
    if ( !HalpMcaNumberOfBanks )
    {
      v5 = __readmsr(0x179u);
      HalpMcaNumberOfBanks = v5;
    }
    v6 = HalpMcaNumberOfBanks;
    v7 = (unsigned __int8)HalpMcaNumberOfBanks;
    DbgPrintEx(
      0x88u,
      2u,
      "%s: BankCount:0x%08x ErrorSource->Flags:0x%08x, MceDescriptor->NumberOfBanks:0x%02x\n",
      "HalpMcaSetProcessorConfig",
      (unsigned __int8)HalpMcaNumberOfBanks,
      *(_DWORD *)(a1 + 36),
      *(unsigned __int8 *)(a1 + 43));
    if ( v6 )
    {
      v8 = 0;
      do
      {
        if ( !HalpMcaBanksValidOnBoot || PshedIsSystemWheaEnabled() )
        {
          HalpWheaWriteMsrStatus();
        }
        HalpWheaWriteMsrControl();
        HalpMcaProcessorBankConfig();
        ++v8;
      }
      while ( v8 < v7 );
    }
  }
  v9 = HalpMceEnabled;
  v10 = __readcr4();
  v11 = v10;
  v12 = v10 | 0x40;
  result = v11 ^ 0x40;
  if ( !v9 )
  {
    v12 = result;
  }
  __writecr4(v12);
  return result;
}
