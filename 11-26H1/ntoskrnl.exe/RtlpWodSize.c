/*
 * XREFs of ?RtlpWodSize@@YAKE@Z
 * Callers:
 *     ??$RtlpUnwindEpilogueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@AEAVCDirectFnEnt@@PEBU_RESOLVED_EPILOG_V3@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX16@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindEpilogueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCDirectFnEnt@@PEBU_RESOLVED_EPILOG_V3@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@6@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindEpilogueV3@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCUmaFnEnt@@PEBU_RESOLVED_EPILOG_V3@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@6@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@AEAVCDirectFnEnt@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX15@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCDirectFnEnt@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@5@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologueV3@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCUmaFnEnt@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@5@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ?RtlValidateUnwindInfo@@YAXPEBU_UNWIND_INFO@@@Z
 *     RtlpIsMachineFrameUnwindInfo
 * Callees:
 *     RtlRaiseStatus
 */

__int64 __fastcall RtlpWodSize(char a1)
{
  if ( (a1 & 7) != 4 )
  {
    if ( (a1 & 7) == 5 )
    {
      return 5LL;
    }
    if ( (a1 & 7) == 6 )
    {
      return 3LL;
    }
    if ( (a1 & 7) != 7 && (a1 & 0xF) != 8 )
    {
      if ( (a1 & 0xF) != 9 )
      {
        if ( (a1 & 0xF) != 0xA )
        {
          if ( (a1 & 0x3F) == 0x20 || !a1 )
          {
            return 2LL;
          }
          if ( a1 != 1 )
          {
            if ( a1 != 2 )
            {
              if ( a1 != 3 )
              {
                RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
              }
              return 2LL;
            }
            return 3LL;
          }
          return 5LL;
        }
        return 3LL;
      }
      return 5LL;
    }
  }
  return 1LL;
}
