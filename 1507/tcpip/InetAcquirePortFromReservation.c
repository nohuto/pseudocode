/*
 * XREFs of InetAcquirePortFromReservation @ 0x1C007B6DC
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C002E694 (TcpResolveConnectRequestToPorts.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0033E50 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00363C0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0058860 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C011F908 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     InsertEndpointToPerProcEndpointTable @ 0x1C0058BD8 (InsertEndpointToPerProcEndpointTable.c)
 *     IsEmptyAssignment @ 0x1C005DB44 (IsEmptyAssignment.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     InitializeAssignmentArray @ 0x1C007B9E0 (InitializeAssignmentArray.c)
 *     IsPortInExclusion @ 0x1C007BA40 (IsPortInExclusion.c)
 *     VerifyAccessToExclusion @ 0x1C007BAD8 (VerifyAccessToExclusion.c)
 *     FindExclusion @ 0x1C007BB3C (FindExclusion.c)
 *     IsReusableAssignment @ 0x1C007CEF8 (IsReusableAssignment.c)
 *     InsertEndpointInAssignment @ 0x1C007D510 (InsertEndpointInAssignment.c)
 *     InetGetRandomRngNumber @ 0x1C0118900 (InetGetRandomRngNumber.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x1C018E1B8 (InitializeAssignmentPerProcEndpointTable.c)
 */

__int64 __fastcall InetAcquirePortFromReservation(
        PERESOURCE Resource,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        _WORD *a6,
        __int16 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        unsigned __int8 a11)
{
  char v12; // di
  __int64 Exclusion; // rax
  struct _ERESOURCE *v16; // rcx
  __int64 v17; // rbp
  int v18; // ebx
  __int64 v19; // rdx
  unsigned __int16 v20; // dx
  unsigned int v21; // r15d
  unsigned int v22; // r12d
  unsigned __int32 v23; // edi
  __int64 v24; // r14
  __int64 v25; // r13
  char v26; // al
  __int64 v27; // r8
  __int64 v28; // r10
  int v29; // r11d
  __int64 v30; // rcx
  __int64 v31; // r14
  char v32; // r9
  int v33; // eax
  unsigned int v34; // eax
  __int64 v35; // rax
  __int64 v37; // rax
  int v38; // eax
  int v39; // edx
  int v40; // eax
  KIRQL v41; // bl
  unsigned int v42; // eax
  unsigned int v43; // edx
  char v44; // al
  char v45; // [rsp+60h] [rbp-68h]
  int v46; // [rsp+64h] [rbp-64h]
  __int64 v47; // [rsp+68h] [rbp-60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-58h] BYREF
  char v49; // [rsp+D0h] [rbp+8h]

  v12 = a3;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(Resource, 1u);
  Exclusion = FindExclusion(Resource, a2);
  v17 = Exclusion;
  if ( !Exclusion || (*(_BYTE *)(Exclusion + 16) & 2) == 0 )
  {
    ExReleaseResourceLite(v16);
    KeLeaveCriticalRegion();
    return 3221225485LL;
  }
  v18 = VerifyAccessToExclusion(v16, Exclusion, a4);
  if ( v18 < 0 )
    goto LABEL_23;
  v19 = (unsigned __int16)*a6;
  if ( (_WORD)v19 )
  {
    LOWORD(v19) = __ROR2__(v19, 8);
    if ( !IsPortInExclusion(Resource, v19) )
    {
      v18 = -1073741811;
      goto LABEL_23;
    }
    v46 = 0;
    v21 = 0;
    v22 = 0;
    v23 = v20;
    v49 = 1;
  }
  else
  {
    v40 = *(unsigned __int16 *)(v17 + 8);
    v46 = 0;
    v21 = *(unsigned __int16 *)(v17 + 10) - v40 + 1;
    if ( (v12 & 4) != 0 )
    {
      v41 = KeAcquireSpinLockRaiseToDpc(&Resource[26].SpinLock);
      v22 = (unsigned __int16)InetGetRandomRngNumber(&Resource[21].SpinLock) - *(unsigned __int16 *)(v17 + 8);
      KeReleaseSpinLock(&Resource[26].SpinLock, v41);
    }
    else
    {
      v22 = *(_DWORD *)(v17 + 20) - v40;
    }
    v49 = 0;
    v23 = v22 % v21 + *(unsigned __int16 *)(v17 + 8);
  }
  v24 = (unsigned __int8)v23;
  v25 = *((_QWORD *)&Resource[2].ActiveCount + ((unsigned __int64)v23 >> 8));
  RtlAcquireWriteLock(v25, &LockHandle);
  v26 = InitializeAssignmentArray(v25);
  LODWORD(v28) = 0;
  if ( !v26 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v18 = -1073741670;
    goto LABEL_23;
  }
  v18 = 0;
  v45 = 0;
  while ( 2 )
  {
    LOBYTE(v27) = v49;
    v29 = 1;
    do
    {
      v30 = 3 * v24;
      v31 = *(_QWORD *)(v25 + 24) + 24 * v24;
      if ( (_BYTE)v27 || (*(_DWORD *)v31 & 0xFFFFFFE0) == 0 )
      {
        if ( IsEmptyAssignment(v30, v31, v27) )
        {
          if ( (a3 & 8) != 0 )
          {
            *(_DWORD *)v31 = *(_DWORD *)v31 & 0xFFFFFFE0 | 0x12;
            InitializeAssignmentPerProcEndpointTable(v31);
          }
          else
          {
            v33 = *(_DWORD *)v31;
            if ( (a3 & 2) != 0 )
              v34 = v33 & 0xFFFFFFE0 | 3;
            else
              v34 = v33 & 0xFFFFFFE0 | 2;
            *(_DWORD *)v31 = v34;
          }
          *(_QWORD *)a10 = *(_QWORD *)(v31 + 8);
          *(_QWORD *)(v31 + 8) = a10 | a11;
          InsertEndpointToPerProcEndpointTable(v31, a10);
          v35 = *(_QWORD *)a10;
          LODWORD(v28) = 0;
          if ( *(_QWORD *)a10 && (v35 & 3) == 0 )
            *(_QWORD *)((v35 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = a10;
          v29 = 1;
          _InterlockedAdd((volatile signed __int32 *)(v17 + 24), 1u);
          ++*(_WORD *)(v25 + 16);
          if ( !*a6 )
            _InterlockedExchange((volatile __int32 *)(v17 + 20), v23);
          *a6 = __ROR2__(v23, 8);
          v18 = 0;
        }
        else
        {
          if ( *a6 == (_WORD)v28 )
            goto LABEL_43;
          if ( a9 )
            v37 = *(_QWORD *)(a9 + 16);
          else
            v37 = v28;
          v38 = IsReusableAssignment((_DWORD)Resource, v25, v31, v23, a3, a4, a5, a7, a8, v37, (__int64)&LockHandle);
          LODWORD(v28) = 0;
          v18 = v38;
          if ( v38 >= 0 )
          {
            InsertEndpointInAssignment((_DWORD)Resource, v39, v31, a10, a11, a7, a8, a9);
            LODWORD(v28) = 0;
            *a6 = __ROR2__(v23, 8);
            v18 = 0;
          }
          v29 = 1;
        }
        LOBYTE(v27) = v49;
        v32 = v45;
      }
      else
      {
        v32 = v29;
        v45 = v29;
      }
      if ( *a6 != (_WORD)v28 )
        goto LABEL_22;
LABEL_43:
      v42 = v29 + v46;
      v46 = v42;
      if ( v42 >= v21 )
      {
        if ( (_BYTE)v27 || v32 != (_BYTE)v29 )
        {
          v18 = -1073741303;
          goto LABEL_22;
        }
        v42 = v28;
        v49 = v29;
        v46 = v28;
        LOBYTE(v27) = v29;
      }
      v43 = (v22 + v42) % v21;
      v23 = v43 + *(unsigned __int16 *)(v17 + 8);
      v24 = (unsigned __int8)(v43 + *(_WORD *)(v17 + 8));
      v47 = v23 >> 8;
    }
    while ( v25 == *((_QWORD *)&Resource[2].ActiveCount + v47) );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v25 = *((_QWORD *)&Resource[2].ActiveCount + v47);
    RtlAcquireWriteLock(v25, &LockHandle);
    v44 = InitializeAssignmentArray(v25);
    LODWORD(v28) = 0;
    if ( v44 )
      continue;
    break;
  }
  v18 = -1073741670;
LABEL_22:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_23:
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return (unsigned int)v18;
}
