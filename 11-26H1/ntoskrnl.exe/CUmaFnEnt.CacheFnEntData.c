/*
 * XREFs of ?CacheFnEntData@CUmaFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 * Callers:
 *     ??$RtlpxSameFunction@VCUmaFnEnt@@@@YA?AVCUmaFnEnt@@AEBV0@_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ?ChainUp@CUmaFnEnt@@QEAA_NXZ
 *     RtlDispatchException
 *     RtlLookupExceptionHandler
 *     RtlpLookupPrimaryFunctionEntry
 *     RtlpSameFunction
 *     RtlpVirtualUnwindForStackWalk
 * Callees:
 *     ?RtlValidateUnwindInfo@@YAXPEBU_UNWIND_INFO@@@Z
 *     ?ScrubCache@CUmaFnEnt@@AEAAXXZ
 *     __security_check_cookie
 *     ExAllocatePoolShortLived
 *     RtlCopyFromUser
 *     RtlRaiseStatus
 *     RtlReadUCharFromUser
 */

void __fastcall CUmaFnEnt::CacheFnEntData(CUmaFnEnt *this, struct _IMAGE_RUNTIME_FUNCTION_ENTRY *a2, __int64 a3)
{
  __int64 v6; // rcx
  int UCharFromUser; // edi
  __int64 v8; // rcx
  ULONG_PTR PoolShortLived; // rax
  __int64 v10; // xmm0_8
  __int64 Destination; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+28h] [rbp-20h]

  CUmaFnEnt::ScrubCache((ULONG_PTR *)this);
  if ( a2 && a3 )
  {
    *((_QWORD *)this + 4) = a3;
    *((_QWORD *)this + 1) = a2;
    Destination = 0LL;
    v12 = 0;
    RtlCopyFromUser(&Destination, a2, 0xCuLL);
    v6 = *((_QWORD *)this + 4) + v12;
    *((_QWORD *)this + 2) = v6;
    UCharFromUser = (unsigned __int8)RtlReadUCharFromUser(v6 + 2);
    PoolShortLived = ExAllocatePoolShortLived(v8, (unsigned int)(2 * UCharFromUser + 16));
    *(_QWORD *)this = PoolShortLived;
    if ( !PoolShortLived )
    {
      RtlRaiseStatus(STATUS_NO_MEMORY);
    }
    v10 = Destination;
    *((_QWORD *)this + 3) = PoolShortLived + 12;
    *(_QWORD *)PoolShortLived = v10;
    *(_DWORD *)(PoolShortLived + 8) = v12;
    RtlCopyFromUser(
      *((volatile void **)this + 3),
      *((volatile void **)this + 2),
      (unsigned int)(2 * UCharFromUser) + 4LL);
    *(_BYTE *)(*((_QWORD *)this + 3) + 2LL) = UCharFromUser;
    RtlValidateUnwindInfo(*((const struct _UNWIND_INFO **)this + 3));
  }
}
