/*
 * XREFs of PmGetSnapshotData @ 0x1C0002F98
 * Callers:
 *     PmUpdateAttributes @ 0x1C00142B0 (PmUpdateAttributes.c)
 *     PmGetSnapshotInfo @ 0x1C0015EFC (PmGetSnapshotInfo.c)
 *     PmUpdateIdsGpt @ 0x1C0019F84 (PmUpdateIdsGpt.c)
 *     PmUpdateIdsMbr @ 0x1C001A208 (PmUpdateIdsMbr.c)
 *     PmSetSnapshotInfo @ 0x1C001A990 (PmSetSnapshotInfo.c)
 * Callees:
 *     memmove @ 0x1C0004C80 (memmove.c)
 *     PmReadSnapshotData @ 0x1C0014E80 (PmReadSnapshotData.c)
 *     PmQueryStorageProperty @ 0x1C00152DC (PmQueryStorageProperty.c)
 *     PmInitializeSnapshotData @ 0x1C00163C8 (PmInitializeSnapshotData.c)
 *     PmVerifySnapshotData @ 0x1C0016560 (PmVerifySnapshotData.c)
 *     PmLookupId @ 0x1C001A900 (PmLookupId.c)
 */

__int64 __fastcall PmGetSnapshotData(__int64 a1, __int64 a2, _QWORD *a3, unsigned int *a4)
{
  void *v4; // rsi
  KSPIN_LOCK *v5; // r12
  int v8; // edi
  KIRQL v9; // al
  unsigned int *PoolWithTag; // rbx
  unsigned int v11; // r14d
  PVOID v12; // rax
  PVOID v13; // rbp
  KIRQL v14; // al
  unsigned int v16; // ebp
  unsigned int v17; // eax
  unsigned int v18; // r14d
  unsigned int *v19; // rax
  unsigned int *v20; // rbp
  int v21; // eax
  void *v22; // [rsp+20h] [rbp-48h] BYREF
  void *Src; // [rsp+28h] [rbp-40h] BYREF
  size_t Size; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v25; // [rsp+80h] [rbp+18h]
  unsigned int *v26; // [rsp+88h] [rbp+20h]

  v26 = a4;
  v25 = a3;
  v4 = 0LL;
  v5 = (KSPIN_LOCK *)(a1 + 96);
  LODWORD(Size) = 0;
  *a3 = 0LL;
  *a4 = 0;
  v22 = 0LL;
  v8 = 0;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  PoolWithTag = *(unsigned int **)(a1 + 800);
  *(_QWORD *)(a1 + 800) = 0LL;
  Src = PoolWithTag;
  KeReleaseSpinLock(v5, v9);
  if ( PoolWithTag )
    goto LABEL_2;
  v8 = PmReadSnapshotData(a1, a2, &Src, &Size);
  if ( v8 == -1073741275 )
  {
    v16 = 112;
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x70uLL, 0x44536D50u);
    if ( PoolWithTag )
    {
      v8 = 0;
LABEL_13:
      PmInitializeSnapshotData((PUCHAR)PoolWithTag, v16);
      goto LABEL_14;
    }
    v8 = -1073741670;
  }
  else
  {
    v16 = Size;
    PoolWithTag = (unsigned int *)Src;
  }
  if ( v8 < 0 )
    goto LABEL_6;
  if ( !(unsigned __int8)PmVerifySnapshotData((PUCHAR)PoolWithTag) )
    goto LABEL_13;
LABEL_14:
  if ( PoolWithTag[5] != 1 )
    goto LABEL_15;
  v21 = PmQueryStorageProperty(a1, 2LL, 16LL, &v22);
  v4 = v22;
  v8 = v21;
  if ( v21 >= 0 )
  {
    if ( (unsigned __int8)PmLookupId(
                            v22,
                            (char *)PoolWithTag + PoolWithTag[24],
                            *((unsigned __int16 *)PoolWithTag + 50)) )
      PoolWithTag[5] = 0;
LABEL_15:
    v17 = PoolWithTag[3];
    if ( v16 > v17 )
    {
      v18 = PoolWithTag[3];
      v19 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v17, 0x44536D50u);
      v20 = v19;
      if ( !v19 )
      {
LABEL_18:
        v8 = -1073741670;
        goto LABEL_4;
      }
      memmove(v19, PoolWithTag, v18);
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = v20;
    }
LABEL_2:
    v11 = PoolWithTag[3];
    v12 = ExAllocatePoolWithTag((POOL_TYPE)512, v11, 0x44536D50u);
    v13 = v12;
    if ( v12 )
    {
      memmove(v12, PoolWithTag, v11);
      *v25 = v13;
      *v26 = v11;
      v14 = KeAcquireSpinLockRaiseToDpc(v5);
      *(_QWORD *)(a1 + 800) = PoolWithTag;
      PoolWithTag = 0LL;
      KeReleaseSpinLock(v5, v14);
      goto LABEL_4;
    }
    goto LABEL_18;
  }
LABEL_4:
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
LABEL_6:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return (unsigned int)v8;
}
