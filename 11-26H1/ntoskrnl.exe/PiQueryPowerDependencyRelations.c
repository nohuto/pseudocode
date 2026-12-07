/*
 * XREFs of PiQueryPowerDependencyRelations
 * Callers:
 *     PiQueryPowerRelations
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiEnumerateProviderListEntry
 *     PiGetProviderList
 *     PnpAcquirePowerRelationsQueueLock
 *     PnpReleaseDependencyRelationsLock
 *     PnpReleasePowerRelationsQueueLock
 */

__int64 __fastcall PiQueryPowerDependencyRelations(__int64 *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v3; // r14
  __int64 *ProviderList; // rbp
  __int64 *v5; // rbx
  __int64 *v6; // rdi
  __int64 i; // r11
  __int64 *v8; // r11
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 **v11; // rcx
  __int64 v12; // rcx
  __int64 **v13; // rax
  __int64 *v14; // r15
  unsigned int v15; // esi
  __int64 v16; // rdi
  __int64 *j; // rbx
  _BYTE *Pool2; // rbx
  __int64 **v19; // rax
  _QWORD *v20; // rcx
  __int64 v22; // [rsp+70h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  v22 = 0LL;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
  ExAcquireResourceSharedLite(&PiDependencyRelationsLock, 1u);
  v3 = a1 + 24;
  ProviderList = PiGetProviderList(a1[4]);
  v5 = (__int64 *)a1[24];
  if ( v5 != a1 + 24 )
  {
    do
    {
      v6 = (__int64 *)*v5;
      if ( *((_BYTE *)v5 + 48) )
      {
        for ( i = *ProviderList; (__int64 *)i != ProviderList; i = *v8 )
        {
          PiEnumerateProviderListEntry(i, (__int64)&v22, 0LL);
          if ( v22 )
          {
            v9 = *(_QWORD *)(*(_QWORD *)(v22 + 312) + 40LL);
            if ( v9 )
            {
              if ( v5[5] == v9 + 160 )
              {
                if ( v8 != ProviderList )
                {
                  goto LABEL_16;
                }
                break;
              }
            }
          }
        }
        PnpAcquirePowerRelationsQueueLock();
        v10 = *v5;
        if ( *(__int64 **)(*v5 + 8) != v5
          || (v11 = (__int64 **)v5[1], *v11 != v5)
          || (*v11 = (__int64 *)v10, *(_QWORD *)(v10 + 8) = v11, v12 = v5[3], *(__int64 **)(v12 + 8) != v5 + 3)
          || (v13 = (__int64 **)v5[4], *v13 != v5 + 3) )
        {
LABEL_30:
          __fastfail(3u);
        }
        *v13 = (__int64 *)v12;
        *(_QWORD *)(v12 + 8) = v13;
        PnpReleasePowerRelationsQueueLock();
        ExFreePoolWithTag(v5, 'rwPD');
      }
LABEL_16:
      v5 = v6;
    }
    while ( v6 != v3 );
  }
  v14 = (__int64 *)*ProviderList;
  v15 = 0;
  while ( v14 != ProviderList )
  {
    PiEnumerateProviderListEntry((__int64)v14, (__int64)&v22, 0LL);
    v14 = (__int64 *)*v14;
    if ( v22 )
    {
      v16 = *(_QWORD *)(*(_QWORD *)(v22 + 312) + 40LL);
      if ( v16 )
      {
        if ( *(_QWORD *)(v16 + 16) )
        {
          PnpAcquirePowerRelationsQueueLock();
          for ( j = (__int64 *)*v3; j != v3; j = (__int64 *)*j )
          {
            if ( j[5] == v16 + 160 )
            {
              break;
            }
          }
          PnpReleasePowerRelationsQueueLock();
          if ( j == v3 )
          {
            Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'rwPD');
            if ( !Pool2 )
            {
              v15 = -1073741670;
              break;
            }
            PnpAcquirePowerRelationsQueueLock();
            Pool2[48] = 1;
            *((_QWORD *)Pool2 + 5) = v16 + 160;
            *((_QWORD *)Pool2 + 2) = a1 + 20;
            v19 = (__int64 **)a1[25];
            if ( *v19 != v3 )
            {
              goto LABEL_30;
            }
            *(_QWORD *)Pool2 = v3;
            *((_QWORD *)Pool2 + 1) = v19;
            *v19 = (__int64 *)Pool2;
            a1[25] = (__int64)Pool2;
            v20 = *(_QWORD **)(v16 + 184);
            if ( *v20 != v16 + 176 )
            {
              goto LABEL_30;
            }
            *((_QWORD *)Pool2 + 4) = v20;
            *((_QWORD *)Pool2 + 3) = v16 + 176;
            *v20 = Pool2 + 24;
            *(_QWORD *)(v16 + 184) = Pool2 + 24;
            PnpReleasePowerRelationsQueueLock();
          }
        }
      }
    }
  }
  PnpReleaseDependencyRelationsLock();
  return v15;
}
