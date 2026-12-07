/*
 * XREFs of StorResumeIoGateway
 * Callers:
 *     RaidResumeAndRestartAdapterQueues
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 *     StorAcquireLockForAllGateways
 */

__int64 __fastcall StorResumeIoGateway(__int64 a1, char a2, char a3)
{
  char v3; // r9
  bool v6; // si
  KSPIN_LOCK *v7; // rcx
  unsigned __int32 v8; // ebx
  int v10; // esi
  __int64 i; // rsi
  __int64 v12; // r14
  __int64 *j; // rdi
  KIRQL v14; // r15
  __int64 v15; // rdx
  __int64 v16; // rax
  __int16 v17; // cx
  _DWORD *v18; // rcx
  __int64 v19; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-98h] BYREF
  _KLOCK_QUEUE_HANDLE v21; // [rsp+38h] [rbp-80h] BYREF
  _OWORD v22[2]; // [rsp+50h] [rbp-68h] BYREF
  __int128 v23; // [rsp+70h] [rbp-48h]
  __int64 v24; // [rsp+80h] [rbp-38h]

  v3 = 0;
  v6 = *(_DWORD *)(a1 + 1032) > 1u;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v21, 0, sizeof(v21));
  if ( a2 )
  {
    v7 = *(KSPIN_LOCK **)(a1 + 1024);
    if ( v7 )
    {
      if ( !v6 )
      {
        KeAcquireInStackQueuedSpinLock(v7, &LockHandle);
        v8 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 1052));
LABEL_5:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        goto LABEL_6;
      }
      v3 = StorAcquireLockForAllGateways(a1);
    }
  }
  v8 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 1052));
  if ( v3 )
  {
    if ( !v6 )
    {
      goto LABEL_5;
    }
    if ( *(_QWORD *)(a1 + 6136) )
    {
      v10 = *(_DWORD *)(a1 + 1032);
      if ( v10 )
      {
        for ( i = (unsigned int)(v10 - 1); (_DWORD)i != -1; i = (unsigned int)(i - 1) )
        {
          KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)(*(_QWORD *)(a1 + 6136) + 24 * i));
        }
      }
    }
  }
LABEL_6:
  if ( (*(_BYTE *)(a1 + 112) & 2) != 0 )
  {
    if ( !a3 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 136), &v21);
    }
    v12 = a1 + 144;
    for ( j = *(__int64 **)(a1 + 144); j != (__int64 *)v12; j = (__int64 *)*j )
    {
      memset(v22, 0, sizeof(v22));
      v24 = 0LL;
      v23 = 0LL;
      if ( *(j - 4) && RaidIsUnitControlSupported((__int64)(j - 8), 31) )
      {
        v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(j - 4) + 24));
        --*(_DWORD *)(*(j - 4) + 84);
        v15 = *(j - 4);
        if ( (*(_DWORD *)(v15 + 80) & 0x1E0) == 0 && *(int *)(v15 + 84) <= 0 )
        {
          *(_QWORD *)&v22[0] = 0x3800000038LL;
          DWORD2(v22[0]) = 3;
          if ( (unsigned int)Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline() )
          {
            v16 = *(j - 5);
            WORD4(v23) = 1;
            HIDWORD(v23) = 4;
            v17 = *(_WORD *)(v16 + 56);
            LOWORD(v24) = *((_WORD *)j + 20);
            BYTE2(v24) = *((_BYTE *)j + 42);
            WORD5(v23) = v17;
          }
          v18 = (_DWORD *)*(j - 5);
          if ( *v18 == 1094997074 )
          {
            v19 = (__int64)(v18 + 94);
          }
          else if ( *v18 == 1314275652 )
          {
            v19 = (__int64)(v18 + 42);
          }
          else
          {
            v19 = 0LL;
          }
          RaCallMiniportUnitControl(v19, 31LL, (__int64)v22);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(*(j - 4) + 24), v14);
      }
    }
    if ( !a3 )
    {
      KeReleaseInStackQueuedSpinLock(&v21);
    }
  }
  return v8;
}
