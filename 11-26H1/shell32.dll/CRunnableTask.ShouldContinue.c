/*
 * XREFs of ?ShouldContinue@CRunnableTask@@QEAAJXZ
 * Callers:
 *     ?_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z
 *     ?_EnumerateFromItemStore@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAUIItemStore@@PEAH@Z
 *     ?InternalResumeRT@CMNEnumTask@@UEAAJXZ
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ
 *     ?InternalResumeRT@CVerbStateTask@@UEAAJXZ
 *     ?QueryContinue@CRunnableTask@@UEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CRunnableTask::ShouldContinue(CRunnableTask *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 16) )
  {
    result = 2147500037LL;
    if ( *((_DWORD *)this + 11) == 2 )
    {
      return 2147483658LL;
    }
  }
  return result;
}
