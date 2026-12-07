/*
 * XREFs of MiComputeFaultNodeOld
 * Callers:
 *     MiComputeFaultNode
 * Callees:
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiNodeFromFaultPacket
 *     MiUnlockVadTree
 */

__int64 __fastcall MiComputeFaultNodeOld(__int64 a1, struct _LIST_ENTRY *Flink, struct _LIST_ENTRY **a3)
{
  unsigned int v6; // ebx
  struct _LIST_ENTRY **v7; // r8
  struct _LIST_ENTRY *Address; // rdi
  int v9; // eax
  struct _KTHREAD *CurrentThread; // rdx
  unsigned __int64 v11; // rax
  volatile _KAFFINITY_EX *ActiveProcessors; // rax
  _QWORD *v13; // rdx
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // r8

  v6 = MiNodeFromFaultPacket(a1);
  if ( v6 )
  {
    goto LABEL_29;
  }
  Address = *v7;
  v9 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 184LL) & 0xF;
  if ( !(_BYTE)v9 )
  {
    CurrentThread = KeGetCurrentThread();
    if ( Address
      || (v11 = *(_QWORD *)a1, *(_QWORD *)a1 < 0xFFFF800000000000uLL)
      && (v11 < 0xFFFFF68000000000uLL || v11 > 0xFFFFF6FFFFFFFFFFuLL)
      && ((*(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFFFFFFEuLL & -(__int64)((*(_QWORD *)(a1 + 16) & 1) != 0)) != 0
       || (ActiveProcessors = CurrentThread->ApcState.Process[2].ActiveProcessors, ActiveProcessors[5].StaticBitmap[5])
       || ActiveProcessors[5].StaticBitmap[6]
       || BYTE4(ActiveProcessors[4].StaticBitmap[15]))
      && (MiLockVadTree(1), Address = MiLocateAddress(*(_QWORD *)a1), MiUnlockVadTree(1, 0x11u), (*a3 = Address) != 0LL) )
    {
      v6 = (LODWORD(Address[3].Flink) >> 10) & 0x7F;
      if ( ((__int64)Address[3].Flink & 0x1FC00) != 0 )
      {
        goto LABEL_28;
      }
      if ( ((__int64)Address[3].Flink & 0x80000) == 0 )
      {
        Flink = Address[5].Flink->Flink;
      }
    }
LABEL_26:
    if ( !Flink )
    {
      goto LABEL_28;
    }
    goto LABEL_27;
  }
  if ( (_BYTE)v9 != 4 )
  {
    goto LABEL_26;
  }
  if ( !Flink )
  {
    MiLockVadTree(5);
    v13 = P;
    v14 = *(_QWORD *)a1;
    if ( P )
    {
      do
      {
        v15 = v13[11] & 0xFFFFFFFFFFFFF000uLL;
        if ( v14 >= v15 + v13[4] )
        {
          v13 = (_QWORD *)v13[1];
        }
        else
        {
          if ( v14 >= v15 )
          {
            break;
          }
          v13 = (_QWORD *)*v13;
        }
      }
      while ( v13 );
      if ( v13 )
      {
        Flink = *(struct _LIST_ENTRY **)v13[6];
      }
    }
    MiUnlockVadTree(5, 0x11u);
    goto LABEL_26;
  }
LABEL_27:
  v6 = (LODWORD(Flink[3].Blink) >> 20) & 0x7F;
LABEL_28:
  if ( v6 )
  {
LABEL_29:
    *(_DWORD *)(a1 + 80) |= 0x20000u;
  }
  return v6;
}
