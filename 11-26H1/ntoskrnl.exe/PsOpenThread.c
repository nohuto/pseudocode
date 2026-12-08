/*
 * XREFs of PsOpenThread
 * Callers:
 *     NtAlpcOpenSenderThread
 *     NtOpenThread
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwWrite
 *     ExRaiseDatatypeMisalignment
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     IoThreadToProcess
 *     memset_0
 *     ObfDereferenceObject
 *     ObOpenObjectByPointer
 *     ProbeForRead
 *     PsGetThreadId
 *     PsLookupProcessThreadByCid
 *     PsLookupThreadByThreadId
 *     PspIsTamperProtectedProcess
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     SeCreateAccessState
 *     SeDeleteAccessState
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall PsOpenThread(
        HANDLE *a1,
        int a2,
        PCOBJECT_ATTRIBUTES a3,
        _OWORD *a4,
        char a5,
        KPROCESSOR_MODE PreviousMode)
{
  __int64 ULong64FromUser; // rax
  bool v10; // r14
  ULONG v11; // r13d
  char v12; // al
  int v13; // r15d
  KPROCESSOR_MODE v14; // r14
  int v15; // edi
  PEPROCESS v16; // rax
  char v18; // [rsp+41h] [rbp-2F7h] BYREF
  KPROCESSOR_MODE v19; // [rsp+42h] [rbp-2F6h] BYREF
  PETHREAD Thread; // [rsp+48h] [rbp-2F0h] BYREF
  bool v21; // [rsp+50h] [rbp-2E8h]
  unsigned int v22; // [rsp+58h] [rbp-2E0h] BYREF
  HANDLE *v23; // [rsp+60h] [rbp-2D8h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-2D0h] BYREF
  HANDLE ThreadId[3]; // [rsp+70h] [rbp-2C8h] BYREF
  ULONG v26; // [rsp+88h] [rbp-2B0h]
  __int64 v27; // [rsp+90h] [rbp-2A8h]
  __int64 v28; // [rsp+98h] [rbp-2A0h] BYREF
  struct _ACCESS_STATE PassedAccessState; // [rsp+A0h] [rbp-298h] BYREF
  _QWORD v30[28]; // [rsp+140h] [rbp-1F8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+220h] [rbp-118h] BYREF
  HANDLE *v32; // [rsp+230h] [rbp-108h]
  __int64 v33; // [rsp+238h] [rbp-100h]
  HANDLE **v34; // [rsp+240h] [rbp-F8h]
  __int64 v35; // [rsp+248h] [rbp-F0h]
  unsigned int *v36; // [rsp+250h] [rbp-E8h]
  __int64 v37; // [rsp+258h] [rbp-E0h]
  struct _EVENT_DATA_DESCRIPTOR v38; // [rsp+260h] [rbp-D8h] BYREF
  unsigned int *v39; // [rsp+280h] [rbp-B8h]
  __int64 v40; // [rsp+288h] [rbp-B0h]
  HANDLE **v41; // [rsp+290h] [rbp-A8h]
  __int64 v42; // [rsp+298h] [rbp-A0h]
  HANDLE *p_Handle; // [rsp+2A0h] [rbp-98h]
  __int64 v44; // [rsp+2A8h] [rbp-90h]
  PETHREAD *p_Thread; // [rsp+2B0h] [rbp-88h]
  __int64 v46; // [rsp+2B8h] [rbp-80h]
  char *v47; // [rsp+2C0h] [rbp-78h]
  __int64 v48; // [rsp+2C8h] [rbp-70h]
  KPROCESSOR_MODE *v49; // [rsp+2D0h] [rbp-68h]
  __int64 v50; // [rsp+2D8h] [rbp-60h]
  __int64 *v51; // [rsp+2E0h] [rbp-58h]
  __int64 v52; // [rsp+2E8h] [rbp-50h]

  v23 = a1;
  Handle = 0LL;
  Thread = 0LL;
  *(_OWORD *)ThreadId = 0LL;
  memset_0(&PassedAccessState, 0, sizeof(PassedAccessState));
  memset_0(v30, 0, sizeof(v30));
  if ( a5 )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)a1);
    RtlWriteULong64ToUser(a1, ULong64FromUser);
    v27 = 1LL;
    ProbeForRead((volatile void *)a3, 1uLL, 4u);
    v10 = RtlReadULong64FromUser((__int64)&a3->ObjectName) != 0;
    v21 = v10;
    v11 = RtlReadULongFromUser(&a3->Attributes) & 0x1DF2;
    v26 = v11;
    if ( a4 )
    {
      if ( ((unsigned __int8)a4 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      RtlCopyFromUser(ThreadId, a4, 0x10uLL);
      v12 = 1;
    }
    else
    {
      v12 = 0;
    }
  }
  else
  {
    v10 = a3->ObjectName != 0LL;
    v11 = (PreviousMode != 0 ? 7666 : 73714) & a3->Attributes;
    if ( a4 )
    {
      *(_OWORD *)ThreadId = *a4;
      v12 = 1;
    }
    else
    {
      v12 = 0;
    }
  }
  if ( v10 || (v13 = 0, !v12) )
  {
    v15 = -1073741776;
  }
  else
  {
    v14 = PreviousMode;
    while ( 1 )
    {
      v15 = SeCreateAccessState(&PassedAccessState, v30, a2, (_DWORD *)PsThreadType + 19);
      if ( v15 < 0 )
      {
        break;
      }
      if ( (v11 & 0x400) != 0 && !v13 )
      {
        v14 = 1;
      }
      if ( !(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline()
        && SeSinglePrivilegeCheck(SeDebugPrivilege, v14) )
      {
        if ( (PassedAccessState.RemainingDesiredAccess & 0x2000000) != 0 )
        {
          PassedAccessState.PreviouslyGrantedAccess |= 0x1FFFFFu;
        }
        else
        {
          PassedAccessState.PreviouslyGrantedAccess |= PassedAccessState.RemainingDesiredAccess;
        }
        PassedAccessState.RemainingDesiredAccess = 0;
      }
      if ( ThreadId[0] )
      {
        v15 = PsLookupProcessThreadByCid((__int64)ThreadId, 0LL, &Thread);
        if ( v15 < 0 )
        {
          goto LABEL_24;
        }
      }
      else
      {
        v15 = PsLookupThreadByThreadId(ThreadId[1], &Thread);
        if ( v15 < 0 )
        {
LABEL_24:
          SeDeleteAccessState((__int64)&PassedAccessState);
          break;
        }
        ThreadId[0] = (HANDLE)Thread[1].CycleTime;
      }
      if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( SeSinglePrivilegeCheck(SeDebugPrivilege, v14) )
        {
          v16 = IoThreadToProcess(Thread);
          if ( !PspIsTamperProtectedProcess((__int64)v16) )
          {
            if ( (PassedAccessState.RemainingDesiredAccess & 0x2000000) != 0 )
            {
              PassedAccessState.PreviouslyGrantedAccess |= 0x1FFFFFu;
            }
            else
            {
              PassedAccessState.PreviouslyGrantedAccess |= PassedAccessState.RemainingDesiredAccess;
            }
            PassedAccessState.RemainingDesiredAccess = 0;
          }
        }
      }
      v14 = PreviousMode;
      v15 = ObOpenObjectByPointer(Thread, v11, &PassedAccessState, 0, (POBJECT_TYPE)PsThreadType, PreviousMode, &Handle);
      SeDeleteAccessState((__int64)&PassedAccessState);
      ObfDereferenceObject(Thread);
      if ( v15 >= 0 )
      {
        if ( a5 )
        {
          RtlWriteULong64ToUser(v23, (__int64)Handle);
        }
        else
        {
          *v23 = Handle;
        }
        if ( v13 && (unsigned int)dword_140E08560 > 5 && tlgKeywordOn((__int64)&dword_140E08560, 0x400000000000LL) )
        {
          v22 = (unsigned int)PsGetThreadId(Thread);
          v39 = &v22;
          v40 = 4LL;
          LODWORD(v23) = ThreadId[0];
          v41 = &v23;
          v42 = 4LL;
          LODWORD(Handle) = a2;
          p_Handle = &Handle;
          v44 = 4LL;
          LODWORD(Thread) = v11;
          p_Thread = &Thread;
          v46 = 4LL;
          v18 = a5;
          v47 = &v18;
          v48 = 1LL;
          v19 = PreviousMode;
          v49 = &v19;
          v50 = 1LL;
          v28 = 0x1000000LL;
          v51 = &v28;
          v52 = 8LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E08560,
            (unsigned __int8 *)&dword_1400556BC,
            0LL,
            0LL,
            9u,
            &v38);
        }
        break;
      }
      if ( (v11 & 0x400) == 0 || v15 != -1073741790 || v13 )
      {
        break;
      }
      v13 = 1;
    }
  }
  v22 = v15;
  LODWORD(v23) = a2;
  LODWORD(Handle) = ThreadId[1];
  LODWORD(Thread) = ThreadId[0];
  UserData.Ptr = (ULONGLONG)&Thread;
  *(_QWORD *)&UserData.Size = 4LL;
  v32 = &Handle;
  v33 = 4LL;
  v34 = &v23;
  v35 = 4LL;
  v36 = &v22;
  v37 = 4LL;
  EtwWrite(EtwApiCallsProvRegHandle, &KERNEL_AUDIT_API_OPENTHREAD, 0LL, 4u, &UserData);
  return (unsigned int)v15;
}
