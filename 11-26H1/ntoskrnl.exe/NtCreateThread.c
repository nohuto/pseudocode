/*
 * XREFs of NtCreateThread
 * Callers:
 *     DifNtCreateThreadWrapper
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ProbeForRead
 *     ProbeForWrite
 *     PspCreateThread
 *     RtlpSanitizeContextFlags
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtCreateThread(
        PHANDLE ThreadHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE ProcessHandle,
        PCLIENT_ID ClientId,
        PCONTEXT ThreadContext,
        PINITIAL_TEB InitialTeb,
        BOOLEAN CreateSuspended)
{
  PCONTEXT v9; // rbx
  NTSTATUS result; // eax
  char PreviousMode; // r15
  __int64 ULong64FromUser; // rax
  _OWORD *v13; // rax
  __int64 v14; // rcx
  _KPROCESS *Process; // rcx
  __int16 v16; // ax
  bool v17; // zf
  char v18; // al
  _QWORD v22[2]; // [rsp+B0h] [rbp-588h] BYREF
  __int128 v23; // [rsp+C0h] [rbp-578h]
  PVOID StackAllocationBase; // [rsp+D0h] [rbp-568h]
  __int128 v25; // [rsp+D8h] [rbp-560h]
  PVOID v26; // [rsp+E8h] [rbp-550h]
  _BYTE v27[32]; // [rsp+100h] [rbp-538h] BYREF
  _BYTE v28[152]; // [rsp+120h] [rbp-518h] BYREF
  unsigned __int64 v29; // [rsp+1B8h] [rbp-480h]

  v9 = ThreadContext;
  memset_0(v22, 0, 0x48uLL);
  memset(v27, 0, 25);
  if ( !ThreadContext )
  {
    return STATUS_INVALID_PARAMETER;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)ThreadHandle);
    RtlWriteULong64ToUser(ThreadHandle, ULong64FromUser);
    if ( ClientId )
    {
      ProbeForWrite(ClientId, 0x10uLL, 4u);
    }
    ProbeForRead(ThreadContext, 1uLL, 0x10u);
    v13 = v28;
    v14 = 9LL;
    do
    {
      *v13 = *(_OWORD *)&v9->P1Home;
      v13[1] = *(_OWORD *)&v9->P3Home;
      v13[2] = *(_OWORD *)&v9->P5Home;
      v13[3] = *(_OWORD *)&v9->ContextFlags;
      v13[4] = *(_OWORD *)&v9->SegGs;
      v13[5] = *(_OWORD *)&v9->Dr1;
      v13[6] = *(_OWORD *)&v9->Dr3;
      v13[7] = *(_OWORD *)&v9->Dr7;
      v13 += 8;
      v9 = (PCONTEXT)((char *)v9 + 128);
      --v14;
    }
    while ( v14 );
    *v13 = *(_OWORD *)&v9->P1Home;
    v13[1] = *(_OWORD *)&v9->P3Home;
    v13[2] = *(_OWORD *)&v9->P5Home;
    v13[3] = *(_OWORD *)&v9->ContextFlags;
    v13[4] = *(_OWORD *)&v9->SegGs;
    v9 = (PCONTEXT)v28;
    v29 = (v29 & 0xFFFFFFFFFFFFFFF0uLL) - 40;
    ProbeForRead(InitialTeb, 1uLL, 4u);
  }
  result = RtlpSanitizeContextFlags(&v9->ContextFlags, PreviousMode);
  if ( result >= 0 )
  {
    v9->ContextFlags &= 0x10001Fu;
    *ThreadHandle = 0LL;
    if ( InitialTeb->OldInitialTeb.OldStackBase || InitialTeb->OldInitialTeb.OldStackLimit )
    {
      return STATUS_NOT_SUPPORTED;
    }
    else
    {
      v22[0] = InitialTeb->OldInitialTeb.OldStackBase;
      v22[1] = 0LL;
      v23 = *(_OWORD *)&InitialTeb->StackBase;
      StackAllocationBase = InitialTeb->StackAllocationBase;
      if ( StackAllocationBase )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( Process[1].ReadyTime )
        {
          v16 = WORD2(Process[3].PerProcessorCycleTimes);
          if ( v16 == 332 || (v17 = v16 == 452, v18 = 0, v17) )
          {
            v18 = 1;
          }
          if ( v18 )
          {
            v26 = StackAllocationBase;
            v25 = v23;
            StackAllocationBase = 0LL;
            v23 = 0LL;
          }
        }
        v27[0] = 1;
        return PspCreateThread(
                 (__int64)ThreadHandle,
                 DesiredAccess,
                 (volatile void *)ObjectAttributes,
                 (ULONG_PTR)ProcessHandle,
                 0LL,
                 0LL,
                 ClientId,
                 (__int64)v9,
                 (__int64)v22,
                 CreateSuspended == 1,
                 0LL,
                 0LL,
                 (__int64)v27);
      }
      else
      {
        return STATUS_INVALID_PARAMETER;
      }
    }
  }
  return result;
}
