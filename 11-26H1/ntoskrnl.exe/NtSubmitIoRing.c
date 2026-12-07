/*
 * XREFs of NtSubmitIoRing
 * Callers:
 *     DifNtSubmitIoRingWrapper
 * Callees:
 *     IopExceptionFilter
 *     IopIoRingGetAvailableCqSlots
 *     IopIoRingSetupCompletionWait
 *     IopIoRingWaitForCompletionEvent
 *     IopProcessIoRingEntry
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     RtlReadULong64FromUser
 */

NTSTATUS NtSubmitIoRing(HANDLE IoRingHandle, ULONG Flags, ULONG WaitOperations, PLARGE_INTEGER Timeout)
{
  LARGE_INTEGER *p_ULong64FromUser; // r15
  KPROCESSOR_MODE PreviousMode; // si
  unsigned int *v7; // rdi
  char v8; // r13
  NTSTATUS v9; // esi
  unsigned int *v10; // r12
  unsigned int v11; // r14d
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  unsigned int v15; // eax
  unsigned int v16; // r14d
  char v17; // al
  unsigned int v18; // ebx
  int v19; // r13d
  unsigned __int64 v20; // rcx
  char v21; // [rsp+30h] [rbp-A8h] BYREF
  char v22; // [rsp+31h] [rbp-A7h] BYREF
  char v23; // [rsp+32h] [rbp-A6h]
  KPROCESSOR_MODE v24; // [rsp+33h] [rbp-A5h]
  PVOID Object; // [rsp+38h] [rbp-A0h] BYREF
  int v26; // [rsp+40h] [rbp-98h]
  unsigned int v27; // [rsp+44h] [rbp-94h]
  __int64 ULong64FromUser; // [rsp+48h] [rbp-90h] BYREF
  PLARGE_INTEGER v29; // [rsp+50h] [rbp-88h]
  _OWORD v30[7]; // [rsp+60h] [rbp-78h] BYREF
  char v31; // [rsp+E8h] [rbp+10h]

  v31 = Flags;
  p_ULong64FromUser = Timeout;
  v29 = Timeout;
  v26 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v24 = PreviousMode;
  v7 = 0LL;
  v8 = 0;
  ULong64FromUser = 0LL;
  v21 = 0;
  if ( (_WORD)Flags )
  {
    v9 = STATUS_IORING_REQUIRED_FLAG_NOT_SUPPORTED;
    goto LABEL_7;
  }
  if ( WaitOperations && Timeout && PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)Timeout);
    p_ULong64FromUser = (LARGE_INTEGER *)&ULong64FromUser;
    v29 = (PLARGE_INTEGER)&ULong64FromUser;
  }
  Object = 0LL;
  v9 = ObReferenceObjectByHandle(IoRingHandle, 0, IoRingObjectType, PreviousMode, &Object, 0LL);
  v7 = (unsigned int *)Object;
  if ( v9 >= 0 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)Object + 24, 1, 0) )
    {
      v9 = STATUS_IORING_SUBMIT_IN_PROGRESS;
    }
    else
    {
      v8 = 1;
      v23 = 1;
      v10 = (unsigned int *)*((_QWORD *)v7 + 8);
      LODWORD(Object) = v7[6];
      v27 = v10[1];
      v11 = v27 - *v10;
      if ( v11 > v7[5] )
      {
        v9 = STATUS_IORING_CORRUPT;
        goto LABEL_7;
      }
      if ( WaitOperations )
      {
        v9 = IopIoRingSetupCompletionWait((__int64)v7, v11, WaitOperations, 0, &v21);
        if ( v9 < 0 )
        {
          goto LABEL_7;
        }
      }
      else
      {
        v13 = *((_QWORD *)v7 + 14)
            + (unsigned int)(*(_DWORD *)(*((_QWORD *)v7 + 10) + 4LL) - **((_DWORD **)v7 + 10))
            - *((_QWORD *)v7 + 15);
        v14 = v7[7];
        if ( v13 < v14 )
        {
          v15 = v14 - v13;
        }
        else
        {
          v15 = 0;
        }
        if ( v11 > v15 && v11 > (unsigned int)IopIoRingGetAvailableCqSlots((__int64)v7) )
        {
          v9 = STATUS_IORING_COMPLETION_QUEUE_TOO_FULL;
          goto LABEL_7;
        }
      }
      v16 = *v10;
      v17 = 0;
      v22 = 0;
      if ( v16 != v27 )
      {
        v18 = v27;
        v19 = (int)Object;
        do
        {
          v20 = (unsigned __int64)(v19 & v16) << 6;
          v30[0] = *(_OWORD *)((char *)v10 + v20 + 16);
          v30[1] = *(_OWORD *)((char *)v10 + v20 + 32);
          v30[2] = *(_OWORD *)((char *)v10 + v20 + 48);
          v30[3] = *(_OWORD *)((char *)v10 + v20 + 64);
          *v10 = ++v16;
          IopProcessIoRingEntry((__int64)v7, v30, &v22);
        }
        while ( v16 != v18 );
        v17 = v22;
        p_ULong64FromUser = v29;
        v8 = v23;
      }
      if ( v21 )
      {
        if ( !v17 || (v9 = IopIoRingSetupCompletionWait((__int64)v7, 0, WaitOperations, 1, &v21), v9 >= 0) )
        {
          if ( v21 )
          {
            v9 = IopIoRingWaitForCompletionEvent((__int64)v7, v24, v31 & 1, p_ULong64FromUser);
          }
        }
      }
    }
  }
LABEL_7:
  if ( v8 )
  {
    _InterlockedExchange((volatile __int32 *)v7 + 24, 0);
  }
  if ( v7 )
  {
    ObfDereferenceObjectWithTag(v7, 'tlfD');
  }
  return v9;
}
