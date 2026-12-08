/*
 * XREFs of MmOutSwapVirtualAddresses
 * Callers:
 *     ?SmStOutSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@@Z
 * Callees:
 *     __security_check_cookie
 *     EtwTraceWorkingSetSwap
 *     ExFreePoolWithTag
 *     LOCK_ADDRESS_SPACE_SHARED
 *     LOCK_PAGE_TABLE_COMMITMENT
 *     memset_0
 *     MiAllocateWorkingSetSwapSupport
 *     MiExtendWorkingSetSwapPagefile
 *     MiFindBestOutswapPagefile
 *     MiFreeReservationRuns
 *     MiLocateAddress
 *     MiLockWsSwapExclusive
 *     MiOutSwapWorkingSet
 *     MiReAllocateWorkingSetSwapSupport
 *     MiReserveWorkingSetSwapSpace
 *     MiUnlockWsSwapExclusive
 *     MiValidateMemoryRangeEntries
 *     UNLOCK_ADDRESS_SPACE_SHARED
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 */

__int64 __fastcall MmOutSwapVirtualAddresses(PEPROCESS Process, unsigned __int64 *a2, __int64 a3, void ***a4)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 Blink_high; // rcx
  __int64 v9; // r13
  __int64 v10; // r8
  unsigned int v11; // r9d
  unsigned __int64 v12; // rsi
  unsigned int i; // r15d
  int v14; // ebx
  void **WorkingSetSwapSupport; // rax
  __int64 v16; // r8
  struct _KLOCK_ENTRIES *v17; // r9
  struct _KTHREAD *v18; // r15
  void **v19; // rbx
  unsigned __int64 *v20; // r12
  struct _LIST_ENTRY *Address; // rax
  int Flink; // ecx
  void **v23; // rdi
  unsigned int v25; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v26; // [rsp+38h] [rbp-C8h] BYREF
  struct _KTHREAD *v27; // [rsp+40h] [rbp-C0h]
  unsigned int BestOutswapPagefile; // [rsp+48h] [rbp-B8h]
  void ***v29; // [rsp+50h] [rbp-B0h]
  _QWORD v30[5]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v31[80]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v32; // [rsp+D8h] [rbp-28h]
  __int128 v33; // [rsp+E0h] [rbp-20h]
  __int128 v34; // [rsp+100h] [rbp+0h] BYREF
  __int128 v35; // [rsp+110h] [rbp+10h]
  __int64 v36; // [rsp+120h] [rbp+20h]

  v29 = a4;
  v26 = 0LL;
  v25 = 0;
  memset_0(v30, 0, 0x98uLL);
  v36 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Blink_high = HIWORD(Process[2].ProcessListEntry.Blink);
  v27 = CurrentThread;
  v9 = *((_QWORD *)qword_140E2EF88 + Blink_high);
  BestOutswapPagefile = MiFindBestOutswapPagefile(v9, &v25);
  if ( BestOutswapPagefile == 16 )
  {
    return 3221225799LL;
  }
  LODWORD(v34) = 2;
  EtwTraceWorkingSetSwap(Process, 2, (__int64)&v34);
  MiValidateMemoryRangeEntries(a2, a3, &v26);
  memset_0(v30, 0, 0x98uLL);
  MiLockWsSwapExclusive(CurrentThread, v9);
  v11 = BestOutswapPagefile;
  v12 = v26;
  for ( i = v25; ; v11 = i )
  {
    v14 = MiReserveWorkingSetSwapSpace(v9, v31, v10, v11, i, v12);
    if ( v14 >= 0 )
    {
      break;
    }
    if ( i < 0x10 )
    {
      v14 = MiExtendWorkingSetSwapPagefile(v9, v12, i);
      if ( v14 >= 0 )
      {
        continue;
      }
    }
    v18 = v27;
    goto LABEL_19;
  }
  WorkingSetSwapSupport = (void **)MiAllocateWorkingSetSwapSupport(v12);
  v18 = v27;
  v19 = WorkingSetSwapSupport;
  if ( WorkingSetSwapSupport )
  {
    v30[0] = WorkingSetSwapSupport;
    v30[3] = v9;
    v30[2] = (char *)Process + 1024;
    LOCK_ADDRESS_SPACE_SHARED((__int64)v27, (__int64)Process, v16, v17);
    LOCK_PAGE_TABLE_COMMITMENT((__int64)v18, (__int64)Process);
    v20 = &a2[2 * a3];
    if ( a2 < v20 )
    {
      do
      {
        Address = MiLocateAddress(*a2);
        if ( Address )
        {
          Flink = (int)Address[3].Flink;
          if ( (Flink & 0x1C) == 0
            && (Flink & 0x80000) != 0
            && (Flink & 0x200000) == 0
            && (Flink & 0x40000) == 0
            && (HIDWORD(Address[1].Blink) | ((unsigned __int64)BYTE1(Address[2].Flink) << 32)) >= (a2[1] - 1 + *a2) >> 12 )
          {
            MiOutSwapWorkingSet(
              (__int64)&Process[2].ReadyListHead.Blink,
              (__int64)Address,
              *a2,
              a2[1] - 1 + *a2,
              (__int64)v30);
          }
        }
        a2 += 2;
      }
      while ( a2 < v20 );
      v12 = v26;
    }
    UNLOCK_PAGE_TABLE_COMMITMENT((__int64)v18, (__int64)Process);
    UNLOCK_ADDRESS_SPACE_SHARED((__int64)v18, (__int64)Process);
    if ( (unsigned __int64)v19[2] < v12 )
    {
      v23 = MiReAllocateWorkingSetSwapSupport((__int64)v19);
      if ( v23 )
      {
        ExFreePoolWithTag(v19, 0);
        v19 = v23;
      }
    }
    v12 = (unsigned __int64)v19[3];
    v26 = v12;
    *v29 = v19;
    v14 = 0;
  }
  else
  {
    v14 = -1073741670;
  }
LABEL_19:
  MiFreeReservationRuns(v9, (unsigned __int64)v31);
  MiUnlockWsSwapExclusive(v18, v9);
  *((_QWORD *)&v34 + 1) = v32;
  v35 = v33;
  LODWORD(v36) = v14;
  *(_QWORD *)&v34 = __PAIR64__(HIDWORD(v26), v12);
  EtwTraceWorkingSetSwap(Process, 0, (__int64)&v34);
  return (unsigned int)v14;
}
