/*
 * XREFs of ViDeadlockPreprocessOptions
 * Callers:
 *     VfDeadlockAcquireResource
 *     VfDeadlockReleaseResource
 *     ViDeadlockAddResource
 *     ViDeadlockAnalyze
 *     ViDeadlockRemoveResource
 *     ViDeadlockRemoveThread
 * Callees:
 *     DbgPrintEx
 *     VfUtilDbgPrint
 */

__int64 __fastcall ViDeadlockPreprocessOptions(
        wchar_t *a1,
        const CHAR *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  unsigned __int64 v9; // rax
  wchar_t *v10; // r8
  __int64 result; // rax

  if ( *(_DWORD *)a1 == -1 )
  {
    v9 = a3 & 0xFFF;
    if ( v9 >= 0xC )
    {
      *(_DWORD *)a1 = 4;
      goto LABEL_9;
    }
    v10 = &ViDeadlockDefaultActions[2 * v9];
    *(_DWORD *)a1 = *(_DWORD *)v10;
  }
  else
  {
    v10 = a1;
  }
  result = *(unsigned int *)v10;
  if ( !(_DWORD)result )
  {
    return result;
  }
  if ( (result & 0x10) != 0 )
  {
    *(_DWORD *)a1 = 0;
  }
LABEL_9:
  ViDeadlockIssue = a3;
  qword_140F08C08 = a4;
  qword_140F08C10 = a5;
  qword_140F08C18 = a6;
  VfUtilDbgPrint("************ Verifier Detected a Potential Deadlock *************\n");
  VfUtilDbgPrint("**\n");
  VfUtilDbgPrint("** ");
  if ( a2 )
  {
    DbgPrintEx(0x65u, 0, a2, a4, a5, a6);
  }
  VfUtilDbgPrint("\n");
  VfUtilDbgPrint("**\n");
  return VfUtilDbgPrint("*****************************************************************\n");
}
