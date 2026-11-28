/*
 * XREFs of AlepCreateRedirectRecord @ 0x1400AFF4C
 * Callers:
 *     AleInspectConnectRequest @ 0x1400A5EC0 (AleInspectConnectRequest.c)
 *     AleInspectConnectRequestComplete @ 0x1400AFA60 (AleInspectConnectRequestComplete.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpRestructureHashtable @ 0x140014F20 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x140019060 (WfpHashtableInsert.c)
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     AleRedirectRecordFree @ 0x1400AE7A0 (AleRedirectRecordFree.c)
 *     WfpAleIncrementWaitRefEx @ 0x1400AF6D0 (WfpAleIncrementWaitRefEx.c)
 *     INETADDR_ISEQUAL @ 0x1400B03DC (INETADDR_ISEQUAL.c)
 *     AlepInitializeProxyMapping @ 0x140128BF8 (AlepInitializeProxyMapping.c)
 *     AlepComputeRedirectRecordSignature @ 0x140133218 (AlepComputeRedirectRecordSignature.c)
 *     WPP_SF__IPV4__IPV4_ @ 0x14017563C (WPP_SF__IPV4__IPV4_.c)
 *     WPP_SF__IPV6__IPV6_ @ 0x140175694 (WPP_SF__IPV6__IPV6_.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall AlepCreateRedirectRecord(
        _DWORD *SpinLock,
        _WORD *Src,
        _WORD *a3,
        _WORD *a4,
        _WORD *a5,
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
  __int64 v25; // r9
  _WORD *v26; // r14
  const void *v27; // rdx
  size_t v28; // r8
  __int64 v29; // rax
  KSPIN_LOCK v30; // rax
  KSPIN_LOCK v31; // rax
  PKSPIN_LOCK *v32; // rax
  int v34; // eax
  __int64 v35; // rcx
  int v36; // r8d
  int v37; // eax
  __int64 v38; // r8
  int v39; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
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
      v34 = AlepInitializeProxyMapping();
      if ( v34 )
      {
        v21 = WfpReportSysErrorAsNtStatus(v35, (int)"AlepInitializeProxyMapping", v34);
LABEL_23:
        if ( !v21 )
          return (unsigned int)v21;
        goto LABEL_5;
      }
    }
  }
  else
  {
    v19 = (PRTL_DYNAMIC_HASH_TABLE *)(SpinLock + 172);
  }
  v20 = WfpPoolAllocNonPaged(552LL, 0x6C637241u, (__int64 *)&SpinLocka);
  v13 = SpinLocka;
  LODWORD(v21) = v20;
  if ( v20 )
    goto LABEL_5;
  KeInitializeSpinLock(SpinLocka);
  *((_DWORD *)v13 + 2) = 0;
  v13[7] = 0LL;
  v13[8] = 0LL;
  v13[6] = 0LL;
  v22 = 28LL;
  v23 = 28LL;
  if ( *Src != 23 )
    v23 = 16LL;
  memmove(v13 + 9, Src, v23);
  v24 = 28LL;
  if ( *a3 != 23 )
    v24 = 16LL;
  memmove(v13 + 25, a3, v24);
  if ( SpinLock[10] == 6 && (SpinLock[12] & 0x10) == 0 || gAleLocalAddrRedirectEnabled && (SpinLock[14] & 4) != 0 )
  {
    v26 = a5;
    if ( !(unsigned __int8)INETADDR_ISEQUAL(a4, a5, 16LL, v25) && *a4 == *v26 )
    {
      *((_DWORD *)v13 + 82) = 1;
      *v12 = 1;
      if ( *v26 != 23 )
        v22 = v28;
      memmove(v13 + 42, v27, v22);
      if ( *v26 == 2 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v37 = 8;
          if ( *a4 != 23 )
            v37 = 4;
          WPP_SF__IPV4__IPV4_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            (_DWORD)v26 + 4,
            v36,
            (_DWORD)a4 + v37,
            (__int64)(v26 + 2));
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v38 = 4LL;
        v39 = 8;
        if ( *v26 != 23 )
          v38 = 2LL;
        if ( *a4 != 23 )
          v39 = 4;
        WPP_SF__IPV6__IPV6_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          12,
          (unsigned int)&WPP_56fea6a0e8af397f826e6f9c93570d47_Traceguids,
          (_DWORD)a4 + v39,
          (__int64)&v26[v38]);
      }
    }
  }
  *((_DWORD *)v13 + 116) = a6;
  v13[59] = a7;
  v13[60] = a8;
  v13[61] = a9;
  v29 = a10;
  v13[63] = 0LL;
  v13[64] = 0LL;
  v13[65] = 0LL;
  v13[66] = 0LL;
  v13[67] = 0LL;
  v13[68] = v29;
  v13[63] = *((_QWORD *)SpinLock + 12);
  *((_DWORD *)v13 + 124) = 1;
  v30 = *((_QWORD *)SpinLock + 56);
  if ( v30 )
  {
    v13[6] = v30;
  }
  else
  {
    v13[7] = *((_QWORD *)SpinLock + 60) + 8LL;
    v31 = *((_QWORD *)SpinLock + 60);
    v13[8] = v31;
    a11 = (_BYTE *)(v31 + 72);
    WfpAleIncrementWaitRefEx(v31 + 72, 1);
  }
  if ( SpinLock[10] == 6 && (SpinLock[12] & 0x10) == 0 )
  {
    *((_WORD *)v13 + 20) = 256;
    v21 = 0LL;
    *((_QWORD *)SpinLock + 56) = v13;
    v13 = 0LL;
LABEL_20:
    v32 = a12;
    if ( !a12 || !v13 )
      return (unsigned int)v21;
    _InterlockedAdd((volatile signed __int32 *)v13 + 124, 1u);
    *v32 = v13;
    v13 = 0LL;
    SpinLocka = 0LL;
    goto LABEL_23;
  }
  *((_BYTE *)v13 + 41) = 0;
  v13[4] = AlepComputeRedirectRecordSignature(Src);
  AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"AlepCreateRedirectRecord");
  v21 = WfpHashtableInsert(*((_RTL_DYNAMIC_HASH_TABLE **)SpinLock + 86), (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v13 + 2));
  if ( !v21 )
  {
    *((_BYTE *)v13 + 40) = 1;
    WfpRestructureHashtable(*((PRTL_DYNAMIC_HASH_TABLE *)SpinLock + 86));
  }
  AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
  if ( !v21 )
    goto LABEL_20;
  v19 = (PRTL_DYNAMIC_HASH_TABLE *)(SpinLock + 172);
LABEL_5:
  if ( v13 )
  {
    if ( *((_BYTE *)v13 + 40) )
      RtlRemoveEntryHashTable(*v19, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v13 + 2), 0LL);
    AleRedirectRecordFree((void **)&SpinLocka);
  }
  return (unsigned int)v21;
}
