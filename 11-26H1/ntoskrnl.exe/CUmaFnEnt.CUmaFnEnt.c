/*
 * XREFs of ??0CUmaFnEnt@@QEAA@AEBV0@@Z
 * Callers:
 *     ??$RtlpxSameFunction@VCUmaFnEnt@@@@YA?AVCUmaFnEnt@@AEBV0@_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpxTrivialFunction@VCUmaFnEnt@@@@YAKAEBVCUmaFnEnt@@@Z
 * Callees:
 *     ?ScrubCache@CUmaFnEnt@@AEAAXXZ
 *     ExAllocatePoolShortLived
 *     memmove
 *     RtlRaiseStatus
 */

CUmaFnEnt *__fastcall CUmaFnEnt::CUmaFnEnt(CUmaFnEnt *this, const struct CUmaFnEnt *a2)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rsi
  char *PoolShortLived; // rax

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  if ( this != a2 )
  {
    CUmaFnEnt::ScrubCache((ULONG_PTR *)this);
    if ( *(_QWORD *)a2 )
    {
      v4 = *(unsigned __int8 *)(*((_QWORD *)a2 + 3) + 2LL);
      v5 = 2 * v4 + 16;
      PoolShortLived = (char *)ExAllocatePoolShortLived(v4, v5);
      *(_QWORD *)this = PoolShortLived;
      if ( !PoolShortLived )
      {
        RtlRaiseStatus(STATUS_NO_MEMORY);
      }
      *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
      *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
      *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
      *((_QWORD *)this + 3) = PoolShortLived + 12;
      memmove(PoolShortLived, *(const void **)a2, v5);
    }
  }
  return this;
}
