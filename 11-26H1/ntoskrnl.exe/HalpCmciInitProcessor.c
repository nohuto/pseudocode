/*
 * XREFs of HalpCmciInitProcessor
 * Callers:
 *     HalpCmciInit
 *     HalpInitializeCmc
 *     HalpMcaResumeProcessorConfig
 * Callees:
 *     HalpCmciPollProcessor
 *     HalpCmciSetProcessorConfig
 *     HalpGetCpuVendor
 *     HalpGetMcaPcrContext
 *     HalpIsCmciImplementedAMD
 *     KiInsertQueueDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall HalpCmciInitProcessor(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // si
  unsigned __int8 CurrentIrql; // bp
  __int64 v7; // rdx
  __int64 McaPcrContext; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdi

  v5 = 1;
  if ( (unsigned __int8)HalpGetCpuVendor(a1, a2, a3) == 1 && !HalpIsCmciImplementedAMD() )
  {
    HalpMcaPollForCmc = 1;
    v5 = 0;
  }
  CurrentIrql = KeGetCurrentIrql();
  v7 = 15LL;
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  if ( !HalpCmciRevertToPolledMode )
  {
    if ( *(_BYTE *)(a1 + 48) == 5 )
    {
      goto LABEL_8;
    }
    HalpMcaPollForCmc = 1;
  }
  v5 = 0;
LABEL_8:
  LOBYTE(v7) = v5;
  HalpCmciSetProcessorConfig(a1, v7, a2);
  McaPcrContext = HalpGetMcaPcrContext(a2);
  v11 = McaPcrContext;
  if ( McaPcrContext && v5 )
  {
    *(_DWORD *)(McaPcrContext + 120) = 0;
    *(_BYTE *)(McaPcrContext + 128) = 0;
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( v5 && HalpMcaWheaReady )
  {
    if ( KeGetCurrentIrql() > 2u )
    {
      if ( v11 && *(_QWORD *)(v11 + 16) )
      {
        if ( *(_QWORD *)(v11 + 24) )
        {
          KiInsertQueueDpc(v11 + 48, 0LL, 0LL, 0LL, 0);
        }
      }
    }
    else
    {
      HalpCmciPollProcessor(a2, v9, v10);
    }
  }
}
