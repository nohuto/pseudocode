/*
 * XREFs of ?GetExceptionHandler@CUmaFnEnt@@QEAA_NKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@1@ZPEAPEAX@Z
 * Callers:
 *     ??$RtlpUnwindPrologueV3@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCUmaFnEnt@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@5@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpxVirtualUnwind@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCUmaFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     RtlLookupExceptionHandler
 * Callees:
 *     RtlReadULongFromUser
 */

char __fastcall CUmaFnEnt::GetExceptionHandler(
        CUmaFnEnt *this,
        unsigned __int8 a2,
        enum _EXCEPTION_DISPOSITION (**a3)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *),
        void **a4)
{
  _BYTE *v6; // rcx
  int v7; // esi
  int v8; // ebx

  if ( !*((_QWORD *)this + 1) )
  {
    return 0;
  }
  v6 = (_BYTE *)*((_QWORD *)this + 3);
  if ( ((*v6 >> 3) & a2) == 0 )
  {
    return 0;
  }
  v7 = (unsigned __int8)v6[2];
  v8 = v6[2] & 1;
  if ( a3 )
  {
    *a3 = (enum _EXCEPTION_DISPOSITION (*)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *))(*((_QWORD *)this + 4) + (unsigned int)RtlReadULongFromUser((unsigned int *)(*((_QWORD *)this + 2) + 4LL + 2LL * (unsigned int)(v8 + v7))));
  }
  if ( a4 )
  {
    *a4 = (void *)(*((_QWORD *)this + 2) + 4LL + 2LL * (v7 + (v8 | 2u)));
  }
  return 1;
}
