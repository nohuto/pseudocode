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
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rax
  unsigned __int64 v8; // rax
  unsigned __int8 v9; // bp
  unsigned int v10; // r15d
  unsigned int v11; // edi
  __int64 *v12; // r8
  __int64 v13; // r8
  char v14; // cl
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rdx
  __int64 result; // rax

  if ( HalpMcaEnabled )
  {
    if ( (guard_dispatch_icall_no_overrides(a2, 377LL, 0LL) & 0x100) != 0 )
    {
      guard_dispatch_icall_no_overrides(a2, 379LL, *(_QWORD *)(a1 + 56));
    }
    if ( HalpIsLmceSupported(v5, v4, v6) )
    {
      ++HalpLmceSupportedCount;
      v7 = guard_dispatch_icall_no_overrides(a2, 1232LL, 0LL);
      guard_dispatch_icall_no_overrides(a2, 1232LL, v7 | 1);
    }
    else
    {
      ++HalpLmceNotSupportedCount;
    }
    if ( !HalpMcaNumberOfBanks )
    {
      v8 = __readmsr(0x179u);
      HalpMcaNumberOfBanks = v8;
    }
    v9 = HalpMcaNumberOfBanks;
    v10 = (unsigned __int8)HalpMcaNumberOfBanks;
    DbgPrintEx(
      0x88u,
      2u,
      "%s: BankCount:0x%08x ErrorSource->Flags:0x%08x, MceDescriptor->NumberOfBanks:0x%02x\n",
      "HalpMcaSetProcessorConfig",
      (unsigned __int8)HalpMcaNumberOfBanks,
      *(_DWORD *)(a1 + 36),
      *(unsigned __int8 *)(a1 + 43));
    if ( v9 )
    {
      v11 = 0;
      do
      {
        if ( !HalpMcaBanksValidOnBoot || PshedIsSystemWheaEnabled() )
        {
          HalpWheaWriteMsrStatus(a2, v11);
        }
        if ( v9 > *(_BYTE *)(a1 + 43) )
        {
          v12 = (__int64 *)(a1 + 84);
        }
        else
        {
          v12 = (__int64 *)(a1 + 84 + 28LL * v11);
        }
        HalpWheaWriteMsrControl(a2, v11, *v12);
        HalpMcaProcessorBankConfig(a2, v11++, v13);
      }
      while ( v11 < v10 );
    }
  }
  v14 = HalpMceEnabled;
  v15 = __readcr4();
  v16 = v15;
  v17 = v15 | 0x40;
  result = v16 ^ 0x40;
  if ( !v14 )
  {
    v17 = result;
  }
  __writecr4(v17);
  return result;
}
