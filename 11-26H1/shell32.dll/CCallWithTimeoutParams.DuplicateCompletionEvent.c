/*
 * XREFs of ?DuplicateCompletionEvent@CCallWithTimeoutParams@@QEAAJPEAX@Z
 * Callers:
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z
 * Callees:
 *     ResultFromKnownLastError
 */

int __fastcall CCallWithTimeoutParams::DuplicateCompletionEvent(HANDLE *this, void *a2)
{
  HANDLE CurrentProcess; // rdi
  HANDLE v5; // rax

  CurrentProcess = GetCurrentProcess();
  v5 = GetCurrentProcess();
  if ( DuplicateHandle(v5, a2, CurrentProcess, this + 2, 0, 0, 2u) )
  {
    return 0;
  }
  else
  {
    return ResultFromKnownLastError();
  }
}
