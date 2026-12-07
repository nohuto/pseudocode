/*
 * XREFs of ?RtlpSkipEpilogDescriptorsV3@@YAPEBEPEBUUNWIND_INFO_V3@@@Z
 * Callers:
 *     ??$RtlpUnwindEpilogueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@AEAVCDirectFnEnt@@PEBU_RESOLVED_EPILOG_V3@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX16@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindEpilogueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCDirectFnEnt@@PEBU_RESOLVED_EPILOG_V3@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@6@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindEpilogueV3@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCUmaFnEnt@@PEBU_RESOLVED_EPILOG_V3@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@6@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@AEAVCDirectFnEnt@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX15@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCDirectFnEnt@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@5@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologueV3@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCUmaFnEnt@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@5@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     RtlpIsMachineFrameUnwindInfo
 * Callees:
 *     RtlRaiseStatus
 */

unsigned __int8 *__fastcall RtlpSkipEpilogDescriptorsV3(const struct UNWIND_INFO_V3 *a1)
{
  unsigned int v2; // r8d
  int v3; // edx
  char v4; // cl
  __int64 v5; // r9
  unsigned int v6; // eax
  unsigned __int8 *v7; // rcx
  unsigned int i; // r9d
  unsigned int v9; // eax
  unsigned int v10; // edx
  char v11; // r10
  __int64 v12; // r11
  __int64 v13; // rax

  v2 = *((unsigned __int8 *)a1 + 3) >> 5;
  v3 = *((_BYTE *)a1 + 3) & 0x1F;
  if ( (*(_BYTE *)a1 & 0x40) != 0 )
  {
    v4 = 1;
    v5 = 5LL;
  }
  else
  {
    v4 = 0;
    v5 = 4LL;
  }
  v6 = 2 * v3;
  if ( !v4 )
  {
    v6 = v3;
  }
  v7 = (unsigned __int8 *)a1 + v5 + v6;
  for ( i = 0; i < v2; ++i )
  {
    v9 = *v7;
    if ( (v9 & 4) != 0 )
    {
      RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
    }
    v10 = v9 >> 3;
    if ( v9 >> 3 )
    {
      if ( (v9 & 2) != 0 )
      {
        v11 = 1;
        v12 = 7LL;
      }
      else
      {
        v11 = 0;
        v12 = 6LL;
      }
      v13 = 2 * v10;
      if ( !v11 )
      {
        v13 = v10;
      }
      v7 += v12 + v13;
    }
    else
    {
      v7 += 3;
    }
  }
  return v7;
}
