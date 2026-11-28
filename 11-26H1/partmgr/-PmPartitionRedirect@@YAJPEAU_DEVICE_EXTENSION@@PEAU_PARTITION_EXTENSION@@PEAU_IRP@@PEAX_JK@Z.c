/*
 * XREFs of ?PmPartitionRedirect@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_IRP@@PEAX_JK@Z @ 0x14000ED58
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1400089B0 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 *     ?PmSplitAndRedirectIo@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z @ 0x14000EEB0 (-PmSplitAndRedirectIo@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z.c)
 * Callees:
 *     ?PartitionOffset@@YA_KPEAU_PARTITION_EXTENSION@@E@Z @ 0x140005CEC (-PartitionOffset@@YA_KPEAU_PARTITION_EXTENSION@@E@Z.c)
 */

__int64 __fastcall PmPartitionRedirect(
        KSPIN_LOCK *a1,
        struct _PARTITION_EXTENSION *a2,
        struct _IRP *a3,
        void *a4,
        __int64 a5,
        unsigned int a6)
{
  int v10; // ebx
  KIRQL v11; // r10
  __int64 v12; // rsi
  __int64 v13; // rax
  _IRP *v14; // rcx
  KSPIN_LOCK v15; // rax
  KSPIN_LOCK v16; // rbx
  _DEVICE_OBJECT *v17; // rcx
  __int64 v18; // rax
  __int128 v20; // [rsp+20h] [rbp-68h] BYREF
  __int128 v21; // [rsp+30h] [rbp-58h]
  __int128 v22; // [rsp+40h] [rbp-48h]

  v20 = 0LL;
  v21 = 0LL;
  v10 = 0;
  v22 = 0LL;
  KeAcquireSpinLockRaiseToDpc(a1 + 14);
  if ( PartitionOffset(a2, 1) != *((_QWORD *)a2 + 22) && !*((_QWORD *)a2 + 4) )
    v10 = -1073741790;
  v12 = a5;
  if ( *((_QWORD *)a2 + 4) )
  {
    v13 = *((_QWORD *)a2 + 29);
    a2 = (struct _PARTITION_EXTENSION *)*((_QWORD *)a2 + 4);
    v12 = (v13 & 0xFFFFFFFFFFFFFF00uLL) + a5;
  }
  KeReleaseSpinLock(a1 + 14, v11);
  if ( v10 >= 0 )
  {
    v14 = (_IRP *)a1[107];
    *(_QWORD *)&v21 = a3;
    *(_QWORD *)&v20 = *((_QWORD *)a2 + 1);
    *((_QWORD *)&v20 + 1) = a1[3];
    DWORD2(v22) = a6;
    *((_QWORD *)&v21 + 1) = a4;
    *(_QWORD *)&v22 = v12;
    IoReuseIrp(v14, -1073741637);
    v15 = a1[107];
    --*(_BYTE *)(v15 + 67);
    *(_QWORD *)(v15 + 184) -= 72LL;
    v16 = a1[107];
    v17 = *(_DEVICE_OBJECT **)(*((_QWORD *)a2 + 14) + 40LL);
    v18 = *(_QWORD *)(v16 + 184);
    *(_BYTE *)v18 = 15;
    *(_QWORD *)(v16 + 24) = &v20;
    *(_DWORD *)(v18 + 8) = 0;
    *(_DWORD *)(v18 + 16) = 48;
    *(_DWORD *)(v18 + 24) = 7733300;
    IoForwardIrpSynchronously(v17, (PIRP)v16);
    return *(unsigned int *)(v16 + 48);
  }
  return (unsigned int)v10;
}
