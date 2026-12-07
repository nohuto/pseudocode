/*
 * XREFs of ?MilFailFastForHR@@YAXJPEBX@Z
 * Callers:
 *     ?WilFailFastHook@@YA_NAEBUFailureInfo@wil@@@Z
 *     ModuleFailFastForHRESULT
 * Callees:
 *     memset_0
 */

void __fastcall MilFailFastForHR(DWORD a1, void *a2)
{
  _DWORD *v3; // rax
  unsigned int v5; // r8d
  EXCEPTION_RECORD pExceptionRecord; // [rsp+20h] [rbp-A8h] BYREF

  v3 = &unk_180014DF0;
  v5 = 0;
  while ( *v3 != a1 )
  {
    ++v5;
    ++v3;
    if ( v5 >= 9 )
    {
      goto LABEL_6;
    }
  }
  TerminateProcessOnMemoryExhaustion(0LL);
LABEL_6:
  memset_0(&pExceptionRecord, 0, sizeof(pExceptionRecord));
  pExceptionRecord.ExceptionCode = a1;
  pExceptionRecord.ExceptionAddress = a2;
  RaiseFailFastException(&pExceptionRecord, 0LL, 0);
  MEMORY[0] = 0;
}
