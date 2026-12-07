/*
 * XREFs of ObpDeleteSymbolicLinkName
 * Callers:
 *     ObpDeleteNameCheck
 *     ObpMarkDirectoryObjectsTemporary
 *     ObShutdownSystem
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     Feature_2287103290__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     ObDereferenceObjectDeferDelete
 *     ObFastReplaceObject
 *     PsGetCurrentServerSiloGlobals
 */

void __fastcall ObpDeleteSymbolicLinkName(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // r12
  __int64 v4; // r13
  char *CurrentServerSiloGlobals; // rax
  struct _KTHREAD *CurrentThread; // rcx
  char *v7; // rbx
  unsigned __int64 *v8; // rsi
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // r15
  void *v12; // r15
  __int64 v13; // r12
  int v14; // edi
  unsigned int v15; // [rsp+70h] [rbp+8h]

  v2 = *(_DWORD *)(a1 + 24);
  if ( v2 )
  {
    v3 = a1 - 48 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(a1 - 22) & 3];
    v4 = *(_QWORD *)(*(_QWORD *)v3 + 304LL);
    if ( !v4 )
    {
LABEL_20:
      *(_DWORD *)(a1 + 24) = 0;
      return;
    }
    v15 = v2 - 1;
    CurrentServerSiloGlobals = (char *)PsGetCurrentServerSiloGlobals();
    CurrentThread = KeGetCurrentThread();
    v7 = CurrentServerSiloGlobals;
    --CurrentThread->SpecialApcDisable;
    v8 = (unsigned __int64 *)(CurrentServerSiloGlobals + 120);
    v9 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(CurrentServerSiloGlobals + 120), 0LL);
    v11 = v9;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v8, v9, (struct _KTHREAD *)v8);
    }
    if ( v11 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v11, v10);
      }
      else
      {
        *((_BYTE *)v11 + 10) = 1;
      }
    }
    if ( (unsigned int)Feature_2287103290__private_IsEnabledDeviceUsageNoInline() )
    {
      v12 = 0LL;
      v13 = *(_QWORD *)(*(_QWORD *)v3 + 304LL);
      if ( !v13 )
      {
LABEL_16:
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)v8);
        }
        KeAbPostRelease((ULONG_PTR)v8);
        KeLeaveGuardedRegion();
        if ( v12 )
        {
          ObDereferenceObjectDeferDelete(v12);
        }
        goto LABEL_20;
      }
      v14 = ~(1 << v15);
      *(_DWORD *)(v13 + 256) &= v14;
      *(_BYTE *)(v13 + v15 + 260) = 0;
      v12 = (void *)ObFastReplaceObject((volatile __int64 *)(v13 + 8 * (v15 + 4LL)), 0LL);
      if ( v13 != (*(_QWORD *)v7 & 0xFFFFFFFFFFFFFFF0uLL) )
      {
        --*(_DWORD *)&v7[4 * v15 + 12];
        goto LABEL_16;
      }
    }
    else
    {
      v14 = ~(1 << v15);
      *(_DWORD *)(v4 + 256) &= v14;
      *(_BYTE *)(v15 + v4 + 260) = 0;
      v12 = (void *)ObFastReplaceObject((volatile __int64 *)(v4 + 8LL * v15 + 32), 0LL);
      if ( v4 != (*(_QWORD *)v7 & 0xFFFFFFFFFFFFFFF0uLL) )
      {
        --*(_DWORD *)&v7[4 * v15 + 12];
        goto LABEL_16;
      }
    }
    *((_DWORD *)v7 + 2) &= v14;
    goto LABEL_16;
  }
}
