/*
 * XREFs of PopDirectedDripsDiagBroadcastTreeBegin
 * Callers:
 *     PopDirectedDripsBuildBroadcastTreePartial
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PopDirectedDripsDiagGetDeviceActiveStamp
 *     PopDirectedDripsDiagGetOrCreateDeviceDiagnostic
 */

void __fastcall PopDirectedDripsDiagBroadcastTreeBegin(
        __int64 a1,
        unsigned __int8 a2,
        __int64 *a3,
        struct _KLOCK_ENTRIES *a4)
{
  AutoBoost *v7; // rax
  void *v8; // rdx
  signed __int8 v9; // cf
  AutoBoost *v10; // rbx
  _QWORD *DeviceDiagnostic; // rax
  _QWORD *v12; // rdi
  int v13; // esi
  PVOID *v14; // rax
  _DWORD *Pool2; // rax
  __int64 v16; // rbx
  __int64 *v17; // rax
  int v18; // eax

  *a3 = 0LL;
  v7 = (AutoBoost *)KeAbPreAcquire((__int64)&PopDirectedDripsDiagLock, 0LL, 0LL, a4);
  v9 = _interlockedbittestandset64((volatile signed __int32 *)&PopDirectedDripsDiagLock, 0LL);
  v10 = v7;
  if ( v9 )
  {
    ExfAcquirePushLockExclusiveEx(&PopDirectedDripsDiagLock, v7, (struct _KTHREAD *)&PopDirectedDripsDiagLock);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v8);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  DeviceDiagnostic = PopDirectedDripsDiagGetOrCreateDeviceDiagnostic(a1);
  v12 = DeviceDiagnostic;
  if ( DeviceDiagnostic )
  {
    if ( *((_DWORD *)DeviceDiagnostic + 37) == -1 )
    {
      *((_DWORD *)DeviceDiagnostic + 37) = dword_140F0BFA4++;
    }
    v13 = *((_DWORD *)DeviceDiagnostic + 37);
    v14 = (PVOID *)PopDirectedDripsDiagSessionContext;
    if ( PopDirectedDripsDiagSessionContext == &PopDirectedDripsDiagSessionContext )
    {
      goto LABEL_10;
    }
    do
    {
      v16 = (__int64)v14;
      if ( *((_DWORD *)v14 + 8) == v13 )
      {
        break;
      }
      v14 = (PVOID *)*v14;
      v16 = 0LL;
    }
    while ( v14 != &PopDirectedDripsDiagSessionContext );
    if ( !v16 )
    {
LABEL_10:
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0xE8uLL, 'gidP');
      v16 = (__int64)Pool2;
      if ( !Pool2 )
      {
        goto LABEL_16;
      }
      Pool2[8] = v13;
      *((_QWORD *)Pool2 + 2) = v12;
      v17 = (__int64 *)qword_140F0BD68;
      if ( *(PVOID **)qword_140F0BD68 != &PopDirectedDripsDiagSessionContext )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v16 = &PopDirectedDripsDiagSessionContext;
      *(_QWORD *)(v16 + 8) = v17;
      *v17 = v16;
      qword_140F0BD68 = v16;
    }
    *(_QWORD *)(v16 + 48) = PopDirectedDripsDiagGetDeviceActiveStamp(*(_QWORD *)(a1 + 80));
    *(_DWORD *)(v16 + 36) = dword_140F0BFA8;
    v18 = *(_DWORD *)(v16 + 40);
    *a3 = v16;
    *(_DWORD *)(v16 + 40) = v18 ^ ((unsigned __int8)v18 ^ a2) & 0xF;
    *((_DWORD *)v12 + 38) |= 0x60000u;
  }
LABEL_16:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopDirectedDripsDiagLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PopDirectedDripsDiagLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopDirectedDripsDiagLock);
}
