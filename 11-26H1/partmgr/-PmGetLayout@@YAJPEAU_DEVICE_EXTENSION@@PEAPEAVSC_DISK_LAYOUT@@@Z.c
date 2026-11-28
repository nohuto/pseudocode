/*
 * XREFs of ?PmGetLayout@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAVSC_DISK_LAYOUT@@@Z @ 0x140006910
 * Callers:
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     ?ReadPartitionTable@PM_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x14001DF24 (-ReadPartitionTable@PM_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z @ 0x1400257D8 (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z.c)
 *     ??0PM_DISK@@QEAA@XZ @ 0x140027280 (--0PM_DISK@@QEAA@XZ.c)
 *     ??1PM_DISK@@UEAA@XZ @ 0x1400276D4 (--1PM_DISK@@UEAA@XZ.c)
 */

__int64 __fastcall PmGetLayout(struct _DEVICE_EXTENSION *a1, struct SC_DISK_LAYOUT **a2)
{
  struct SC_DISK_LAYOUT *v4; // rsi
  _DEVICE_OBJECT *v5; // rdx
  int v6; // ebp
  char v7; // bl
  int PartitionTable; // eax
  __int64 Pool2; // rax
  KIRQL v10; // al
  KIRQL v11; // bl
  unsigned __int64 QpcTimeStamp[2]; // [rsp+20h] [rbp-1D8h] BYREF
  _BYTE v14[208]; // [rsp+30h] [rbp-1C8h] BYREF
  __int64 v15; // [rsp+100h] [rbp-F8h]

  PM_DISK::PM_DISK((PM_DISK *)v14);
  v4 = 0LL;
  *a2 = 0LL;
  v5 = (_DEVICE_OBJECT *)*((_QWORD *)a1 + 1);
  QpcTimeStamp[0] = 0LL;
  v6 = PM_DISK::Initialize((PM_DISK *)v14, v5, 1u);
  if ( v6 < 0
    || (v7 = 0, (*((_QWORD *)a1 + 66) & 0x80u) == 0LL)
    && (PartitionTable = PM_DISK::ReadPartitionTable((PM_DISK *)v14, (struct SC_DISK_LAYOUT **)QpcTimeStamp),
        v4 = (struct SC_DISK_LAYOUT *)QpcTimeStamp[0],
        v6 = PartitionTable,
        PartitionTable < 0) )
  {
    if ( (*(_DWORD *)(*((_QWORD *)a1 + 1) + 52LL) & 1) == 0 )
    {
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
      *((_DWORD *)a1 + 278) = v6;
      v11 = v10;
      QpcTimeStamp[0] = 0LL;
      *((_QWORD *)a1 + 140) = KeQueryUnbiasedInterruptTimePrecise(QpcTimeStamp);
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v11);
      goto LABEL_13;
    }
    v7 = 1;
  }
  if ( !v4 )
  {
    Pool2 = ExAllocatePool2(64LL, 192LL, 1414557008LL);
    v4 = (struct SC_DISK_LAYOUT *)Pool2;
    if ( !Pool2 )
    {
      v6 = -1073741670;
      goto LABEL_13;
    }
    *(_DWORD *)Pool2 = 0;
    *(_DWORD *)(Pool2 + 4) = 1;
    *(_DWORD *)(Pool2 + 48) = 0;
    if ( !v7 )
    {
      *(_DWORD *)(Pool2 + 8) = 1;
      *(_QWORD *)(Pool2 + 64) = v15;
      *(_WORD *)(Pool2 + 80) = 4;
      *(_BYTE *)(Pool2 + 82) = 1;
      *(_DWORD *)(Pool2 + 88) = 1;
    }
  }
  *a2 = v4;
  v4 = 0LL;
LABEL_13:
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  PM_DISK::~PM_DISK((PM_DISK *)v14);
  return (unsigned int)v6;
}
