/*
 * XREFs of WaitForMultipleObjectsEx @ 0x180043B50
 * Callers:
 *     WaitForMultipleObjects @ 0x180043B30 (WaitForMultipleObjects.c)
 *     BasepSelectReadyChunk @ 0x180047028 (BasepSelectReadyChunk.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

DWORD __stdcall WaitForMultipleObjectsEx(
        DWORD nCount,
        const HANDLE *lpHandles,
        BOOL bWaitAll,
        DWORD dwMilliseconds,
        BOOL bAlertable)
{
  __int64 v5; // r12
  __int64 v7; // rbx
  struct _PEB *v8; // rcx
  char v9; // dl
  __int64 i; // rdi
  unsigned int v11; // r14d
  LARGE_INTEGER *Time; // r14
  NTSTATUS v13; // eax
  int v14; // edi
  _QWORD *p_MaximumLength; // rax
  void *v16; // rcx
  DWORD v17; // ebx
  struct _PEB *v19; // [rsp+38h] [rbp-2C0h]
  __int64 v21; // [rsp+50h] [rbp-2A8h] BYREF
  struct _RTL_CALLER_ALLOCATED_ACTIVATION_CONTEXT_STACK_FRAME_EXTENDED Frame; // [rsp+60h] [rbp-298h] BYREF
  _BYTE *v23; // [rsp+B0h] [rbp-248h]
  _BYTE v24[512]; // [rsp+C0h] [rbp-238h] BYREF

  v5 = dwMilliseconds;
  v7 = nCount;
  Frame.Size = 72LL;
  Frame.Format = 1;
  memset(&Frame.Frame, 0, 56);
  if ( bAlertable )
    RtlActivateActivationContextUnsafeFast(&Frame, 0LL);
  v8 = NtCurrentPeb();
  v19 = v8;
  v9 = 0;
  if ( (unsigned int)v7 > 0x40 )
  {
    v14 = -1073741811;
  }
  else
  {
    for ( i = 0LL; (unsigned int)i < (unsigned int)v7; i = (unsigned int)(i + 1) )
    {
      v11 = (unsigned int)lpHandles[i];
      if ( v11 >= 0xFFFFFFF4 && v11 <= 0xFFFFFFF6 )
      {
        if ( !v9 )
        {
          memcpy_0(v24, lpHandles, 8 * v7);
          lpHandles = (const HANDLE *)v24;
          v23 = v24;
          v9 = 1;
          v8 = v19;
        }
        p_MaximumLength = &v8->ProcessParameters->MaximumLength;
        if ( v11 == -10 )
        {
          v16 = (void *)p_MaximumLength[4];
        }
        else if ( v11 == -11 )
        {
          v16 = (void *)p_MaximumLength[5];
        }
        else
        {
          v16 = (void *)p_MaximumLength[6];
        }
        lpHandles[i] = v16;
        v8 = v19;
      }
    }
    if ( (_DWORD)v5 == -1 )
    {
      Time = 0LL;
    }
    else
    {
      v21 = -10000 * v5;
      Time = (LARGE_INTEGER *)&v21;
    }
    do
    {
      v13 = NtWaitForMultipleObjects(v7, (HANDLE *)lpHandles, (WAIT_TYPE)!bWaitAll, bAlertable, Time);
      v14 = v13;
    }
    while ( v13 >= 0 && bAlertable && v13 == 257 );
  }
  if ( bAlertable )
    RtlDeactivateActivationContextUnsafeFast(&Frame);
  if ( v14 >= 0 )
    return v14;
  v17 = -1;
  BaseSetLastNTError(v14);
  return v17;
}
