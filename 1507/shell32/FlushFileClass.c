/*
 * XREFs of FlushFileClass @ 0x1800BE998
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800C2334 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     _IconEvent @ 0x1800CA318 (_IconEvent.c)
 * Callees:
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x18006A12C (-FlushFileClassExclusive@@YAX_N@Z.c)
 */

void FlushFileClass()
{
  RTL_SRWLOCK *v0; // rax
  RTL_SRWLOCK *v1; // rax

  v0 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockExclusive(v0);
  FlushFileClassExclusive();
  v1 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockExclusive(v1);
}
