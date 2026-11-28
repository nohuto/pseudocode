/*
 * XREFs of ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x18008BF38
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18008B9D8 (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x18008BCC0 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x180516B4C (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x180516E9C (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x180516FC4 (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x1805170D0 (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z @ 0x180517210 (-SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180517304 (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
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
