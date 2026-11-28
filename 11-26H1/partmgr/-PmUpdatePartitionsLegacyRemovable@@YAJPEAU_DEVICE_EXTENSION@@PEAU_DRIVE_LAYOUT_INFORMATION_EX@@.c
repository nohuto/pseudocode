/*
 * XREFs of ?PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140005F8C
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140005D54 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?PmVerifyPropertyChange@@YAKPEAU_PARTITION_INFORMATION_EX@@0@Z @ 0x140004A60 (-PmVerifyPropertyChange@@YAKPEAU_PARTITION_INFORMATION_EX@@0@Z.c)
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x140004B38 (-IsUnused@SC_PART_ENTRY@@QEAAEXZ.c)
 *     ?IsContainer@SC_PART_ENTRY@@QEAAEXZ @ 0x140005D18 (-IsContainer@SC_PART_ENTRY@@QEAAEXZ.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     memset @ 0x140012200 (memset.c)
 *     ?PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z @ 0x1400256E4 (-PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z.c)
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x140028254 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_.c)
 */

__int64 __fastcall PmUpdatePartitionsLegacyRemovable(
        struct _DEVICE_EXTENSION *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  int Partition; // r12d
  DWORD v5; // edx
  __int64 v6; // rax
  __int64 v7; // rcx
  DWORD PartitionCount; // r11d
  int v9; // r9d
  PARTITION_INFORMATION_EX *v10; // rsi
  SC_PART_ENTRY *v11; // rcx
  unsigned int v12; // r11d
  __int64 v13; // r10
  char v14; // cl
  _DWORD *v15; // r14
  char *v16; // rax
  _QWORD *v17; // r13
  char *v18; // rdi
  unsigned int v19; // r15d
  KIRQL v20; // al
  KSPIN_LOCK v21; // rcx
  KIRQL v22; // dl
  PKSPIN_LOCK v23; // rax
  KIRQL v24; // al
  KSPIN_LOCK v25; // rdi
  _DWORD *v26; // rdx
  char v27; // r14
  int v28; // ebx
  int v29; // eax
  KSPIN_LOCK *v30; // rcx
  KIRQL NewIrql; // [rsp+40h] [rbp-F8h]
  PKSPIN_LOCK SpinLock; // [rsp+48h] [rbp-F0h] BYREF
  char *v34; // [rsp+50h] [rbp-E8h]
  _QWORD *v35; // [rsp+58h] [rbp-E0h]
  _DWORD v36[36]; // [rsp+60h] [rbp-D8h] BYREF

  Partition = 0;
  memset(v36, 0, sizeof(v36));
  v5 = 0;
  SpinLock = 0LL;
  if ( !a2->PartitionCount )
  {
    v9 = 0;
LABEL_10:
    v10 = (PARTITION_INFORMATION_EX *)v36;
    v36[0] = a2->PartitionStyle;
    v15 = &v36[6];
    v14 = 0;
    v34 = (char *)&v36[6];
    v17 = &v36[4];
    v16 = (char *)&v36[2];
    goto LABEL_11;
  }
  do
  {
    v6 = v5++;
    v7 = v6;
    a2->PartitionEntry[v7].PartitionNumber = 0;
    a2->PartitionEntry[v7].PartitionStyle = a2->PartitionStyle;
    PartitionCount = a2->PartitionCount;
  }
  while ( v5 < PartitionCount );
  v9 = 0;
  if ( !PartitionCount )
    goto LABEL_10;
  while ( 1 )
  {
    v10 = &a2->PartitionEntry[v9];
    if ( !SC_PART_ENTRY::IsUnused((SC_PART_ENTRY *)v10) && !SC_PART_ENTRY::IsContainer(v11) )
      break;
    if ( ++v9 >= v12 )
      goto LABEL_10;
  }
  v14 = 1;
  v34 = (char *)&a2->PartitionEntry[0].PartitionNumber + v13;
  v15 = v34;
  v16 = (char *)&a2->PartitionEntry[0].StartingOffset + v13;
  v17 = (LONGLONG *)((char *)&a2->PartitionEntry[0].PartitionLength.QuadPart + v13);
LABEL_11:
  v35 = v16;
  v18 = (char *)a1 + 896;
  v19 = v14 != 0 ? v9 : 0;
  if ( *(char **)v18 == v18 )
  {
    *v15 = 1;
    Partition = PmCreatePartition(a1, a2, v19, v10, (struct _PARTITION_EXTENSION **)&SpinLock);
    if ( Partition >= 0 )
    {
      v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
      v21 = *(_QWORD *)v18;
      v22 = v20;
      if ( *(char **)(*(_QWORD *)v18 + 8LL) != v18 )
        __fastfail(3u);
      v23 = SpinLock + 18;
      SpinLock[18] = v21;
      v23[1] = (KSPIN_LOCK)v18;
      *(_QWORD *)(v21 + 8) = v23;
      *(_QWORD *)v18 = v23;
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v22);
    }
    else
    {
      *v15 = 0;
    }
  }
  else
  {
    SpinLock = (PKSPIN_LOCK)((char *)a1 + 112);
    v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
    v25 = *(_QWORD *)v18;
    v26 = v34;
    NewIrql = v24;
    *(_DWORD *)(v25 - 104) &= ~4u;
    *v26 = *(_DWORD *)(v25 + 48);
    if ( *v35 != *(_QWORD *)(v25 + 32) || (v27 = 0, *v17 != *(_QWORD *)(v25 + 40)) )
    {
      v27 = 1;
      *(_DWORD *)(*(_QWORD *)(v25 - 136) + 48LL) |= 2u;
    }
    *(_DWORD *)(v25 + 16) = v19;
    v28 = *(_DWORD *)(v25 - 104);
    v29 = PmVerifyPropertyChange(v10, (struct _PARTITION_INFORMATION_EX *)(v25 + 24));
    v30 = SpinLock;
    *(_DWORD *)(v25 - 104) = v28 | v29;
    *(_OWORD *)(v25 + 24) = *(_OWORD *)&v10->PartitionStyle;
    *(_OWORD *)(v25 + 40) = *(_OWORD *)&v10->PartitionLength.LowPart;
    *(_OWORD *)(v25 + 56) = *(_OWORD *)&v10->Mbr.PartitionType;
    *(GUID *)(v25 + 72) = v10->Gpt.PartitionId;
    *(_OWORD *)(v25 + 88) = *(_OWORD *)&v10->Gpt.Attributes;
    *(_OWORD *)(v25 + 104) = *(_OWORD *)&v10->Gpt.Name[4];
    *(_OWORD *)(v25 + 120) = *(_OWORD *)&v10->Gpt.Name[12];
    *(_OWORD *)(v25 + 136) = *(_OWORD *)&v10->Gpt.Name[20];
    *(_OWORD *)(v25 + 152) = *(_OWORD *)&v10->Gpt.Name[28];
    KeReleaseSpinLock(v30, NewIrql);
    if ( v27 )
      PmSendDeviceControl(*(PDEVICE_OBJECT *)(*(_QWORD *)(v25 - 120) + 16LL), 0x70407u, 0LL, 0, 0LL, 0, 0);
  }
  return (unsigned int)Partition;
}
