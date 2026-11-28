/*
 * XREFs of PmGivePartition @ 0x1C00042AC
 * Callers:
 *     PmNotificationWorkItem @ 0x1C0003230 (PmNotificationWorkItem.c)
 * Callees:
 *     PartitionLength @ 0x1C0001FA4 (PartitionLength.c)
 *     PmDecrementPendingPartitionsCount @ 0x1C0003620 (PmDecrementPendingPartitionsCount.c)
 *     memset @ 0x1C0004FC0 (memset.c)
 */

void __fastcall PmGivePartition(struct _DEVICE_EXTENSION *a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // r12
  char v6; // r13
  volatile signed __int32 **v7; // r12
  volatile signed __int32 *v8; // r15
  KSPIN_LOCK *v9; // rbx
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  KIRQL v18; // r8
  __int64 v19; // rax
  __int64 v20; // rbx
  _DEVICE_OBJECT *v21; // rcx
  __int64 v22; // rax
  KIRQL v23; // al
  _IRP *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rbx
  _DEVICE_OBJECT *v27; // rcx
  __int64 v28; // rax
  int v29; // ecx
  __int128 v30; // [rsp+28h] [rbp-79h] BYREF
  _BYTE *v31; // [rsp+38h] [rbp-69h]
  _BYTE v32[144]; // [rsp+48h] [rbp-59h] BYREF
  int v33; // [rsp+108h] [rbp+67h]

  v4 = 0;
  *(_DWORD *)v32 = 0;
  v5 = *((_QWORD *)PmControlObject + 8);
  v6 = 0;
  memset(&v32[8], 0, 0x88uLL);
  v31 = 0LL;
  v30 = 0LL;
  if ( !*((_BYTE *)a1 + 284) || *(_BYTE *)(v5 + 176) )
    *(_DWORD *)(*(_QWORD *)(a2 + 16) + 52LL) |= *(_DWORD *)(*((_QWORD *)a1 + 2) + 52LL) & 0x40001;
  v7 = (volatile signed __int32 **)(v5 + 80);
  v8 = *v7;
  if ( *v7 != (volatile signed __int32 *)v7 )
  {
    v9 = (KSPIN_LOCK *)((char *)a1 + 96);
    while ( 1 )
    {
      KeAcquireSpinLockRaiseToDpc(v9);
      v10 = *(_OWORD *)(a2 + 128);
      *(_OWORD *)v32 = *(_OWORD *)(a2 + 112);
      v11 = *(_OWORD *)(a2 + 144);
      *(_OWORD *)&v32[16] = v10;
      v12 = *(_OWORD *)(a2 + 160);
      *(_OWORD *)&v32[32] = v11;
      v13 = *(_OWORD *)(a2 + 176);
      *(_OWORD *)&v32[48] = v12;
      v14 = *(_OWORD *)(a2 + 192);
      *(_OWORD *)&v32[64] = v13;
      v15 = *(_OWORD *)(a2 + 208);
      *(_OWORD *)&v32[80] = v14;
      v16 = *(_OWORD *)(a2 + 224);
      *(_OWORD *)&v32[96] = v15;
      v17 = *(_OWORD *)(a2 + 240);
      *(_OWORD *)&v32[112] = v16;
      *(_OWORD *)&v32[128] = v17;
      *(_QWORD *)&v32[16] = PartitionLength(a2, 1);
      *(_QWORD *)&v30 = *(_QWORD *)(a2 + 16);
      *((_QWORD *)&v30 + 1) = *((_QWORD *)a1 + 4);
      v31 = v32;
      KeReleaseSpinLock(v9, v18);
      IoReuseIrp(*((PIRP *)a1 + 67), -1073741637);
      v19 = *((_QWORD *)a1 + 67);
      --*(_BYTE *)(v19 + 67);
      *(_QWORD *)(v19 + 184) -= 72LL;
      v20 = *((_QWORD *)a1 + 67);
      v21 = (_DEVICE_OBJECT *)*((_QWORD *)v8 + 5);
      v22 = *(_QWORD *)(v20 + 184);
      *(_BYTE *)v22 = 15;
      *(_QWORD *)(v20 + 24) = &v30;
      *(_DWORD *)(v22 + 8) = 1;
      *(_DWORD *)(v22 + 16) = 24;
      *(_DWORD *)(v22 + 24) = 7733248;
      IoForwardIrpSynchronously(v21, (PIRP)v20);
      v33 = *(_DWORD *)(v20 + 56);
      if ( *(int *)(v20 + 48) >= 0 )
        break;
      v8 = *(volatile signed __int32 **)v8;
      v9 = (KSPIN_LOCK *)((char *)a1 + 96);
      if ( v8 == (volatile signed __int32 *)v7 )
        goto LABEL_12;
    }
    _InterlockedIncrement(v8 + 8);
    *(_QWORD *)(a2 + 56) = v8;
    if ( v33 != 1 || !(_BYTE)v30 )
      v6 = 1;
  }
LABEL_12:
  if ( *(_QWORD *)(a2 + 56) && !v6
    || (v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 12),
        *(_DWORD *)(a2 + 48) &= ~2u,
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v23),
        PmDecrementPendingPartitionsCount(a1, 1),
        *(_QWORD *)(a2 + 56)) )
  {
    v24 = (_IRP *)*((_QWORD *)a1 + 67);
    *(_QWORD *)&v30 = *(_QWORD *)(a2 + 16);
    *((_QWORD *)&v30 + 1) = *((_QWORD *)a1 + 4);
    IoReuseIrp(v24, -1073741637);
    v25 = *((_QWORD *)a1 + 67);
    --*(_BYTE *)(v25 + 67);
    *(_QWORD *)(v25 + 184) -= 72LL;
    v26 = *((_QWORD *)a1 + 67);
    v27 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a2 + 56) + 40LL);
    v28 = *(_QWORD *)(v26 + 184);
    *(_BYTE *)v28 = 15;
    *(_QWORD *)(v26 + 24) = &v30;
    *(_DWORD *)(v28 + 8) = 0;
    *(_DWORD *)(v28 + 16) = 24;
    *(_DWORD *)(v28 + 24) = 7733296;
    IoForwardIrpSynchronously(v27, (PIRP)v26);
    if ( *(int *)(v26 + 48) < 0 )
    {
      v4 = 2;
    }
    else
    {
      v29 = *((_DWORD *)a1 + 83);
      *((_DWORD *)a1 + 83) = v29 + 1;
      if ( !v29 )
        v4 = 1;
      *(_DWORD *)(a2 + 52) = 1;
    }
    _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 82, v4);
  }
}
