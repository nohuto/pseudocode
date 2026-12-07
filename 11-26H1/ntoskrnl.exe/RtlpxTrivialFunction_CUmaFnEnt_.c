/*
 * XREFs of ??$RtlpxTrivialFunction@VCUmaFnEnt@@@@YAKAEBVCUmaFnEnt@@@Z
 * Callers:
 *     ??$RtlpxVirtualUnwind@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCUmaFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callees:
 *     ??0CUmaFnEnt@@QEAA@AEBV0@@Z
 *     ?ChainUp@CUmaFnEnt@@QEAA_NXZ
 *     ?ScrubCache@CUmaFnEnt@@AEAAXXZ
 *     RtlRaiseStatus
 */

__int64 __fastcall RtlpxTrivialFunction<CUmaFnEnt>(struct CUmaFnEnt *a1)
{
  _BYTE *v1; // rax
  int v3; // ebx
  ULONG_PTR v4[7]; // [rsp+20h] [rbp-38h] BYREF

  v1 = (_BYTE *)*((_QWORD *)a1 + 3);
  if ( v1[2] )
  {
    return 0LL;
  }
  if ( (*v1 & 0x20) != 0 )
  {
    v3 = 0;
    CUmaFnEnt::CUmaFnEnt((CUmaFnEnt *)v4, a1);
    while ( 1 )
    {
      if ( !CUmaFnEnt::ChainUp((CUmaFnEnt *)v4) )
      {
        CUmaFnEnt::ScrubCache(v4);
        return 1LL;
      }
      if ( *(_BYTE *)(v4[3] + 2) )
      {
        break;
      }
      if ( (unsigned int)++v3 > 0x20 )
      {
        RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
      }
    }
    CUmaFnEnt::ScrubCache(v4);
    return 0LL;
  }
  return 1LL;
}
