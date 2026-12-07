/*
 * XREFs of ??$RtlpxTrivialFunction@VCDirectFnEnt@@@@YAKAEBVCDirectFnEnt@@@Z
 * Callers:
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX27@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callees:
 *     ?ChainUp@CDirectFnEnt@@QEAA_NXZ
 *     RtlRaiseStatus
 */

__int64 __fastcall RtlpxTrivialFunction<CDirectFnEnt>(__int64 *a1)
{
  _BYTE *v1; // rdx
  int v3; // ebx
  __int64 v4; // rax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  _BYTE *v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]

  v1 = (_BYTE *)a1[1];
  if ( v1[2] )
  {
    return 0LL;
  }
  if ( (*v1 & 0x20) != 0 )
  {
    v3 = 0;
    v5 = 0LL;
    v7 = 0LL;
    if ( &v5 != a1 )
    {
      v4 = *a1;
      v6 = 0LL;
      if ( v4 )
      {
        v5 = v4;
        v7 = a1[2];
        v6 = v1;
      }
    }
    while ( CDirectFnEnt::ChainUp((CDirectFnEnt *)&v5) )
    {
      if ( v6[2] )
      {
        return 0LL;
      }
      if ( (unsigned int)++v3 > 0x20 )
      {
        RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
      }
    }
  }
  return 1LL;
}
