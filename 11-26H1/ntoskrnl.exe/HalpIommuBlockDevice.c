/*
 * XREFs of HalpIommuBlockDevice
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HalpIommuDecreaseAliasTrack
 *     HalpIommuDeleteDevice
 *     HalpIommuLeaveDmaDomain
 *     HalpIommuQueryAcpiDeviceMapping
 *     HalpMmAllocCtxFree
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall HalpIommuBlockDevice(__int64 *a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 result; // rax
  __int128 *v6; // rbx
  char v7; // bp
  int AcpiDeviceMapping; // eax
  __int128 *v9; // rcx
  AutoBoost *v10; // rax
  volatile unsigned __int8 *v11; // rdx
  signed __int8 v12; // cf
  AutoBoost *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // esi
  __int64 v17; // r8
  struct _KLOCK_ENTRIES *v18; // r9
  __int64 v19; // rbx
  __int64 v20; // rcx
  __int128 v21; // [rsp+20h] [rbp-38h] BYREF
  __int64 v22; // [rsp+30h] [rbp-28h]
  __int64 v23; // [rsp+60h] [rbp+8h] BYREF

  result = 0LL;
  v23 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  if ( !a1 )
  {
    return result;
  }
  v6 = (__int128 *)*a1;
  v7 = 0;
  if ( *(_DWORD *)*a1 == 2 )
  {
    AcpiDeviceMapping = HalpIommuQueryAcpiDeviceMapping(*a1, (__int64)&v21);
    v9 = &v21;
    if ( AcpiDeviceMapping < 0 )
    {
      v9 = v6;
    }
    v6 = v9;
  }
  if ( *(_DWORD *)v6 != 1 )
  {
    goto LABEL_16;
  }
  v10 = (AutoBoost *)KeAbPreAcquire((__int64)&HalpDeviceBlockUnblockPushLock, 0LL, 0LL, a4);
  v12 = _interlockedbittestandset64((volatile signed __int32 *)&HalpDeviceBlockUnblockPushLock, 0LL);
  v13 = v10;
  if ( v12 )
  {
    ExfAcquirePushLockExclusiveEx(
      &HalpDeviceBlockUnblockPushLock,
      v10,
      (struct _KTHREAD *)&HalpDeviceBlockUnblockPushLock);
  }
  if ( v13 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v11) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v13 + 33), v11, 1);
    }
    else
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  v7 = 1;
  v16 = HalpIommuDecreaseAliasTrack((__int64)v6, &v23);
  if ( v16 < 0 )
  {
    goto LABEL_16;
  }
  v19 = v23;
  if ( *(__int64 *)(v23 + 24) <= 0 )
  {
    HalpMmAllocCtxFree(v15, *(_QWORD *)(v23 + 16));
    HalpMmAllocCtxFree(v20, v19);
LABEL_16:
    v16 = HalpIommuLeaveDmaDomain((__int64)a1, HalpIommuBypassDomain);
  }
  HalpIommuDeleteDevice(a1, v14, v17, v18);
  if ( v7 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpDeviceBlockUnblockPushLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&HalpDeviceBlockUnblockPushLock);
    }
    KeAbPostRelease((ULONG_PTR)&HalpDeviceBlockUnblockPushLock);
  }
  return (unsigned int)v16;
}
