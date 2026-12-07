/*
 * XREFs of NtQueryWnfStateData
 * Callers:
 *     DifNtQueryWnfStateDataWrapper
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     ExpCaptureWnfStateName
 *     ExpWnfCaptureScopeInstanceId
 *     ExpWnfCheckCrossScopeAccess
 *     ExpWnfCreateNameInstance
 *     ExpWnfLookupNameInstance
 *     ExpWnfLookupPermanentName
 *     ExpWnfReadStateData
 *     ExpWnfResolveScopeInstance
 *     ExpWnfValidatePubSubPreconditions
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 *     ProbeForWrite
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtQueryWnfStateData(
        PCWNF_STATE_NAME StateName,
        PCWNF_TYPE_ID TypeId,
        PCSID ExplicitScope,
        PWNF_CHANGE_STAMP ChangeStamp,
        PVOID Buffer,
        PULONG BufferLength)
{
  unsigned int *v6; // r12
  struct _KTHREAD *CurrentThread; // rax
  char PreviousMode; // r15
  __int64 v10; // r14
  NTSTATUS StateData; // esi
  __int64 v12; // r8
  ULONG ULongFromUser; // ebx
  int v14; // eax
  int v15; // eax
  unsigned __int64 v16; // rbx
  NTSTATUS v17; // r12d
  struct _KTHREAD *v18; // r8
  PEPROCESS Process; // rcx
  int v20; // eax
  int v21; // r14d
  int v22; // r14d
  void *v24; // rcx
  ULONG v25; // edx
  PVOID v26; // r12
  _EX_RUNDOWN_REF *v27; // [rsp+40h] [rbp-D8h] BYREF
  ULONG v28; // [rsp+48h] [rbp-D0h]
  PVOID P; // [rsp+50h] [rbp-C8h] BYREF
  SID *v30; // [rsp+58h] [rbp-C0h]
  unsigned int *v31; // [rsp+60h] [rbp-B8h]
  int v32[2]; // [rsp+68h] [rbp-B0h] BYREF
  unsigned __int64 v33; // [rsp+70h] [rbp-A8h] BYREF
  ULONG v34; // [rsp+78h] [rbp-A0h]
  __int128 *p_Destination; // [rsp+88h] [rbp-90h]
  void *Buf1; // [rsp+90h] [rbp-88h] BYREF
  volatile void *Address; // [rsp+98h] [rbp-80h]
  __int128 Object; // [rsp+A0h] [rbp-78h] BYREF
  int v39; // [rsp+B0h] [rbp-68h]
  __int128 *v40; // [rsp+B8h] [rbp-60h]
  __int128 Destination; // [rsp+C0h] [rbp-58h] BYREF

  v6 = ChangeStamp;
  v31 = ChangeStamp;
  v30 = (SID *)ExplicitScope;
  Address = Buffer;
  v33 = 0LL;
  Destination = 0LL;
  v34 = 0;
  Buf1 = 0LL;
  Object = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  P = 0LL;
  *(_QWORD *)v32 = 0LL;
  v27 = 0LL;
  LODWORD(v10) = 0;
  p_Destination = 0LL;
  Object = 0LL;
  StateData = ExpCaptureWnfStateName((volatile void *)StateName, &v33, PreviousMode);
  if ( StateData >= 0 )
  {
    if ( TypeId )
    {
      if ( PreviousMode )
      {
        RtlCopyFromUser(&Destination, (volatile void *)TypeId, 0x10uLL);
      }
      else
      {
        RtlCopyVolatileMemory(&Destination, TypeId, 0x10uLL);
      }
      p_Destination = &Destination;
      v40 = &Destination;
      v6 = v31;
    }
    if ( PreviousMode )
    {
      ULongFromUser = RtlReadULongFromUser(BufferLength);
      v28 = ULongFromUser;
    }
    else
    {
      ULongFromUser = *BufferLength;
      v28 = *BufferLength;
    }
    v34 = ULongFromUser;
    if ( PreviousMode )
    {
      v14 = RtlReadULongFromUser(v6);
      RtlWriteULongToUser(v6, v14);
      v15 = RtlReadULongFromUser(BufferLength);
      RtlWriteULongToUser(BufferLength, v15);
      ProbeForWrite(Address, ULongFromUser, 1u);
    }
    v16 = v33;
    v33 = (v33 >> 4) & 3;
    v39 = v33;
    v10 = (v16 >> 6) & 0xF;
    LOBYTE(v12) = PreviousMode;
    StateData = ExpWnfCaptureScopeInstanceId(
                  (v16 >> 6) & 0xF,
                  (unsigned int *)&v30->Revision,
                  v12,
                  &Buf1,
                  (__int64 **)&Object);
    if ( StateData >= 0 )
    {
      if ( PreviousMode )
      {
        v17 = 0;
        if ( v30 )
        {
          StateData = ExpWnfCheckCrossScopeAccess(v16);
          if ( StateData < 0 )
          {
            goto LABEL_32;
          }
        }
      }
      else
      {
        v17 = STATUS_WAIT_1;
      }
      if ( PreviousMode )
      {
        v18 = KeGetCurrentThread();
        Process = v18->ApcState.Process;
      }
      else
      {
        v18 = 0LL;
        Process = PsInitialSystemProcess;
      }
      v30 = (SID *)Process;
      StateData = ExpWnfResolveScopeInstance(
                    (_EX_RUNDOWN_REF **)v32,
                    (__int64)Process,
                    (__int64)v18,
                    (v16 >> 6) & 0xF,
                    (__int64 *)Buf1);
      if ( StateData >= 0 )
      {
        v20 = ExpWnfLookupNameInstance(*(__int64 *)v32, v16, &v27);
        StateData = v20;
        if ( v20 != -1073741772 || (_DWORD)v33 == 3 )
        {
          if ( v20 < 0 )
          {
            goto LABEL_32;
          }
          StateData = ExpWnfValidatePubSubPreconditions(1u, (__int64)&v27[7], 0, p_Destination, v17);
          if ( StateData < 0 )
          {
            goto LABEL_32;
          }
        }
        else
        {
          StateData = ExpWnfLookupPermanentName(v16, (PSECURITY_DESCRIPTOR **)&P);
          if ( StateData < 0 )
          {
            goto LABEL_32;
          }
          StateData = ExpWnfValidatePubSubPreconditions(1u, (__int64)P, 0, p_Destination, v17);
          if ( StateData < 0 )
          {
            goto LABEL_32;
          }
          if ( (_DWORD)v10 == 5 || (v16 & 0x400) != 0 )
          {
            v26 = P;
            StateData = ExpWnfCreateNameInstance(*(__int64 *)v32, v16, (__int64)P, (unsigned __int64)v30, &v27);
            ExFreePoolWithTag(v26, ' fnW');
            P = 0LL;
            if ( StateData < 0 )
            {
              goto LABEL_32;
            }
          }
        }
        if ( v27 )
        {
          StateData = ExpWnfReadStateData(
                        (__int64)v27,
                        PreviousMode,
                        (int *)v31,
                        (struct _KLOCK_ENTRIES *)Address,
                        v28,
                        (int *)BufferLength);
        }
        else
        {
          if ( PreviousMode )
          {
            RtlWriteULongToUser(v31, 0);
          }
          else
          {
            *v31 = 0;
          }
          if ( PreviousMode )
          {
            RtlWriteULongToUser(BufferLength, 0);
          }
          else
          {
            *BufferLength = 0;
          }
          StateData = 0;
        }
      }
    }
  }
LABEL_32:
  if ( v27 )
  {
    ExReleaseRundownProtection_0(v27 + 1);
  }
  if ( *(_QWORD *)v32 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)v32 + 8LL));
  }
  if ( P )
  {
    ExFreePoolWithTag(P, ' fnW');
  }
  KeLeaveCriticalRegion();
  v21 = v10 - 1;
  if ( !v21 )
  {
    v24 = (void *)Object;
    if ( !(_QWORD)Object )
    {
      return StateData;
    }
    v25 = 2035381072;
    goto LABEL_44;
  }
  v22 = v21 - 1;
  if ( v22 )
  {
    if ( v22 == 1 )
    {
      v24 = (void *)Object;
      if ( (_QWORD)Object )
      {
        v25 = 543583831;
LABEL_44:
        ObfDereferenceObjectWithTag(v24, v25);
      }
    }
  }
  else if ( (_QWORD)Object && PreviousMode == 1 )
  {
    ExFreePoolWithTag((PVOID)Object, 0);
  }
  return StateData;
}
