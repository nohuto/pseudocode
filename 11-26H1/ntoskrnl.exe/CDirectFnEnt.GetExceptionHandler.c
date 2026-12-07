/*
 * XREFs of ?GetExceptionHandler@CDirectFnEnt@@QEAA_NKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@1@ZPEAPEAX@Z
 * Callers:
 *     ??$RtlpUnwindPrologueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@AEAVCDirectFnEnt@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX15@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCDirectFnEnt@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@5@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX27@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     RtlLookupExceptionHandler
 * Callees:
 *     <none>
 */

char __fastcall CDirectFnEnt::GetExceptionHandler(
        CDirectFnEnt *this,
        unsigned __int8 a2,
        enum _EXCEPTION_DISPOSITION (**a3)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *),
        void **a4)
{
  _BYTE *v5; // r11
  int v6; // r8d
  int v7; // edx

  if ( !*(_QWORD *)this )
  {
    return 0;
  }
  v5 = (_BYTE *)*((_QWORD *)this + 1);
  if ( ((*v5 >> 3) & a2) == 0 )
  {
    return 0;
  }
  v6 = (unsigned __int8)v5[2];
  v7 = v5[2] & 1;
  if ( a3 )
  {
    *a3 = (enum _EXCEPTION_DISPOSITION (*)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *))(*((_QWORD *)this + 2) + *(unsigned int *)&v5[2 * (v7 + v6) + 4]);
  }
  if ( a4 )
  {
    *a4 = (void *)(*((_QWORD *)this + 1) + 4LL + 2LL * (v6 + (v7 | 2u)));
  }
  return 1;
}
