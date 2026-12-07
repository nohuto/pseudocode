/*
 * XREFs of InetAcquireSpecificPortUnderLock
 * Callers:
 *     InetAcquirePort
 *     TcpBindEndpointRequestInspectComplete
 *     UdpBindEndpointRequestInspectComplete
 * Callees:
 *     __security_check_cookie
 *     CleanupAssignmentPerProcEndpointTable
 *     DereferenceAssignmentArray
 *     InitializeAssignmentArray
 *     InitializeAssignmentPerProcEndpointTable
 *     InsertEndpointInAssignment
 *     IsEmptyAssignment
 *     IsReusableAssignment
 *     McTemplateK0qqqqhhx_EtwWriteTransfer
 *     PtClientReservePortRange
 *     RemoveEndpointFromAssignment
 */

__int64 __fastcall InetAcquireSpecificPortUnderLock(
        __int64 a1,
        int a2,
        _KPROCESS *a3,
        _KTHREAD *a4,
        _WORD *a5,
        __int16 a6,
        __int64 a7,
        __int64 *a8,
        unsigned __int8 a9)
{
  char v9; // r14
  unsigned __int64 v11; // rbx
  __int64 *v12; // rax
  __int64 v13; // rdi
  __int64 v14; // r14
  __int16 v15; // r15
  char v16; // bp
  unsigned int *v17; // rsi
  unsigned int v18; // eax
  __int64 *v19; // r15
  int *v20; // rbp
  __int64 v21; // rax
  int v22; // esi
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rcx
  _KPROCESS *v28; // r14
  char ProcessSequenceNumber; // bp
  int ProcessId; // r9d
  int *v31; // r14
  __int64 v32; // rcx
  unsigned __int16 v34; // [rsp+20h] [rbp-C8h]
  int v35; // [rsp+50h] [rbp-98h] BYREF
  __int64 *v36; // [rsp+58h] [rbp-90h]
  __int64 v37; // [rsp+60h] [rbp-88h] BYREF
  int *v38; // [rsp+68h] [rbp-80h]
  PEPROCESS Process; // [rsp+70h] [rbp-78h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-70h] BYREF
  _KTHREAD *v41; // [rsp+90h] [rbp-58h] BYREF
  int v42; // [rsp+98h] [rbp-50h]

  v9 = 0;
  v36 = a8;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v11 = (unsigned __int16)__ROR2__(*a5, 8);
  v12 = *(__int64 **)(a1 + 136);
  v41 = a4;
  Process = a3;
  v35 = a2;
  v37 = a7;
  v38 = 0LL;
  while ( 1 )
  {
    if ( !v12 )
    {
      goto LABEL_6;
    }
    if ( (unsigned __int16)v11 <= *((_WORD *)v12 + 4) )
    {
      break;
    }
    if ( (unsigned __int16)v11 <= *((_WORD *)v12 + 5) )
    {
      goto LABEL_22;
    }
    v12 = (__int64 *)*v12;
  }
  if ( (unsigned __int16)v11 < *((_WORD *)v12 + 4) )
  {
LABEL_6:
    v13 = *(_QWORD *)(a1 + 8 * (v11 >> 8) + 224);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v13, &LockHandle);
    while ( *(_DWORD *)(v13 + 8) )
    {
      ;
    }
    v14 = 32LL * (unsigned __int8)v11;
    if ( !*(_WORD *)(v13 + 16) || (v20 = (int *)(v14 + *(_QWORD *)(v13 + 24)), IsEmptyAssignment((__int64)v20)) )
    {
      if ( !InitializeAssignmentArray(v13) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v19 = v36;
        LOBYTE(a2) = v35;
        v9 = 0;
        *a5 = 0;
        v22 = -1073741670;
        goto LABEL_24;
      }
      v15 = a6;
    }
    else
    {
      if ( a7 )
      {
        v21 = *(_QWORD *)(a7 + 16);
      }
      else
      {
        v21 = 0LL;
      }
      v15 = a6;
      v38 = v20;
      v22 = IsReusableAssignment(a1, v13, v20, v11, v35, Process, v41, a6, v21, &LockHandle);
      if ( v22 < 0 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v19 = v36;
        LOBYTE(a2) = v35;
        v9 = 0;
        *a5 = 0;
        goto LABEL_24;
      }
      if ( v20 )
      {
        v19 = v36;
        InsertEndpointInAssignment(a1, (__int64)v20, (__int64)v36, a9, a6, v37, v35);
LABEL_20:
        v9 = 1;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        LOBYTE(a2) = v35;
        v22 = 0;
        goto LABEL_24;
      }
    }
    v16 = v35;
    v17 = (unsigned int *)(v14 + *(_QWORD *)(v13 + 24));
    v38 = (int *)v17;
    v18 = *v17;
    if ( (v35 & 8) != 0 )
    {
      *v17 = v18 & 0xFFFFFFE0 | 2;
      InitializeAssignmentPerProcEndpointTable(v17);
    }
    else
    {
      *v17 = v18 & 0xFFFFFFE0;
    }
    v34 = v15;
    v19 = v36;
    InsertEndpointInAssignment(a1, (__int64)v17, (__int64)v36, a9, v34, v37, v16);
    ++*(_WORD *)(v13 + 16);
    RtlSetBit((PRTL_BITMAP)(a1 + 208), v11);
    goto LABEL_20;
  }
LABEL_22:
  if ( (v12[2] & 0x10) != 0 )
  {
    goto LABEL_6;
  }
  v19 = v36;
  v13 = 0LL;
  v22 = -1073741790;
  *a5 = 0;
LABEL_24:
  if ( PortTrackerEnabled && v9 )
  {
    v37 = 0LL;
    LOWORD(v35) = 0;
    HIDWORD(v41) = *(_DWORD *)(a1 + 104);
    v24 = 4;
    LOWORD(v41) = v11;
    WORD1(v41) = v11;
    if ( (a2 & 0x10) != 0 )
    {
      v24 = 8;
    }
    v42 = v24;
    v22 = PtClientReservePortRange((unsigned __int16 *)&v41, &v37, (unsigned __int16 *)&v35);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v13, &LockHandle);
    do
    {
      v27 = *(unsigned int *)(v13 + 8);
    }
    while ( (_DWORD)v27 );
    if ( v22 )
    {
      if ( unk_140236821 < 0 )
      {
        v28 = Process;
        if ( Process )
        {
          ProcessSequenceNumber = PsGetProcessSequenceNumber((__int64)Process);
          ProcessId = (unsigned int)PsGetProcessId(v28);
        }
        else
        {
          ProcessSequenceNumber = -1;
          ProcessId = -1;
        }
        McTemplateK0qqqqhhx_EtwWriteTransfer(
          v27,
          v25,
          v26,
          ProcessId,
          v22,
          v42,
          *(_DWORD *)(a1 + 104),
          v11,
          1,
          ProcessSequenceNumber);
      }
      v31 = v38;
      RemoveEndpointFromAssignment((__int64)v38, v19);
      if ( IsEmptyAssignment((__int64)v31) )
      {
        if ( (*v31 & 2) != 0 )
        {
          CleanupAssignmentPerProcEndpointTable(v32);
        }
        *v31 &= 0xFFFFFFE0;
        if ( (*(_WORD *)(v13 + 16))-- == 1 )
        {
          DereferenceAssignmentArray(v13);
        }
        RtlClearBit((PRTL_BITMAP)(a1 + 208), v11);
      }
      if ( v22 == -1073741801 || v22 == 258 )
      {
        v22 = -1073741670;
      }
      else
      {
        v22 = -1073741757;
      }
    }
    else
    {
      v19[1] = v37;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return (unsigned int)v22;
}
