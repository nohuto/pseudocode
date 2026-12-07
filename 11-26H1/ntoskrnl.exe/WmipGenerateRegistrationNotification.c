/*
 * XREFs of WmipGenerateRegistrationNotification
 * Callers:
 *     WmipAddDataSource
 *     WmipRemoveDS
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     WmipDisableCollectionForRemovedGuid
 *     WmipEnableCollectionForNewGuid
 *     WmipReferenceEntry
 *     WmipSendGuidUpdateNotifications
 *     WmipUnreferenceEntry
 */

__int64 __fastcall WmipGenerateRegistrationNotification(ULONG_PTR a1, int a2)
{
  ULONG_PTR v3; // rbp
  _QWORD *v4; // r13
  unsigned int v5; // esi
  _QWORD *v6; // rdi
  void *v7; // rbx
  unsigned int v8; // ebp
  wchar_t **v9; // r12
  __int64 v10; // rax
  PVOID Pool2; // rax
  PVOID v14; // [rsp+78h] [rbp+20h]

  v3 = a1;
  WmipReferenceEntry(a1);
  v4 = (_QWORD *)(v3 + 40);
  v5 = 0;
  v6 = *(_QWORD **)(v3 + 40);
  v7 = 0LL;
  if ( v6 != (_QWORD *)(v3 + 40) )
  {
    v8 = 0;
    while ( (*(_DWORD *)(v6 - 3) & 8) != 0 )
    {
LABEL_8:
      v6 = (_QWORD *)*v6;
      if ( v6 == v4 )
      {
        v3 = a1;
        goto LABEL_10;
      }
    }
    v9 = (wchar_t **)(v6[2] + 72LL);
    if ( v5 == v8 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 16LL * (v8 + 64), 'pimW');
      v14 = Pool2;
      if ( !Pool2 )
      {
LABEL_6:
        if ( a2 == 1 )
        {
          WmipEnableCollectionForNewGuid(v9, (__int64)(v6 - 5));
        }
        else if ( a2 == 2 )
        {
          WmipDisableCollectionForRemovedGuid(v9, (__int64)(v6 - 5));
        }
        goto LABEL_8;
      }
      memmove(Pool2, v7, 16LL * v8);
      v8 += 64;
      if ( v7 )
      {
        ExFreePoolWithTag(v7, 0);
      }
      v7 = v14;
    }
    v10 = 2LL * v5++;
    *((_QWORD *)v7 + v10) = v9;
    *((_QWORD *)v7 + v10 + 1) = v6 - 5;
    goto LABEL_6;
  }
LABEL_10:
  WmipSendGuidUpdateNotifications(a2, v5, (__int64)v7);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  return WmipUnreferenceEntry((__int64)&WmipDSChunkInfo, (volatile signed __int64 *)v3);
}
