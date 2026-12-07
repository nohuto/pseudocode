/*
 * XREFs of MiComputeFaultNode
 * Callers:
 *     MiComputePageFileReadAttributes
 *     MiHandlePartitionCachedFault
 *     MiInitializeCopyOnWritePacket
 *     MiInitializeZeroFaultPacket
 *     MiMigratePfn
 *     MiResolveMappedFileFaultGetClusterInfo
 * Callees:
 *     Feature_2227935547__private_IsEnabledNoReportingNoInline
 *     MiComputeFaultNodeOld
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiNodeFromFaultPacket
 *     MiUnlockVadTree
 */

__int64 __fastcall MiComputeFaultNode(__int64 a1, struct _LIST_ENTRY *Flink, struct _LIST_ENTRY **a3)
{
  unsigned int v7; // ebx
  struct _LIST_ENTRY *v8; // rdx
  int v9; // eax
  struct _KTHREAD *CurrentThread; // rcx
  unsigned __int64 v11; // rax
  volatile _KAFFINITY_EX *ActiveProcessors; // rax
  struct _LIST_ENTRY *Address; // rax
  struct _LIST_ENTRY *v14; // rbp
  _QWORD *v15; // rdx
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // r8

  if ( !(unsigned int)Feature_2227935547__private_IsEnabledNoReportingNoInline() )
  {
    return MiComputeFaultNodeOld(a1, Flink, a3);
  }
  v7 = MiNodeFromFaultPacket(a1);
  if ( v7 )
  {
    goto LABEL_21;
  }
  v8 = *a3;
  v9 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 184LL) & 0xF;
  if ( (_BYTE)v9 )
  {
    if ( (_BYTE)v9 != 4 )
    {
      goto LABEL_18;
    }
    if ( Flink )
    {
LABEL_19:
      v7 = (LODWORD(Flink[3].Blink) >> 20) & 0x7F;
      goto LABEL_20;
    }
    MiLockVadTree(5);
    v15 = P;
    v16 = *(_QWORD *)a1;
    if ( P )
    {
      do
      {
        v17 = v15[11] & 0xFFFFFFFFFFFFF000uLL;
        if ( v16 >= v17 + v15[4] )
        {
          v15 = (_QWORD *)v15[1];
        }
        else
        {
          if ( v16 >= v17 )
          {
            break;
          }
          v15 = (_QWORD *)*v15;
        }
      }
      while ( v15 );
      if ( v15 )
      {
        v7 = (*(_DWORD *)(*(_QWORD *)v15[6] + 56LL) >> 20) & 0x7F;
      }
    }
    MiUnlockVadTree(5, 0x11u);
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    if ( !v8 )
    {
      v11 = *(_QWORD *)a1;
      if ( *(_QWORD *)a1 < 0xFFFF800000000000uLL && (v11 < 0xFFFFF68000000000uLL || v11 > 0xFFFFF6FFFFFFFFFFuLL) )
      {
        if ( (*(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFFFFFFEuLL & -(__int64)((*(_QWORD *)(a1 + 16) & 1) != 0)) != 0
          || (ActiveProcessors = CurrentThread->ApcState.Process[2].ActiveProcessors, ActiveProcessors[5].StaticBitmap[5])
          || ActiveProcessors[5].StaticBitmap[6]
          || BYTE4(ActiveProcessors[4].StaticBitmap[15]) )
        {
          MiLockVadTree(1);
          Address = MiLocateAddress(*(_QWORD *)a1);
          v14 = Address;
          if ( Address )
          {
            v7 = (LODWORD(Address[3].Flink) >> 10) & 0x7F;
            if ( ((__int64)Address[3].Flink & 0x1FC00) == 0 && ((__int64)Address[3].Flink & 0x80001) == 0 )
            {
              v7 = (LODWORD(Address[5].Flink->Flink[3].Blink) >> 20) & 0x7F;
              Flink = 0LL;
            }
          }
          MiUnlockVadTree(1, 0x11u);
          *a3 = v14;
          if ( v7 )
          {
            goto LABEL_21;
          }
        }
      }
LABEL_18:
      if ( !Flink )
      {
        goto LABEL_20;
      }
      goto LABEL_19;
    }
    v7 = (LODWORD(v8[3].Flink) >> 10) & 0x7F;
    if ( ((__int64)v8[3].Flink & 0x1FC00) == 0 )
    {
      if ( ((__int64)v8[3].Flink & 0x80000) == 0 )
      {
        if ( (*(_DWORD *)(a1 + 80) & 0x40000) != 0 )
        {
          v7 = *(_DWORD *)(a1 + 160);
        }
        else if ( ((__int64)v8[3].Flink & 1) == 0 )
        {
          Flink = v8[5].Flink->Flink;
        }
      }
      goto LABEL_18;
    }
  }
LABEL_20:
  if ( v7 )
  {
LABEL_21:
    *(_DWORD *)(a1 + 80) |= 0x20000u;
  }
  return v7;
}
