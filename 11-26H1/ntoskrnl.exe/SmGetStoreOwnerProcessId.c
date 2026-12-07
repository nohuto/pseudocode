/*
 * XREFs of SmGetStoreOwnerProcessId
 * Callers:
 *     ?SmStEtwFillStoreEvent@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_SMKM_EVENT_DESCRIPTOR@@@Z
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     SmKmStoreDereference
 *     SmKmStoreReference
 *     SmKmStoreRefFromStoreIndex
 *     SmpKeyedStoreEntryGet
 */

__int64 __fastcall SmGetStoreOwnerProcessId(__int64 a1)
{
  __int64 v1; // rbp
  unsigned int v3; // edx
  __int64 v4; // rax
  unsigned int v5; // ebx
  struct _KTHREAD *CurrentThread; // rax
  volatile unsigned __int8 *v7; // rdx
  __int64 v8; // rbx
  int v9; // r8d
  __int64 *v10; // rax
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 3200);
  v3 = *(_DWORD *)(a1 + 2464);
  v12 = 0LL;
  v4 = SmKmStoreReference(v1, v3);
  if ( v4 && v4 == a1 )
  {
    v12 = *(_QWORD *)(SmKmStoreRefFromStoreIndex(v1, *(_DWORD *)(a1 + 2464) & 0x3FF) + 24);
    if ( v12 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v8 = KeAbPreAcquire((struct _KTHREAD *)(v1 + 2344), 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 2344), 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v1 + 2344, 0LL, v8, v1 + 2344);
      }
      v9 = 1;
      if ( v8 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          LOBYTE(v7) = 2;
          AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v8 + 33), v7, 1);
        }
        else
        {
          *(_BYTE *)(v8 + 10) = 1;
        }
      }
      v10 = SmpKeyedStoreEntryGet(v1 + 2344, &v12, 0, v9);
      if ( v10 && *((unsigned __int16 *)v10 + 8) == *(_DWORD *)(a1 + 2464) )
      {
        v5 = *(_DWORD *)(v12 + 464);
      }
      else
      {
        v5 = -1;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 2344), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v1 + 2344);
      }
      KeAbPostRelease(v1 + 2344);
      KeLeaveCriticalRegion();
    }
    else
    {
      v5 = 0;
    }
    goto LABEL_19;
  }
  v5 = -1;
  if ( v4 )
  {
LABEL_19:
    SmKmStoreDereference(v1, *(_DWORD *)(a1 + 2464));
  }
  return v5;
}
