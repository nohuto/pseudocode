/*
 * XREFs of SelectPortFromRange @ 0x1400F39B8
 * Callers:
 *     InetAcquirePortFromReservation @ 0x1400F35E4 (InetAcquirePortFromReservation.c)
 * Callees:
 *     IsReusableAssignment @ 0x140093750 (IsReusableAssignment.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     DereferenceAssignmentArray @ 0x1400C1B40 (DereferenceAssignmentArray.c)
 *     InsertEndpointInAssignment @ 0x1400F4B80 (InsertEndpointInAssignment.c)
 *     InitializeAssignmentArray @ 0x1400F4CF0 (InitializeAssignmentArray.c)
 *     PtClientReservePortRange @ 0x1400F4D50 (PtClientReservePortRange.c)
 *     IsEmptyAssignment @ 0x1400F4F90 (IsEmptyAssignment.c)
 *     RemoveEndpointFromAssignment @ 0x1400F4FC0 (RemoveEndpointFromAssignment.c)
 *     IsPortInExclusion @ 0x140101830 (IsPortInExclusion.c)
 *     McTemplateK0qqqqhhx_EtwWriteTransfer @ 0x140151EF4 (McTemplateK0qqqqhhx_EtwWriteTransfer.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x140156368 (InitializeAssignmentPerProcEndpointTable.c)
 *     CleanupAssignmentPerProcEndpointTable @ 0x1401567E8 (CleanupAssignmentPerProcEndpointTable.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall SelectPortFromRange(
        __int64 a1,
        int a2,
        struct _KPROCESS *a3,
        struct _KTHREAD *a4,
        __int64 a5,
        __int64 a6,
        volatile __int32 *a7,
        _WORD *a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        char a12)
{
  __int16 v14; // ax
  unsigned __int16 v15; // ax
  int v16; // edi
  char v18; // al
  __int64 v19; // r11
  char v20; // r8
  int v21; // edx
  int *v22; // r14
  __int64 v23; // rcx
  int v24; // r9d
  char v25; // r10
  _WORD *v26; // rdx
  int v27; // edx
  int v28; // ecx
  int v29; // r8d
  volatile __int32 v30; // r15d
  unsigned __int32 v31; // r15d
  unsigned int v32; // esi
  __int64 v33; // rax
  unsigned int v34; // edx
  struct _KPROCESS *v35; // r12
  char ProcessSequenceNumber; // r15
  unsigned int ProcessId; // r9d
  __int64 v38; // rbx
  int v39; // eax
  int v40; // r9d
  char v41; // al
  __int64 v42; // rcx
  char v44; // [rsp+50h] [rbp-79h]
  __int16 v45; // [rsp+54h] [rbp-75h] BYREF
  _WORD v46[2]; // [rsp+58h] [rbp-71h] BYREF
  int i; // [rsp+5Ch] [rbp-6Dh]
  __int64 v48; // [rsp+60h] [rbp-69h] BYREF
  unsigned int v49; // [rsp+68h] [rbp-61h]
  _WORD *v50; // [rsp+70h] [rbp-59h]
  __int64 v51; // [rsp+78h] [rbp-51h]
  int v52; // [rsp+80h] [rbp-49h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-41h] BYREF
  PEPROCESS Process; // [rsp+A0h] [rbp-29h]
  volatile __int32 *v55; // [rsp+A8h] [rbp-21h]
  struct _KTHREAD *v56; // [rsp+B0h] [rbp-19h]
  __int64 v57; // [rsp+B8h] [rbp-11h] BYREF
  int v58; // [rsp+C0h] [rbp-9h]

  v48 = a10;
  v51 = a11;
  v50 = a8;
  v14 = *a8;
  v56 = a4;
  Process = a3;
  v55 = a7;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v14 )
  {
    v15 = __ROR2__(v14, 8);
    if ( v15 < (unsigned __int16)a5 || v15 > (unsigned __int16)a6 )
      return (unsigned int)-1073741811;
    v49 = 1;
    v31 = 0;
    v32 = v15;
    v44 = 1;
  }
  else
  {
    v49 = (unsigned __int16)a6 - (unsigned __int16)a5 + 1;
    if ( (a2 & 4) != 0 )
    {
      v46[0] = 0;
      SystemPrng(v46, 2LL);
      v30 = v46[0];
    }
    else
    {
      v30 = *a7;
    }
    v31 = v30 - (unsigned __int16)a5;
    v44 = 0;
    v32 = (unsigned __int16)a5 + v31 % ((unsigned __int16)a6 - (unsigned int)(unsigned __int16)a5 + 1);
  }
  v38 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v32 >> 8) + 224);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v38, &LockHandle);
  while ( *(_DWORD *)(v38 + 8) )
    ;
  v18 = InitializeAssignmentArray(v38);
  LODWORD(v19) = 0;
  if ( !v18 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 3221225626LL;
  }
  v20 = v44;
  LOBYTE(v45) = 0;
  v21 = 0;
  v52 = a2 & 8;
  v16 = 0;
  for ( i = 0; ; v21 = i )
  {
    v22 = (int *)(*(_QWORD *)(v38 + 24) + 32LL * (unsigned __int8)v32);
    if ( v20 || (unsigned int)*v22 < 0x20 )
    {
      if ( (unsigned __int8)IsEmptyAssignment(*(_QWORD *)(v38 + 24) + 32LL * (unsigned __int8)v32) )
      {
        if ( v24 )
        {
          *v22 = *v22 & 0xFFFFFFE0 | 2;
          InitializeAssignmentPerProcEndpointTable(v23);
        }
        LOBYTE(v24) = a12;
        InsertEndpointInAssignment(a1, (_DWORD)v22, v51, v24, a9, v48, a2);
        v26 = v50;
        ++*(_WORD *)(v38 + 16);
        LODWORD(v19) = 0;
        if ( !*v26 )
          _InterlockedExchange(v55, v32);
        *v26 = __ROR2__(v32, 8);
      }
      else
      {
        if ( *v50 == (_WORD)v19 )
          goto LABEL_34;
        if ( v48 )
          v33 = *(_QWORD *)(v48 + 16);
        else
          v33 = v19;
        v39 = IsReusableAssignment(a1, v38, v22, v32, a2, Process, v56, a9, v33, &LockHandle);
        LODWORD(v19) = 0;
        v16 = v39;
        if ( v39 < 0 )
          goto LABEL_16;
        LOBYTE(v40) = a12;
        InsertEndpointInAssignment(a1, (_DWORD)v22, v51, v40, a9, v48, a2);
        LODWORD(v19) = 0;
        *v50 = __ROR2__(v32, 8);
      }
      v16 = 0;
LABEL_16:
      v21 = i;
      v20 = v44;
      v25 = v45;
      goto LABEL_17;
    }
    v25 = 1;
    LOBYTE(v45) = 1;
LABEL_17:
    if ( *v50 != (_WORD)v19 )
      goto LABEL_18;
LABEL_34:
    v34 = v21 + 1;
    i = v34;
    if ( v34 < v49 )
      goto LABEL_47;
    if ( v20 || v25 != 1 )
      break;
    v34 = v19;
    v44 = 1;
    i = v19;
    v20 = 1;
LABEL_47:
    v32 = (v34 + v31) % v49 + (unsigned __int16)a5;
    v57 = v32 >> 8;
    if ( v38 != *(_QWORD *)(a1 + 8 * v57 + 224) )
    {
      if ( *(_WORD *)(v38 + 16) == (_WORD)v19 )
        DereferenceAssignmentArray(v38);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v38 = *(_QWORD *)(a1 + 8 * v57 + 224);
      RtlAcquireWriteLock(v38, &LockHandle);
      v41 = InitializeAssignmentArray(v38);
      LODWORD(v19) = 0;
      if ( !v41 )
      {
        v16 = -1073741670;
        goto LABEL_18;
      }
      v20 = v44;
    }
  }
  v16 = -1073741303;
  if ( *(_WORD *)(v38 + 16) == (_WORD)v19 )
    DereferenceAssignmentArray(v38);
LABEL_18:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v16 >= 0 && PortTrackerEnabled )
  {
    HIDWORD(v57) = *(_DWORD *)(a1 + 104);
    v45 = 0;
    v48 = 0LL;
    LOWORD(v57) = v32;
    WORD1(v57) = v32;
    v58 = (a2 & 0x10) != 0 ? 8 : 4;
    v16 = PtClientReservePortRange(&v57, &v48, &v45);
    if ( v16 )
    {
      if ( byte_140236821 < 0 )
      {
        v35 = Process;
        if ( Process )
        {
          ProcessSequenceNumber = PsGetProcessSequenceNumber(Process);
          ProcessId = (unsigned int)PsGetProcessId(v35);
        }
        else
        {
          ProcessId = -1;
          ProcessSequenceNumber = -1;
        }
        McTemplateK0qqqqhhx_EtwWriteTransfer(
          v28,
          v27,
          v29,
          ProcessId,
          v16,
          v58,
          *(_DWORD *)(a1 + 104),
          v32,
          1,
          ProcessSequenceNumber);
      }
      RtlAcquireWriteLock(v38, &LockHandle);
      RemoveEndpointFromAssignment(v22, v51);
      if ( (unsigned __int8)IsEmptyAssignment(v22) )
      {
        if ( (*v22 & 2) != 0 )
          CleanupAssignmentPerProcEndpointTable(v42);
        *v22 &= 0xFFFFFFE0;
        if ( (*(_WORD *)(v38 + 16))-- == 1 )
          DereferenceAssignmentArray(v38);
        if ( !IsPortInExclusion(*(_QWORD *)(a1 + 136), (unsigned __int16)v32) )
          RtlClearBit((PRTL_BITMAP)(a1 + 208), v32);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v16 = -1073741670;
      *v50 = 0;
    }
    else
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v38, &LockHandle);
      while ( *(_DWORD *)(v38 + 8) )
        ;
      *(_QWORD *)(v51 + 8) = v48;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  return (unsigned int)v16;
}
