/*
 * XREFs of ?TryReleaseDeviceLockForAllDevices@ADAPTER_RENDER@@QEAAXW4DXGADAPTER_DEVICELISTTYPE@@@Z
 * Callers:
 *     ?ReleaseLocksForPowerStateD3transition@DXGADAPTER@@QEAAXXZ
 * Callees:
 *     ?IsCoreResourceExclusiveOwner@ADAPTER_RENDER@@QEBAEXZ
 */

void __fastcall ADAPTER_RENDER::TryReleaseDeviceLockForAllDevices(ADAPTER_RENDER *a1, int a2)
{
  __int64 v2; // rbx
  __int64 v4; // r15
  __int64 v5; // rsi
  char *v6; // r14
  unsigned __int64 *i; // rbx

  v2 = 160LL;
  v4 = 48LL;
  if ( a2 != 1 )
  {
    v4 = 24LL;
  }
  v5 = 56LL;
  if ( a2 != 1 )
  {
    v2 = 144LL;
    v5 = 32LL;
  }
  if ( *(struct _KTHREAD **)((char *)a1 + v5) == KeGetCurrentThread()
    || ADAPTER_RENDER::IsCoreResourceExclusiveOwner(a1) )
  {
    v6 = (char *)a1 + v2;
    for ( i = *(unsigned __int64 **)((char *)a1 + v2);
          i != (unsigned __int64 *)v6
       && i
       && (*((_BYTE *)i + 72) || ExIsResourceAcquiredExclusiveLite((PERESOURCE)i[17]));
          i = (unsigned __int64 *)*i )
    {
      ExReleaseResourceLite((PERESOURCE)i[17]);
      if ( (struct _KTHREAD *)i[19] != KeGetCurrentThread() )
      {
        break;
      }
      i[19] = 0LL;
      ExReleasePushLockExclusiveEx(i + 18, 0);
    }
    if ( *(struct _KTHREAD **)((char *)a1 + v5) == KeGetCurrentThread() )
    {
      *(_QWORD *)((char *)a1 + v5) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)((char *)a1 + v4), 0);
      KeLeaveCriticalRegion();
    }
  }
}
