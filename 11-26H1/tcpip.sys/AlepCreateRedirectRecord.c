/*
 * XREFs of AlepCreateRedirectRecord
 * Callers:
 *     AleInspectConnectRequest
 *     AleInspectConnectRequestComplete
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AlepComputeRedirectRecordSignature
 *     AlepInitializeProxyMapping
 *     AleRedirectRecordFree
 *     AleReleaseEndpointLock
 *     INETADDR_ISEQUAL
 *     memmove
 *     WfpAleIncrementWaitRefEx
 *     WfpHashtableInsert
 *     WfpPoolAllocNonPaged
 *     WfpReportSysErrorAsNtStatus
 *     WfpRestructureHashtable
 *     WPP_SF__IPV4__IPV4_
 *     WPP_SF__IPV6__IPV6_
 */

__int64 __fastcall AlepCreateRedirectRecord(
        _DWORD *SpinLock,
        _WORD *Src,
        _WORD *a3,
        SOCKADDR *a,
        SOCKADDR *b,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        _BYTE *a11,
        PKSPIN_LOCK *a12)
{
  _BYTE *v12; // r12
  PKSPIN_LOCK v13; // rbx
  bool v14; // zf
  PRTL_DYNAMIC_HASH_TABLE *v19; // rsi
  __int64 v20; // rax
  __int64 v21; // rbp
  size_t v22; // rbp
  size_t v23; // r8
  size_t v24; // r8
  SOCKADDR *v25; // r14
  const void *v26; // rdx
  size_t v27; // r8
  __int64 v28; // rax
  KSPIN_LOCK v29; // rax
  KSPIN_LOCK v30; // rax
  PKSPIN_LOCK *v31; // rax
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rax
  __int64 v37; // r8
  __int64 v38; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  PKSPIN_LOCK SpinLocka; // [rsp+A0h] [rbp+8h] BYREF

  v12 = a11;
  v13 = 0LL;
  v14 = SpinLock[10] == 6;
  LockHandle.LockQueue = 0LL;
  *a11 = 0;
  SpinLocka = 0LL;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  if ( !v14 || (SpinLock[12] & 0x10) != 0 )
  {
    v19 = (PRTL_DYNAMIC_HASH_TABLE *)(SpinLock + 172);
    if ( !*((_QWORD *)SpinLock + 86) )
    {
      v33 = AlepInitializeProxyMapping((KSPIN_LOCK *)SpinLock);
      if ( v33 )
      {
        v21 = WfpReportSysErrorAsNtStatus(v34, "AlepInitializeProxyMapping", v33);
LABEL_23:
        if ( !v21 )
        {
          return (unsigned int)v21;
        }
        goto LABEL_5;
      }
    }
  }
  else
  {
    v19 = (PRTL_DYNAMIC_HASH_TABLE *)(SpinLock + 172);
  }
  v20 = WfpPoolAllocNonPaged(0x228uLL, 'lcrA', &SpinLocka);
  v13 = SpinLocka;
  LODWORD(v21) = v20;
  if ( v20 )
  {
    goto LABEL_5;
  }
  KeInitializeSpinLock(SpinLocka);
  *((_DWORD *)v13 + 2) = 0;
  v13[7] = 0LL;
  v13[8] = 0LL;
  v13[6] = 0LL;
  v22 = 28LL;
  v23 = 28LL;
  if ( *Src != 23 )
  {
    v23 = 16LL;
  }
  memmove(v13 + 9, Src, v23);
  v24 = 28LL;
  if ( *a3 != 23 )
  {
    v24 = 16LL;
  }
  memmove(v13 + 25, a3, v24);
  if ( SpinLock[10] == 6 && (SpinLock[12] & 0x10) == 0 || gAleLocalAddrRedirectEnabled && (SpinLock[14] & 4) != 0 )
  {
    v25 = b;
    if ( !INETADDR_ISEQUAL(a, b) && a->sa_family == v25->sa_family )
    {
      *((_DWORD *)v13 + 82) = 1;
      *v12 = 1;
      if ( v25->sa_family != 23 )
      {
        v22 = v27;
      }
      memmove(v13 + 42, v26, v22);
      if ( v25->sa_family == 2 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 4u
          && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
        {
          v36 = 8LL;
          if ( a->sa_family != 23 )
          {
            v36 = 4LL;
          }
          WPP_SF__IPV4__IPV4_(
            WPP_GLOBAL_Control->Logger,
            (__int64)&v25->sa_data[2],
            v35,
            (__int64)a + v36,
            (__int64)&v25->sa_data[2]);
        }
      }
      else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && WPP_GLOBAL_Control->Level >= 4u
             && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
      {
        v37 = 8LL;
        v38 = 8LL;
        if ( v25->sa_family != 23 )
        {
          v37 = 4LL;
        }
        if ( a->sa_family != 23 )
        {
          v38 = 4LL;
        }
        WPP_SF__IPV6__IPV6_(
          WPP_GLOBAL_Control->Logger,
          0xCu,
          (__int64)&WPP_56fea6a0e8af397f826e6f9c93570d47_Traceguids,
          (__int64)a + v38,
          (__int64)v25 + v37);
      }
    }
  }
  *((_DWORD *)v13 + 116) = a6;
  v13[59] = a7;
  v13[60] = a8;
  v13[61] = a9;
  v28 = a10;
  v13[63] = 0LL;
  v13[64] = 0LL;
  v13[65] = 0LL;
  v13[66] = 0LL;
  v13[67] = 0LL;
  v13[68] = v28;
  v13[63] = *((_QWORD *)SpinLock + 12);
  *((_DWORD *)v13 + 124) = 1;
  v29 = *((_QWORD *)SpinLock + 56);
  if ( v29 )
  {
    v13[6] = v29;
  }
  else
  {
    v13[7] = *((_QWORD *)SpinLock + 60) + 8LL;
    v30 = *((_QWORD *)SpinLock + 60);
    v13[8] = v30;
    a11 = (_BYTE *)(v30 + 72);
    WfpAleIncrementWaitRefEx(v30 + 72, 1);
  }
  if ( SpinLock[10] == 6 && (SpinLock[12] & 0x10) == 0 )
  {
    *((_WORD *)v13 + 20) = 256;
    v21 = 0LL;
    *((_QWORD *)SpinLock + 56) = v13;
    v13 = 0LL;
LABEL_20:
    v31 = a12;
    if ( !a12 || !v13 )
    {
      return (unsigned int)v21;
    }
    _InterlockedAdd((volatile signed __int32 *)v13 + 124, 1u);
    *v31 = v13;
    v13 = 0LL;
    SpinLocka = 0LL;
    goto LABEL_23;
  }
  *((_BYTE *)v13 + 41) = 0;
  v13[4] = AlepComputeRedirectRecordSignature((SOCKADDR *)Src);
  AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, "AlepCreateRedirectRecord");
  v21 = WfpHashtableInsert(*((_RTL_DYNAMIC_HASH_TABLE **)SpinLock + 86), (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v13 + 2));
  if ( !v21 )
  {
    *((_BYTE *)v13 + 40) = 1;
    WfpRestructureHashtable(*((PRTL_DYNAMIC_HASH_TABLE *)SpinLock + 86));
  }
  AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
  if ( !v21 )
  {
    goto LABEL_20;
  }
  v19 = (PRTL_DYNAMIC_HASH_TABLE *)(SpinLock + 172);
LABEL_5:
  if ( v13 )
  {
    if ( *((_BYTE *)v13 + 40) )
    {
      RtlRemoveEntryHashTable(*v19, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v13 + 2), 0LL);
    }
    AleRedirectRecordFree((void **)&SpinLocka);
  }
  return (unsigned int)v21;
}
