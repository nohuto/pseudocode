/*
 * XREFs of IopCopyCompleteReadIrp
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 *     Feature_572502330__private_IsEnabledDeviceUsageNoInline
 *     IopCopyCompleteReadRequest
 *     IopDropIrp
 *     IopFreeIrpExtension
 *     IopProcessBufferedIoCompletion
 *     IopUnlockAndFreeMdl
 *     KeAcquireQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeAreAllApcsDisabled
 *     KeInitializeApc
 *     KeInsertQueueApc
 *     KeReleaseQueuedSpinLock
 *     KeReleaseSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     ObfDereferenceObjectWithTag
 */

char __fastcall IopCopyCompleteReadIrp(__int64 *a1, ULONG_PTR a2, int a3)
{
  __int64 v3; // rdi
  char v4; // bl
  int v7; // eax
  struct _MDL *v8; // rcx
  __int64 v9; // r12
  char v10; // r14
  __int64 v11; // rbp
  __int64 v12; // rsi
  KIRQL v13; // al
  int v14; // edx
  unsigned __int8 CurrentIrql; // bl
  KIRQL v16; // al
  __int64 v17; // rdx
  KIRQL v18; // r13
  __int64 *v19; // r8
  __int64 **v20; // rax
  __int64 v21; // r9
  __int64 v22; // rdi
  unsigned int v23; // r8d
  unsigned int v24; // ecx
  unsigned int v25; // ebx
  __int64 v26; // rax
  __int64 v27; // rcx
  char v28; // al
  __int64 v29; // rcx
  int v31; // [rsp+40h] [rbp-58h]
  ULONG_PTR v33; // [rsp+A8h] [rbp+10h] BYREF
  int v34; // [rsp+B0h] [rbp+18h]
  char v35; // [rsp+B8h] [rbp+20h]

  v34 = a3;
  v33 = a2;
  v3 = *a1;
  v4 = 0;
  v7 = *(_DWORD *)(*a1 + 48);
  v8 = *(struct _MDL **)(*a1 + 8);
  v9 = *(unsigned int *)(v3 + 56);
  v10 = *(_BYTE *)(v3 + 68);
  v11 = *(_QWORD *)(v3 + 152);
  v12 = *(_QWORD *)(v3 + 112);
  v31 = v7;
  v35 = *(_BYTE *)(v3 + 65);
  if ( v8 )
  {
    IopUnlockAndFreeMdl(v8);
    *(_QWORD *)(v3 + 8) = 0LL;
  }
  if ( (unsigned int)Feature_572502330__private_IsEnabledDeviceUsageNoInline() )
  {
    IopProcessBufferedIoCompletion((IRP *)v3);
  }
  if ( v11 )
  {
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 1560));
    KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 1560), v13);
    v4 = 0;
  }
  if ( (struct _KTHREAD *)v11 != KeGetCurrentThread()
    || KeAreAllApcsDisabled()
    || KeGetCurrentThread()->ApcStateIndex == 1 )
  {
    if ( !v10 )
    {
      KeInitializeApc(
        v3 + 120,
        v11,
        *(char *)(v3 + 70),
        (__int64)IopCopyCompleteReadRequest,
        (__int64)IopCopyAbortCopyReadRequest,
        0LL,
        0,
        0LL);
      KeInsertQueueApc(v3 + 120, a2, 0LL, a3);
      goto LABEL_30;
    }
  }
  else if ( !v10 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 1 )
    {
      __writecr8(1uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v14) = 1;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v14);
    }
    IopCopyCompleteReadRequest(v3 + 120, 0LL, 0LL, &v33, 0LL);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    goto LABEL_30;
  }
  v16 = KeAcquireQueuedSpinLock(0xBuLL);
  v17 = IopDeadIrps;
  v18 = v16;
  if ( (__int64 *)IopDeadIrps != &IopDeadIrps )
  {
    while ( 1 )
    {
      v19 = *(__int64 **)v17;
      if ( v17 - 32 == v3 )
      {
        break;
      }
      v17 = *(_QWORD *)v17;
      if ( v19 == &IopDeadIrps )
      {
        goto LABEL_22;
      }
    }
    if ( v19[1] != v17 || (v20 = *(__int64 ***)(v17 + 8), *v20 != (__int64 *)v17) )
    {
      __fastfail(3u);
    }
    *v20 = v19;
    v19[1] = (__int64)v20;
    *(_QWORD *)(v17 + 8) = v17;
    *(_QWORD *)v17 = v17;
    ObfDereferenceObjectWithTag((PVOID)v11, 'tlfD');
    goto LABEL_27;
  }
LABEL_22:
  if ( v11 )
  {
    KeInitializeApc(
      v3 + 120,
      v11,
      *(char *)(v3 + 70),
      (__int64)IopCopyCompleteReadRequest,
      (__int64)IopCopyAbortCopyReadRequest,
      0LL,
      0,
      0LL);
    KeInsertQueueApc(v3 + 120, a2, 0LL, v34);
    KeReleaseQueuedSpinLock(0xBuLL, v18);
LABEL_30:
    v4 = 0;
    goto LABEL_31;
  }
LABEL_27:
  KeReleaseQueuedSpinLock(0xBuLL, v18);
  IopDropIrp((PIRP)v3, a2);
LABEL_31:
  if ( v31 < 0 || v10 )
  {
    v26 = *(_QWORD *)(v12 - 48);
    v27 = *(_QWORD *)(v26 + 88);
    if ( (v27 & 1) != 0 )
    {
      *(_BYTE *)(v26 + 71) |= 0x10u;
      *(_QWORD *)(v26 + 88) = v27 & 0xFFFFFFFFFFFFFFFEuLL;
    }
    v28 = v35;
    *(_DWORD *)(*(_QWORD *)(v12 - 48) + 48LL) = v31;
    *(_BYTE *)(*(_QWORD *)(v12 - 48) + 65LL) = v28;
    v29 = *(_QWORD *)(v12 - 48);
    *a1 = v29;
    IopFreeIrpExtension(v29, 9, 1);
  }
  else
  {
    v21 = *(_QWORD *)(v12 - 48);
    v22 = *(_QWORD *)(v21 + 184);
    if ( (*(_DWORD *)(*(_QWORD *)(v12 - 32) + 80LL) & 8) != 0 )
    {
      v23 = *(_DWORD *)(v22 - 64);
      v24 = *(unsigned __int16 *)(*(_QWORD *)(v12 - 40) + 304LL);
      if ( !(_WORD)v24 )
      {
        v24 = 4096;
      }
      v25 = v24 + v23 - 1 - (v24 + v23 - 1) % v24;
      if ( v25 >= v23 )
      {
        v25 = *(_DWORD *)(v22 - 64);
      }
      if ( (unsigned int)v9 < v25 )
      {
        memset_0((void *)(*(_QWORD *)(v21 + 112) + v9), 0, v25 - (unsigned int)v9);
      }
    }
    else
    {
      v25 = v9;
    }
    *(_DWORD *)(v22 - 64) = v25;
    *(_QWORD *)(v12 - 64) = IopQueueCopyWrite;
    *(_QWORD *)(v12 - 80) = 0LL;
    *(_QWORD *)(v12 - 56) = v12 - 48;
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v12 - 80), CriticalWorkQueue);
    return 1;
  }
  return v4;
}
