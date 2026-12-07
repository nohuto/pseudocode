/*
 * XREFs of WmipQueueLegacyEtwWork
 * Callers:
 *     WmipLegacyEtwCallback
 *     WmipRegisterEtwProvider
 *     WmipUnregisterEtwProvider
 * Callees:
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     KeInitializeEvent
 *     WmipReferenceEntry
 */

void __fastcall WmipQueueLegacyEtwWork(_QWORD *a1, ULONG_PTR a2, __int64 a3)
{
  __int64 v6; // rdi
  _QWORD *v7; // rax
  int v8; // eax
  _WORK_QUEUE_ITEM *v9; // rcx
  _QWORD *v10; // rcx
  _QWORD *v11; // rax
  char *v12; // rax
  _QWORD *v13; // rbx
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  _QWORD *Pool2; // rax

  WmipReferenceEntry(a2);
  if ( a3 )
  {
    if ( (*(_DWORD *)(a2 + 16) & 0x10) == 0 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x38uLL, 'pimW');
      if ( Pool2 )
      {
        Pool2[2] = a2;
        Pool2[4] = Pool2 + 3;
        Pool2[3] = Pool2 + 3;
        Pool2[6] = Pool2 + 5;
        Pool2[5] = Pool2 + 5;
        v10 = *(_QWORD **)(a3 + 8);
        if ( *v10 != a3 )
        {
          goto LABEL_4;
        }
        *Pool2 = a3;
        Pool2[1] = v10;
        *v10 = Pool2;
        *(_QWORD *)(a3 + 8) = Pool2;
        *(_DWORD *)(a2 + 16) |= 0x10u;
        *(_QWORD *)(a2 + 128) = Pool2;
      }
    }
  }
  v6 = *(_QWORD *)(a2 + 128);
  if ( v6 )
  {
    v11 = *(_QWORD **)(v6 + 32);
    if ( *v11 == v6 + 24 )
    {
      *a1 = v6 + 24;
      a1[1] = v11;
      *v11 = a1;
      *(_QWORD *)(v6 + 32) = a1;
      if ( !a3 )
      {
        return;
      }
      v12 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'pimW');
      v13 = v12;
      if ( !v12 )
      {
        return;
      }
      KeInitializeEvent((PRKEVENT)(v12 + 32), NotificationEvent, 0);
      v14 = *(_QWORD **)(a3 + 24);
      if ( *v14 == a3 + 16 )
      {
        *v13 = a3 + 16;
        v13[1] = v14;
        *v14 = v13;
        *(_QWORD *)(a3 + 24) = v13;
        v15 = *(_QWORD **)(v6 + 48);
        if ( *v15 == v6 + 40 )
        {
          v13[3] = v15;
          v13[2] = v6 + 40;
          *v15 = v13 + 2;
          *(_QWORD *)(v6 + 48) = v13 + 2;
          return;
        }
      }
    }
LABEL_4:
    __fastfail(3u);
  }
  v7 = *(_QWORD **)(a2 + 144);
  if ( *v7 != a2 + 136 )
  {
    goto LABEL_4;
  }
  *a1 = a2 + 136;
  a1[1] = v7;
  *v7 = a1;
  *(_QWORD *)(a2 + 144) = a1;
  v8 = *(_DWORD *)(a2 + 16);
  if ( (v8 & 0x10) == 0 )
  {
    v9 = (_WORK_QUEUE_ITEM *)(*(_QWORD *)(a2 + 96) + 24LL);
    *(_DWORD *)(a2 + 16) = v8 | 0x10;
    ExQueueWorkItem(v9, DelayedWorkQueue);
  }
}
