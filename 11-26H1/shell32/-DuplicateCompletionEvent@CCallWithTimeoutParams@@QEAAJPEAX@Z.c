/*
 * XREFs of ?DuplicateCompletionEvent@CCallWithTimeoutParams@@QEAAJPEAX@Z @ 0x1800D83F8
 * Callers:
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x1800D831C (-CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 */

int __fastcall CCallWithTimeoutParams::DuplicateCompletionEvent(HANDLE *this, void *a2)
{
  HANDLE CurrentProcess; // rdi
  HANDLE v5; // rax

  CurrentProcess = GetCurrentProcess();
  v5 = GetCurrentProcess();
  if ( DuplicateHandle(v5, a2, CurrentProcess, this + 2, 0, 0, 2u) )
    return 0;
  else
    return ResultFromKnownLastError();
}
