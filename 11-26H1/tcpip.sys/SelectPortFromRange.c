/*
 * XREFs of SelectPortFromRange
 * Callers:
 *     InetAcquirePortFromReservation
 * Callees:
 *     __security_check_cookie
 *     CleanupAssignmentPerProcEndpointTable
 *     DereferenceAssignmentArray
 *     InitializeAssignmentArray
 *     InitializeAssignmentPerProcEndpointTable
 *     InsertEndpointInAssignment
 *     IsEmptyAssignment
 *     IsPortInExclusion
 *     IsReusableAssignment
 *     McTemplateK0qqqqhhx_EtwWriteTransfer
 *     PtClientReservePortRange
 *     RemoveEndpointFromAssignment
 *     RtlAcquireWriteLock
 */

__int64 __fastcall SelectPortFromRange(
        __int64 a1,
        char a2,
        _KPROCESS *a3,
        _KTHREAD *a4,
        __int64 a5,
        __int64 a6,
        volatile __int32 *a7,
        _WORD *a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        unsigned __int8 a12)
{
  __int16 v14; // ax
  unsigned __int16 v15; // ax
  int v16; // edi
  char v18; // al
  __int64 v19; // r11
  char v20; // r8
  int v21; // edx
  int *v22; // r14
  _DWORD *v23; // rcx
  int v24; // r9d
  char v25; // r10
  _WORD *v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  volatile __int32 v30; // r15d
  unsigned __int32 v31; // r15d
  unsigned int v32; // esi
  __int64 v33; // rax
  unsigned int v34; // edx
  _KPROCESS *v35; // r12
  char ProcessSequenceNumber; // r15
  int ProcessId; // r9d
  __int64 v38; // rbx
  int v39; // eax
  char v40; // al
  __int64 v41; // rcx
  char v43; // [rsp+50h] [rbp-79h]
  unsigned __int16 v44; // [rsp+54h] [rbp-75h] BYREF
  _WORD v45[2]; // [rsp+58h] [rbp-71h] BYREF
  int i; // [rsp+5Ch] [rbp-6Dh]
  __int64 v47; // [rsp+60h] [rbp-69h] BYREF
  unsigned int v48; // [rsp+68h] [rbp-61h]
  _WORD *v49; // [rsp+70h] [rbp-59h]
  __int64 *v50; // [rsp+78h] [rbp-51h]
  int v51; // [rsp+80h] [rbp-49h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-41h] BYREF
  PEPROCESS Process; // [rsp+A0h] [rbp-29h]
  volatile __int32 *v54; // [rsp+A8h] [rbp-21h]
  _KTHREAD *v55; // [rsp+B0h] [rbp-19h]
  __int64 v56; // [rsp+B8h] [rbp-11h] BYREF
  int v57; // [rsp+C0h] [rbp-9h]

  v47 = a10;
  v50 = a11;
  v49 = a8;
  v14 = *a8;
  v55 = a4;
  Process = a3;
  v54 = a7;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v14 )
  {
    v15 = __ROR2__(v14, 8);
    if ( v15 < (unsigned __int16)a5 || v15 > (unsigned __int16)a6 )
    {
      return (unsigned int)-1073741811;
    }
    v48 = 1;
    v31 = 0;
    v32 = v15;
    v43 = 1;
  }
  else
  {
    v48 = (unsigned __int16)a6 - (unsigned __int16)a5 + 1;
    if ( (a2 & 4) != 0 )
    {
      v45[0] = 0;
      SystemPrng((__int64)v45, 2LL);
      v30 = v45[0];
    }
    else
    {
      v30 = *a7;
    }
    v31 = v30 - (unsigned __int16)a5;
    v43 = 0;
    v32 = (unsigned __int16)a5 + v31 % ((unsigned __int16)a6 - (unsigned int)(unsigned __int16)a5 + 1);
  }
  v38 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v32 >> 8) + 224);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v38, &LockHandle);
  while ( *(_DWORD *)(v38 + 8) )
  {
    ;
  }
  v18 = InitializeAssignmentArray(v38);
  LODWORD(v19) = 0;
  if ( !v18 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 3221225626LL;
  }
  v20 = v43;
  LOBYTE(v44) = 0;
  v21 = 0;
  v51 = a2 & 8;
  v16 = 0;
  for ( i = 0; ; v21 = i )
  {
    v22 = (int *)(*(_QWORD *)(v38 + 24) + 32LL * (unsigned __int8)v32);
    if ( v20 || (unsigned int)*v22 < 0x20 )
    {
      if ( IsEmptyAssignment(*(_QWORD *)(v38 + 24) + 32LL * (unsigned __int8)v32) )
      {
        if ( v24 )
        {
          *v22 = *v22 & 0xFFFFFFE0 | 2;
          InitializeAssignmentPerProcEndpointTable(v23);
        }
        InsertEndpointInAssignment(a1, (__int64)v22, (__int64)v50, a12, a9, v47, a2);
        v26 = v49;
        ++*(_WORD *)(v38 + 16);
        LODWORD(v19) = 0;
        if ( !*v26 )
        {
          _InterlockedExchange(v54, v32);
        }
        *v26 = __ROR2__(v32, 8);
      }
      else
      {
        if ( *v49 == (_WORD)v19 )
        {
          goto LABEL_34;
        }
        if ( v47 )
        {
          v33 = *(_QWORD *)(v47 + 16);
        }
        else
        {
          v33 = v19;
        }
        v39 = IsReusableAssignment(a1, v38, v22, v32, a2, Process, v55, a9, v33, &LockHandle);
        LODWORD(v19) = 0;
        v16 = v39;
        if ( v39 < 0 )
        {
          goto LABEL_16;
        }
        InsertEndpointInAssignment(a1, (__int64)v22, (__int64)v50, a12, a9, v47, a2);
        LODWORD(v19) = 0;
        *v49 = __ROR2__(v32, 8);
      }
      v16 = 0;
LABEL_16:
      v21 = i;
      v20 = v43;
      v25 = v44;
      goto LABEL_17;
    }
    v25 = 1;
    LOBYTE(v44) = 1;
LABEL_17:
    if ( *v49 != (_WORD)v19 )
    {
      goto LABEL_18;
    }
LABEL_34:
    v34 = v21 + 1;
    i = v34;
    if ( v34 < v48 )
    {
      goto LABEL_47;
    }
    if ( v20 || v25 != 1 )
    {
      break;
    }
    v34 = v19;
    v43 = 1;
    i = v19;
    v20 = 1;
LABEL_47:
    v32 = (v34 + v31) % v48 + (unsigned __int16)a5;
    v56 = v32 >> 8;
    if ( v38 != *(_QWORD *)(a1 + 8 * v56 + 224) )
    {
      if ( *(_WORD *)(v38 + 16) == (_WORD)v19 )
      {
        DereferenceAssignmentArray(v38);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v38 = *(_QWORD *)(a1 + 8 * v56 + 224);
      RtlAcquireWriteLock(v38, &LockHandle);
      v40 = InitializeAssignmentArray(v38);
      LODWORD(v19) = 0;
      if ( !v40 )
      {
        v16 = -1073741670;
        goto LABEL_18;
      }
      v20 = v43;
    }
  }
  v16 = -1073741303;
  if ( *(_WORD *)(v38 + 16) == (_WORD)v19 )
  {
    DereferenceAssignmentArray(v38);
  }
LABEL_18:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v16 >= 0 && PortTrackerEnabled )
  {
    HIDWORD(v56) = *(_DWORD *)(a1 + 104);
    v44 = 0;
    v47 = 0LL;
    LOWORD(v56) = v32;
    WORD1(v56) = v32;
    v57 = (a2 & 0x10) != 0 ? 8 : 4;
    v16 = PtClientReservePortRange((unsigned __int16 *)&v56, &v47, &v44);
    if ( v16 )
    {
      if ( unk_140236821 < 0 )
      {
        v35 = Process;
        if ( Process )
        {
          ProcessSequenceNumber = PsGetProcessSequenceNumber((__int64)Process);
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
          v57,
          *(_DWORD *)(a1 + 104),
          v32,
          1,
          ProcessSequenceNumber);
      }
      RtlAcquireWriteLock(v38, &LockHandle);
      RemoveEndpointFromAssignment((__int64)v22, v50);
      if ( IsEmptyAssignment((__int64)v22) )
      {
        if ( (*v22 & 2) != 0 )
        {
          CleanupAssignmentPerProcEndpointTable(v41);
        }
        *v22 &= 0xFFFFFFE0;
        if ( (*(_WORD *)(v38 + 16))-- == 1 )
        {
          DereferenceAssignmentArray(v38);
        }
        if ( !IsPortInExclusion(*(__int64 **)(a1 + 136), v32) )
        {
          RtlClearBit((PRTL_BITMAP)(a1 + 208), v32);
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v16 = -1073741670;
      *v49 = 0;
    }
    else
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v38, &LockHandle);
      while ( *(_DWORD *)(v38 + 8) )
      {
        ;
      }
      v50[1] = v47;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  return (unsigned int)v16;
}
