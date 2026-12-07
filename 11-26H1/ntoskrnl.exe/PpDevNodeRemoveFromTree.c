/*
 * XREFs of PpDevNodeRemoveFromTree
 * Callers:
 *     IoReportDetectedDevice
 *     PnpUnlinkDeviceRemovalRelations
 * Callees:
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseGuardedMutex
 *     KeReleaseSpinLock
 *     PnpOrphanNotification
 */

char __fastcall PpDevNodeRemoveFromTree(__int64 *a1)
{
  KIRQL v2; // al
  __int64 v3; // rcx
  KIRQL v4; // r8
  __int64 *i; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 **v9; // rax
  char v10; // bp
  __int64 *v11; // rdi
  __int64 *v12; // rdi
  char result; // al
  __int64 *v14; // rcx
  _QWORD **v15; // rax
  void **v16; // rdx
  __int64 *v17; // r8
  __int64 *v18; // rdx
  __int64 **v19; // rax
  __int64 *v20; // rax
  __int64 **v21; // rcx
  __int64 v22; // r8
  __int64 **v23; // rdx
  __int64 *v24; // rcx

  v2 = KeAcquireSpinLockRaiseToDpc(&PnpSpinLock);
  v3 = a1[2];
  v4 = v2;
  if ( v3 )
  {
    for ( i = (__int64 *)(v3 + 8); (__int64 *)*i != a1; i = (__int64 *)*i )
    {
      ;
    }
    v6 = *a1;
    *i = *a1;
    v7 = a1[2];
    if ( *(_QWORD *)(v7 + 8) )
    {
      if ( v6 )
      {
        do
        {
          i = (__int64 *)*i;
        }
        while ( *i );
      }
    }
    else
    {
      i = 0LL;
    }
    *(_QWORD *)(v7 + 24) = i;
    KeReleaseSpinLock(&PnpSpinLock, v4);
    v8 = a1[78];
    if ( *(__int64 **)(v8 + 8) != a1 + 78 || (v9 = (__int64 **)a1[79], *v9 != a1 + 78) )
    {
LABEL_22:
      __fastfail(3u);
    }
    *v9 = (__int64 *)v8;
    *(_QWORD *)(v8 + 8) = v9;
    PnpOrphanNotification((__int64)a1);
    v10 = 1;
  }
  else
  {
    v10 = 0;
    KeReleaseSpinLock(&PnpSpinLock, v2);
  }
  ExAcquireFastMutex(&PnpRebuildPowerRelationsQueueLock);
  v11 = (__int64 *)a1[22];
  while ( v11 != a1 + 22 )
  {
    v14 = v11 - 3;
    v15 = (_QWORD **)*(v11 - 3);
    if ( v15[1] != v11 - 3 )
    {
      goto LABEL_22;
    }
    v16 = (void **)*(v11 - 2);
    if ( *v16 != v14 )
    {
      goto LABEL_22;
    }
    v17 = (__int64 *)*v11;
    *v16 = v15;
    v15[1] = v16;
    v18 = (__int64 *)*v11;
    if ( *(__int64 **)(*v11 + 8) != v11 )
    {
      goto LABEL_22;
    }
    v19 = (__int64 **)v11[1];
    if ( *v19 != v11 )
    {
      goto LABEL_22;
    }
    *v19 = v18;
    v11 = v17;
    v18[1] = (__int64)v19;
    ExFreePoolWithTag(v14, 'rwPD');
  }
  v12 = (__int64 *)a1[24];
  while ( v12 != a1 + 24 )
  {
    v20 = (__int64 *)*v12;
    if ( *(__int64 **)(*v12 + 8) != v12 )
    {
      goto LABEL_22;
    }
    v21 = (__int64 **)v12[1];
    if ( *v21 != v12 )
    {
      goto LABEL_22;
    }
    *v21 = v20;
    v20[1] = (__int64)v21;
    v22 = v12[3];
    if ( *(__int64 **)(v22 + 8) != v12 + 3 )
    {
      goto LABEL_22;
    }
    v23 = (__int64 **)v12[4];
    if ( *v23 != v12 + 3 )
    {
      goto LABEL_22;
    }
    *v23 = (__int64 *)v22;
    v24 = v12;
    *(_QWORD *)(v22 + 8) = v23;
    v12 = v20;
    ExFreePoolWithTag(v24, 'rwPD');
  }
  KeReleaseGuardedMutex(&PnpRebuildPowerRelationsQueueLock);
  result = v10;
  a1[2] = 0LL;
  a1[1] = 0LL;
  *a1 = 0LL;
  a1[3] = 0LL;
  return result;
}
