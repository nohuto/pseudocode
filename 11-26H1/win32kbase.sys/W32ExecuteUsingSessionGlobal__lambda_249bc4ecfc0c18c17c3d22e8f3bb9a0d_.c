/*
 * XREFs of W32ExecuteUsingSessionGlobal__lambda_249bc4ecfc0c18c17c3d22e8f3bb9a0d___
 * Callers:
 *     Win32FreePoolWithSessionHint
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall W32ExecuteUsingSessionGlobal__lambda_249bc4ecfc0c18c17c3d22e8f3bb9a0d_(
        unsigned int a1,
        _DWORD ***a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  __int64 ReferencedSessionProcessWithTag; // rax
  void *v8; // rdi
  __int64 UserSessionState; // rax
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  if ( a1 == (unsigned int)W32GetCurrentWin32kSessionId() )
  {
    UserSessionState = W32GetUserSessionState(v5, v4);
    NSInstrumentation::CLeakTrackingAllocator::Free(
      (NSInstrumentation::CLeakTrackingAllocator *)(UserSessionState + 73296),
      **a2);
    return 0LL;
  }
  else
  {
    v11 = 0LL;
    v6 = -1073741811;
    ReferencedSessionProcessWithTag = W32GetReferencedSessionProcessWithTag(a1, 1198682965LL, (__int64)&v11);
    v8 = (void *)ReferencedSessionProcessWithTag;
    if ( ReferencedSessionProcessWithTag )
    {
      v6 = PsAcquireProcessExitSynchronization(ReferencedSessionProcessWithTag);
      if ( v6 >= 0 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(
          (NSInstrumentation::CLeakTrackingAllocator *)(v11 + 73296),
          **a2);
        v6 = 0;
        PsReleaseProcessExitSynchronization((__int64)v8);
      }
      ObfDereferenceObjectWithTag(v8, 'GrsU');
    }
    return (unsigned int)v6;
  }
}
