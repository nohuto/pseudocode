/*
 * XREFs of RtlUnwind
 * Callers:
 *     __longjmp_internal
 *     _local_unwind
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     RtlGetEnabledExtendedFeatures
 *     RtlGetExtendedContextLength3
 *     RtlInitializeExtendedContext2
 *     RtlUnwindEx
 */

void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
{
  __int64 v4; // rbx
  char v6; // di
  ULONG64 EnabledExtendedFeatures; // rax
  __int64 v11; // rsi
  int v12; // ecx
  bool v13; // zf
  ULONG v14; // edi
  int v15; // ecx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  void *v18; // rsp
  void *v19; // rsp
  PCONTEXT_EX ContextEx; // [rsp+30h] [rbp+0h] BYREF

  v4 = 0LL;
  LODWORD(ContextEx) = 0;
  v6 = (LdrSystemDllInitBlock.MitigationOptionsMap.Map[1] >> 60) & 3;
  if ( v6 == 1 )
  {
    v4 = 2048LL;
  }
  EnabledExtendedFeatures = RtlGetEnabledExtendedFeatures(0x80000uLL);
  v11 = (unsigned int)v4 | 0x80000LL;
  if ( !EnabledExtendedFeatures )
  {
    v11 = v4;
  }
  v12 = 0;
  v13 = v6 == 1;
  v14 = 1048651;
  if ( v13 )
  {
    v12 = 64;
  }
  v15 = v12 | 0x10000B;
  if ( !EnabledExtendedFeatures )
  {
    v14 = v15;
  }
  RtlGetExtendedContextLength3(v14, &ContextEx, v11, 2147353560LL);
  v16 = (unsigned int)ContextEx + 15LL;
  if ( v16 <= (unsigned int)ContextEx )
  {
    v16 = 0xFFFFFFFFFFFFFF0LL;
  }
  v17 = v16 & 0xFFFFFFFFFFFFFFF0uLL;
  v18 = alloca(v17);
  v19 = alloca(v17);
  RtlInitializeExtendedContext2((PCONTEXT)&ContextEx, v14, &ContextEx, v11);
  RtlUnwindEx(TargetFrame, TargetIp, ExceptionRecord, ReturnValue, (PCONTEXT)&ContextEx, 0LL);
}
