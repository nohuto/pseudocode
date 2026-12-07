/*
 * XREFs of ?_TryLockShort@CUADBLog@@IEAAHXZ
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CUADBLog::_TryLockShort(CUADBLog *this)
{
  _RTL_CRITICAL_SECTION *v1; // rsi
  _RTL_CRITICAL_SECTION *v2; // rdi
  unsigned int v3; // ebx
  _RTL_CRITICAL_SECTION *v4; // rcx

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  if ( TryEnterCriticalSection(v2) )
  {
    v3 = 1;
    v4 = v2;
  }
  else
  {
    v3 = 0;
    v4 = v1;
  }
  LeaveCriticalSection(v4);
  return v3;
}
