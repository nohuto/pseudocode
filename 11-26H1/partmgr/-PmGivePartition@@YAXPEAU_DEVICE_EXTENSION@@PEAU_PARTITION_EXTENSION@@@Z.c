/*
 * XREFs of ?PmGivePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1400086C4
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1400089B0 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     ?PartitionLength@@YA_KPEAU_PARTITION_EXTENSION@@E@Z @ 0x140005258 (-PartitionLength@@YA_KPEAU_PARTITION_EXTENSION@@E@Z.c)
 *     ?PmDecrementPendingPartitionsCount@@YAXPEAU_DEVICE_EXTENSION@@J@Z @ 0x140007C6C (-PmDecrementPendingPartitionsCount@@YAXPEAU_DEVICE_EXTENSION@@J@Z.c)
 *     memset @ 0x140012200 (memset.c)
 */

void __fastcall PmGivePartition(struct _DEVICE_EXTENSION *a1, struct _PARTITION_EXTENSION *a2)
{
  char v4; // r12
  __int64 v5; // r15
  volatile signed __int32 **v6; // r15
  volatile signed __int32 *i; // r14
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  KIRQL v16; // r10
  __int64 v17; // rax
  __int64 v18; // rbx
  _DEVICE_OBJECT *v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  KIRQL v22; // al
  _IRP *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rbx
  _DEVICE_OBJECT *v26; // rcx
  __int64 v27; // rax
  int v28; // ecx
  unsigned int v29; // eax
  __int64 v30; // [rsp+20h] [rbp-99h] BYREF
  __int128 v31; // [rsp+28h] [rbp-91h]
  _OWORD v32[13]; // [rsp+40h] [rbp-79h] BYREF

  v4 = 0;
  v5 = *((_QWORD *)PmControlObject + 8);
  memset(v32, 0, 0x90uLL);
  v30 = 0LL;
  v31 = 0LL;
  if ( !*((_BYTE *)a1 + 604) || *(_BYTE *)(v5 + 168) )
    *(_DWORD *)(*((_QWORD *)a2 + 1) + 52LL) |= *(_DWORD *)(*((_QWORD *)a1 + 1) + 52LL) & 0x40001;
  v6 = (volatile signed __int32 **)(v5 + 72);
  for ( i = *v6; i != (volatile signed __int32 *)v6; i = *(volatile signed __int32 **)i )
  {
    KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
    v8 = *(_OWORD *)((char *)a2 + 184);
    v32[0] = *(_OWORD *)((char *)a2 + 168);
    v9 = *(_OWORD *)((char *)a2 + 200);
    v32[1] = v8;
    v10 = *(_OWORD *)((char *)a2 + 216);
    v32[2] = v9;
    v11 = *(_OWORD *)((char *)a2 + 232);
    v32[3] = v10;
    v12 = *(_OWORD *)((char *)a2 + 248);
    v32[4] = v11;
    v13 = *(_OWORD *)((char *)a2 + 264);
    v32[5] = v12;
    v14 = *(_OWORD *)((char *)a2 + 280);
    v32[6] = v13;
    v15 = *(_OWORD *)((char *)a2 + 296);
    v32[7] = v14;
    v32[8] = v15;
    *(_QWORD *)&v32[1] = PartitionLength(a2, 1);
    v30 = *((_QWORD *)a2 + 1);
    *(_QWORD *)&v31 = *((_QWORD *)a1 + 3);
    *((_QWORD *)&v31 + 1) = v32;
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v16);
    IoReuseIrp(*((PIRP *)a1 + 107), -1073741637);
    v17 = *((_QWORD *)a1 + 107);
    --*(_BYTE *)(v17 + 67);
    *(_QWORD *)(v17 + 184) -= 72LL;
    v18 = *((_QWORD *)a1 + 107);
    v19 = (_DEVICE_OBJECT *)*((_QWORD *)i + 5);
    v20 = *(_QWORD *)(v18 + 184);
    *(_BYTE *)v20 = 15;
    *(_QWORD *)(v18 + 24) = &v30;
    *(_DWORD *)(v20 + 8) = 1;
    *(_DWORD *)(v20 + 16) = 24;
    *(_DWORD *)(v20 + 24) = 7733248;
    IoForwardIrpSynchronously(v19, (PIRP)v18);
    v21 = *(_DWORD *)(v18 + 56);
    if ( *(int *)(v18 + 48) >= 0 )
    {
      _InterlockedIncrement(i + 8);
      *((_QWORD *)a2 + 14) = i;
      if ( v21 != 1 || !(_BYTE)v30 )
        v4 = 1;
      break;
    }
  }
  if ( *((_QWORD *)a2 + 14) && !v4
    || (v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14),
        *((_DWORD *)a2 + 10) &= ~2u,
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v22),
        PmDecrementPendingPartitionsCount(a1, 1),
        *((_QWORD *)a2 + 14)) )
  {
    v23 = (_IRP *)*((_QWORD *)a1 + 107);
    v30 = *((_QWORD *)a2 + 1);
    *(_QWORD *)&v31 = *((_QWORD *)a1 + 3);
    IoReuseIrp(v23, -1073741637);
    v24 = *((_QWORD *)a1 + 107);
    --*(_BYTE *)(v24 + 67);
    *(_QWORD *)(v24 + 184) -= 72LL;
    v25 = *((_QWORD *)a1 + 107);
    v26 = *(_DEVICE_OBJECT **)(*((_QWORD *)a2 + 14) + 40LL);
    v27 = *(_QWORD *)(v25 + 184);
    *(_BYTE *)v27 = 15;
    *(_QWORD *)(v25 + 24) = &v30;
    *(_DWORD *)(v27 + 8) = 0;
    *(_DWORD *)(v27 + 16) = 24;
    *(_DWORD *)(v27 + 24) = 7733296;
    IoForwardIrpSynchronously(v26, (PIRP)v25);
    if ( *(int *)(v25 + 48) < 0 )
    {
      v29 = 2;
    }
    else
    {
      v28 = *((_DWORD *)a1 + 163);
      *((_DWORD *)a1 + 163) = v28 + 1;
      *((_DWORD *)a2 + 26) = 1;
      v29 = v28 == 0;
    }
    _InterlockedAdd((volatile signed __int32 *)a1 + 162, v29);
  }
}
