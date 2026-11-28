/*
 * XREFs of InetAcquireSpecificPortUnderLock @ 0x140063EE0
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x140061A70 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x140063050 (TcpBindEndpointRequestInspectComplete.c)
 *     InetAcquirePort @ 0x1401381BC (InetAcquirePort.c)
 * Callees:
 *     IsReusableAssignment @ 0x140093750 (IsReusableAssignment.c)
 *     DereferenceAssignmentArray @ 0x1400C1B40 (DereferenceAssignmentArray.c)
 *     InsertEndpointInAssignment @ 0x1400F4B80 (InsertEndpointInAssignment.c)
 *     InitializeAssignmentArray @ 0x1400F4CF0 (InitializeAssignmentArray.c)
 *     PtClientReservePortRange @ 0x1400F4D50 (PtClientReservePortRange.c)
 *     IsEmptyAssignment @ 0x1400F4F90 (IsEmptyAssignment.c)
 *     RemoveEndpointFromAssignment @ 0x1400F4FC0 (RemoveEndpointFromAssignment.c)
 *     McTemplateK0qqqqhhx_EtwWriteTransfer @ 0x140151EF4 (McTemplateK0qqqqhhx_EtwWriteTransfer.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x140156368 (InitializeAssignmentPerProcEndpointTable.c)
 *     CleanupAssignmentPerProcEndpointTable @ 0x1401567E8 (CleanupAssignmentPerProcEndpointTable.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall InetAcquireSpecificPortUnderLock(
        __int64 a1,
        int a2,
        struct _KPROCESS *a3,
        __int64 a4,
        _WORD *a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        unsigned __int8 a9)
{
  char v9; // r14
  unsigned __int64 v11; // rbx
  __int64 *v12; // rax
  __int64 v13; // rdi
  __int64 v14; // r14
  __int16 v15; // r15
  int v16; // ebp
  unsigned int *v17; // rsi
  unsigned int v18; // eax
  __int64 v19; // r15
  __int64 v20; // rbp
  __int64 v21; // rax
  int v22; // esi
  int v24; // eax
  int v25; // edx
  int v26; // r8d
  int v27; // ecx
  struct _KPROCESS *v28; // r14
  char ProcessSequenceNumber; // bp
  unsigned int ProcessId; // r9d
  _DWORD *v31; // r14
  __int16 v33; // [rsp+20h] [rbp-C8h]
  int v34; // [rsp+50h] [rbp-98h] BYREF
  __int64 v35; // [rsp+58h] [rbp-90h]
  __int64 v36; // [rsp+60h] [rbp-88h] BYREF
  _DWORD *v37; // [rsp+68h] [rbp-80h]
  PEPROCESS Process; // [rsp+70h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-70h] BYREF
  __int64 v40; // [rsp+90h] [rbp-58h] BYREF
  int v41; // [rsp+98h] [rbp-50h]

  v9 = 0;
  v35 = a8;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v11 = (unsigned __int16)__ROR2__(*a5, 8);
  v12 = *(__int64 **)(a1 + 136);
  v40 = a4;
  Process = a3;
  v34 = a2;
  v36 = a7;
  v37 = 0LL;
  while ( 1 )
  {
    if ( !v12 )
      goto LABEL_6;
    if ( (unsigned __int16)v11 <= *((_WORD *)v12 + 4) )
      break;
    if ( (unsigned __int16)v11 <= *((_WORD *)v12 + 5) )
      goto LABEL_22;
    v12 = (__int64 *)*v12;
  }
  if ( (unsigned __int16)v11 < *((_WORD *)v12 + 4) )
  {
LABEL_6:
    v13 = *(_QWORD *)(a1 + 8 * (v11 >> 8) + 224);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v13, &LockHandle);
    while ( *(_DWORD *)(v13 + 8) )
      ;
    v14 = 32LL * (unsigned __int8)v11;
    if ( !*(_WORD *)(v13 + 16) || (v20 = v14 + *(_QWORD *)(v13 + 24), (unsigned __int8)IsEmptyAssignment(v20)) )
    {
      if ( !(unsigned __int8)InitializeAssignmentArray(v13) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v19 = v35;
        LOBYTE(a2) = v34;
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
        v21 = *(_QWORD *)(a7 + 16);
      else
        v21 = 0LL;
      v15 = a6;
      v37 = (_DWORD *)v20;
      v22 = IsReusableAssignment(a1, v13, v20, v11, v34, (__int64)Process, v40, a6, v21, (__int64)&LockHandle);
      if ( v22 < 0 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v19 = v35;
        LOBYTE(a2) = v34;
        v9 = 0;
        *a5 = 0;
        goto LABEL_24;
      }
      if ( v20 )
      {
        v19 = v35;
        InsertEndpointInAssignment(a1, v20, v35, a9, a6, v36, v34);
LABEL_20:
        v9 = 1;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        LOBYTE(a2) = v34;
        v22 = 0;
        goto LABEL_24;
      }
    }
    v16 = v34;
    v17 = (unsigned int *)(v14 + *(_QWORD *)(v13 + 24));
    v37 = v17;
    v18 = *v17;
    if ( (v34 & 8) != 0 )
    {
      *v17 = v18 & 0xFFFFFFE0 | 2;
      InitializeAssignmentPerProcEndpointTable(v17);
    }
    else
    {
      *v17 = v18 & 0xFFFFFFE0;
    }
    v33 = v15;
    v19 = v35;
    InsertEndpointInAssignment(a1, (_DWORD)v17, v35, a9, v33, v36, v16);
    ++*(_WORD *)(v13 + 16);
    RtlSetBit((PRTL_BITMAP)(a1 + 208), v11);
    goto LABEL_20;
  }
LABEL_22:
  if ( (v12[2] & 0x10) != 0 )
    goto LABEL_6;
  v19 = v35;
  v13 = 0LL;
  v22 = -1073741790;
  *a5 = 0;
LABEL_24:
  if ( PortTrackerEnabled && v9 )
  {
    v36 = 0LL;
    LOWORD(v34) = 0;
    HIDWORD(v40) = *(_DWORD *)(a1 + 104);
    v24 = 4;
    LOWORD(v40) = v11;
    WORD1(v40) = v11;
    if ( (a2 & 0x10) != 0 )
      v24 = 8;
    v41 = v24;
    v22 = PtClientReservePortRange(&v40, &v36, &v34);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v13, &LockHandle);
    do
      v27 = *(_DWORD *)(v13 + 8);
    while ( v27 );
    if ( v22 )
    {
      if ( byte_140236821 < 0 )
      {
        v28 = Process;
        if ( Process )
        {
          ProcessSequenceNumber = PsGetProcessSequenceNumber(Process);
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
          v41,
          *(_DWORD *)(a1 + 104),
          v11,
          1,
          ProcessSequenceNumber);
      }
      v31 = v37;
      RemoveEndpointFromAssignment(v37, v19);
      if ( (unsigned __int8)IsEmptyAssignment(v31) )
      {
        if ( (*v31 & 2) != 0 )
          CleanupAssignmentPerProcEndpointTable();
        *v31 &= 0xFFFFFFE0;
        if ( (*(_WORD *)(v13 + 16))-- == 1 )
          DereferenceAssignmentArray(v13);
        RtlClearBit((PRTL_BITMAP)(a1 + 208), v11);
      }
      if ( v22 == -1073741801 || v22 == 258 )
        v22 = -1073741670;
      else
        v22 = -1073741757;
    }
    else
    {
      *(_QWORD *)(v19 + 8) = v36;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return (unsigned int)v22;
}
