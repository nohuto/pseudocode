/*
 * XREFs of ?KiAbSetMinimumThreadPriority@LegacyAutoBoost@@YAKPEAU_KLOCK_ENTRY@@PEAU_AB_PRIORITY@1@PEAU_SINGLE_LIST_ENTRY@@22PEAK@Z
 * Callers:
 *     ?KiAbCpuBoostOwners@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@CPEAU_SINGLE_LIST_ENTRY@@11@Z
 *     ?KiAbIoBoostOwners@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@KPEAU_SINGLE_LIST_ENTRY@@11@Z
 *     ?KiAbProcessThreadLocks@LegacyAutoBoost@@YAXPEAU_KTHREAD@@T_KI_AB_BOOST_STRATEGY@1@PEAU_SINGLE_LIST_ENTRY@@22@Z
 * Callees:
 *     ?KiAbEntryGetCpuPriorityKey@LegacyAutoBoost@@YACPEAU_KLOCK_ENTRY@@@Z
 *     ?KiAbpQueueAutoBoostDpc@AutoBoost@@YAXPEAU_KPRCB@@@Z
 *     ?KiAbThreadGetIoQoSPriority@LegacyAutoBoost@@YA?AW4KI_AB_IO_QOS_PRIORITY@1@PEAU_KTHREAD@@@Z
 *     ?KiAbThreadInsertList@LegacyAutoBoost@@YAKPEAU_KTHREAD@@PEAU_SINGLE_LIST_ENTRY@@1@Z
 *     EtwTraceAutoBoostSetFloor
 *     KiSetPriorityFloor
 *     PsBoostThreadIo
 *     PsBoostThreadIoQoS
 *     PsGetBaseIoPriorityThread
 *     PsGetIoPriorityThread
 */

_BOOL8 __fastcall LegacyAutoBoost::KiAbSetMinimumThreadPriority(
        struct _KLOCK_ENTRY *this,
        struct _KLOCK_ENTRY *a2,
        struct LegacyAutoBoost::_AB_PRIORITY *a3,
        struct _KTHREAD *a4,
        struct _SINGLE_LIST_ENTRY *a5,
        struct _SINGLE_LIST_ENTRY *a6)
{
  unsigned __int64 EntryLock; // rbx
  int IoPriorityThread; // ebp
  struct _KLOCK_ENTRY *v10; // rdx
  int v11; // r12d
  volatile signed __int8 CpuPriorityKey; // al
  struct _SINGLE_LIST_ENTRY *v13; // r11
  int CrossThreadReleasableAndBusyByte; // r15d
  __int64 v15; // r8
  struct _SINGLE_LIST_ENTRY *v16; // r9
  struct _KPRCB *v18; // rdx
  struct _SINGLE_LIST_ENTRY *v19; // r9
  struct _KPRCB *v20; // rdx
  __int64 v21; // rdx
  signed __int32 v22[18]; // [rsp+0h] [rbp-98h] BYREF
  BOOL IoQoSPriority; // [rsp+50h] [rbp-48h]
  char v24; // [rsp+A0h] [rbp+8h]
  int v25; // [rsp+A8h] [rbp+10h]

  EntryLock = this[-(this->StaticByte & 0x3F) - 1].EntryLock;
  v24 = *(_BYTE *)(EntryLock + 195);
  IoPriorityThread = PsGetIoPriorityThread(EntryLock);
  if ( IoPriorityThread < 2 && *(_DWORD *)(EntryLock + 1504) )
  {
    LOBYTE(IoPriorityThread) = 2;
  }
  IoQoSPriority = LegacyAutoBoost::KiAbThreadGetIoQoSPriority(EntryLock);
  v11 = (int)v10;
  v25 = (int)v10;
  LODWORD(a6->Next) = (_DWORD)v10;
  CpuPriorityKey = LegacyAutoBoost::KiAbEntryGetCpuPriorityKey(this, v10);
  CrossThreadReleasableAndBusyByte = (char)a2->CrossThreadReleasableAndBusyByte;
  if ( CpuPriorityKey >= (char)a2->CrossThreadReleasableAndBusyByte )
  {
    LOBYTE(CrossThreadReleasableAndBusyByte) = v25;
  }
  else
  {
    LOBYTE(v25) = a2->CrossThreadReleasableAndBusyByte;
    this->BoostBitmap.AllBoosts ^= ((this->BoostBitmap.AllBoosts | (1 << (CrossThreadReleasableAndBusyByte - 1))) ^ this->BoostBitmap.AllBoosts) & 0x3FFFFFFF;
    v11 = (unsigned __int8)KiSetPriorityFloor(EntryLock, v13, CrossThreadReleasableAndBusyByte, 0);
  }
  if ( (int)PsGetBaseIoPriorityThread(EntryLock) < (char)a2->Reserved[0]
    && (this->BoostBitmap.AllBoosts & 0x40000000) == 0 )
  {
    PsBoostThreadIo((LegacyAutoBoost *)EntryLock, 0, v15, v16);
    _InterlockedOr(v22, 0);
    if ( !*(_DWORD *)(EntryLock + 860) )
    {
      if ( a5 )
      {
        PsBoostThreadIo((LegacyAutoBoost *)EntryLock, 1, v15, v16);
        if ( (unsigned int)LegacyAutoBoost::KiAbThreadInsertList(
                             (LegacyAutoBoost *)EntryLock,
                             (struct _KTHREAD *)a5,
                             (struct _SINGLE_LIST_ENTRY *)(EntryLock + 816),
                             v19) )
        {
          AutoBoost::KiAbpQueueAutoBoostDpc((AutoBoost *)&a5[-4678], v20);
        }
        goto LABEL_5;
      }
      LODWORD(a6->Next) |= 1u;
    }
    _InterlockedIncrement((volatile signed __int32 *)(EntryLock + 860));
    this->BoostBitmap.AllBoosts |= 0x40000000u;
    v11 = 1;
    BYTE1(v25) = 2;
  }
LABEL_5:
  if ( (*(_DWORD *)(EntryLock + 1512) == 0) >= (char)a2->Reserved[1] || (this->BoostBitmap.AllBoosts & 0x80000000) != 0 )
  {
    goto LABEL_6;
  }
  PsBoostThreadIoQoS((AutoBoost *)EntryLock, 0, v15, v16);
  _InterlockedOr(v22, 0);
  if ( *(_DWORD *)(EntryLock + 864) )
  {
LABEL_28:
    _InterlockedIncrement((volatile signed __int32 *)(EntryLock + 864));
    this->BoostBitmap.AllBoosts |= 0x80000000;
    v11 = 1;
    BYTE2(v25) = 1;
    goto LABEL_6;
  }
  if ( !a5 )
  {
    LODWORD(a6->Next) |= 2u;
    goto LABEL_28;
  }
  _InterlockedDecrement((volatile signed __int32 *)(EntryLock + 1508));
  if ( (unsigned int)LegacyAutoBoost::KiAbThreadInsertList(
                       (LegacyAutoBoost *)EntryLock,
                       (struct _KTHREAD *)a5,
                       (struct _SINGLE_LIST_ENTRY *)(EntryLock + 816),
                       v16) )
  {
    AutoBoost::KiAbpQueueAutoBoostDpc((AutoBoost *)&a5[-4678], v18);
  }
LABEL_6:
  if ( a4 && v11 && *(_BYTE *)(EntryLock + 792) )
  {
    LegacyAutoBoost::KiAbThreadInsertList(
      (LegacyAutoBoost *)EntryLock,
      a4,
      (struct _SINGLE_LIST_ENTRY *)(EntryLock + 808),
      v16);
  }
  if ( (WORD2(xmmword_140FC1C10) & 0x1000) != 0 && v25 )
  {
    v21 = *(_QWORD *)&this->LockState.0 & 0x7FFFFFFFFFFFFFFCLL;
    if ( v21 && (this->StaticByte & 0x80u) == 0 )
    {
      v21 |= 0x8000000000000000uLL;
    }
    EtwTraceAutoBoostSetFloor(
      EntryLock,
      v21,
      CrossThreadReleasableAndBusyByte,
      SBYTE1(v25),
      SBYTE2(v25),
      v24,
      IoPriorityThread,
      IoQoSPriority,
      v22[16],
      (char)a6->Next);
  }
  return (_BYTE)CrossThreadReleasableAndBusyByte != 0;
}
