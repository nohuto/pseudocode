/*
 * XREFs of WmipUpdateDataSource
 * Callers:
 *     WmipProcessWmiRegInfo
 * Callees:
 *     ExFreePoolWithTag
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     WmipCachePtrs
 *     WmipDisableCollectionForRemovedGuid
 *     WmipEnableCollectionForNewGuid
 *     WmipFindISInDSByGuid
 *     WmipGenerateBinaryMofNotification
 *     WmipReferenceEntry
 *     WmipSendGuidUpdateNotifications
 *     WmipUnlinkInstanceSetFromGuidEntry
 *     WmipUnreferenceEntry
 *     WmipUpdateModifyGuid
 */

__int64 __fastcall WmipUpdateDataSource(__int64 a1, __int64 a2, unsigned int a3)
{
  volatile signed __int64 *v3; // r15
  _QWORD *v4; // rdi
  unsigned int v7; // r12d
  unsigned int v8; // r14d
  unsigned int v9; // r13d
  _QWORD *v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rax
  _QWORD *v13; // rdi
  volatile signed __int64 *ISInDSByGuid; // rax
  __int64 v15; // rsi
  const void **p_P; // rax
  int *v17; // r9
  __int64 v18; // rdx
  unsigned int *v19; // r8
  int updated; // eax
  unsigned int v21; // eax
  __int64 v22; // r15
  _QWORD *v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // rdx
  _QWORD *v27; // rcx
  _QWORD *v28; // rdi
  unsigned int i; // ebx
  _QWORD *v30; // rdx
  __int64 v31; // rcx
  unsigned int j; // edi
  _QWORD *v33; // rdx
  __int64 v34; // rcx
  unsigned int v35; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v36; // [rsp+34h] [rbp-3Ch] BYREF
  __int64 v37; // [rsp+38h] [rbp-38h] BYREF
  int v38; // [rsp+40h] [rbp-30h] BYREF
  int v39; // [rsp+44h] [rbp-2Ch] BYREF
  int v40; // [rsp+48h] [rbp-28h] BYREF
  PVOID P; // [rsp+50h] [rbp-20h] BYREF
  _QWORD *v42; // [rsp+58h] [rbp-18h] BYREF
  _QWORD *v43; // [rsp+60h] [rbp-10h] BYREF
  int v44; // [rsp+B0h] [rbp+40h]
  unsigned int v45; // [rsp+B0h] [rbp+40h]
  unsigned int v47; // [rsp+C8h] [rbp+58h] BYREF

  v3 = *(volatile signed __int64 **)(a1 + 32);
  v4 = 0LL;
  v37 = 0LL;
  if ( !v3 )
  {
    return 3221225524LL;
  }
  WmipReferenceEntry((ULONG_PTR)v3);
  v35 = 0;
  v36 = 0;
  v47 = 0;
  v39 = 0;
  v7 = 0;
  v40 = 0;
  v8 = 0;
  v38 = 0;
  v9 = 0;
  P = 0LL;
  v10 = 0LL;
  v43 = 0LL;
  v42 = 0LL;
  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  v11 = 0LL;
  v44 = 0;
  if ( !*(_DWORD *)(a2 + 16) )
  {
    goto LABEL_15;
  }
  do
  {
    v12 = 32 * v11;
    v13 = (_QWORD *)(v12 + a2 + 24);
    if ( (*(_DWORD *)(a2 + v12 + 40) & 0x10000) != 0 )
    {
      ISInDSByGuid = WmipFindISInDSByGuid((__int64)v3, v13);
      v15 = (__int64)ISInDSByGuid;
      if ( !ISInDSByGuid )
      {
        goto LABEL_13;
      }
      WmipUnreferenceEntry((__int64)&WmipISChunkInfo, ISInDSByGuid);
      p_P = (const void **)&v42;
      v37 = v15;
      v17 = &v38;
      v18 = v15;
      v19 = &v47;
    }
    else
    {
      updated = WmipUpdateModifyGuid((__int64)v3, v13, a2, a3, &v37);
      if ( updated == 1 )
      {
        p_P = (const void **)&v43;
        v17 = &v39;
        v19 = &v35;
      }
      else
      {
        if ( updated != 2 )
        {
          goto LABEL_13;
        }
        p_P = (const void **)&P;
        v17 = &v40;
        v19 = &v36;
      }
      v18 = v37;
    }
    WmipCachePtrs((__int64)v13, v18, v19, v17, p_P);
LABEL_13:
    v11 = (unsigned int)(v44 + 1);
    v44 = v11;
  }
  while ( (unsigned int)v11 < *(_DWORD *)(a2 + 16) );
  v4 = v42;
  v10 = v43;
  v9 = v47;
  v7 = v35;
  v8 = v36;
LABEL_15:
  KeReleaseMutex(&WmipSMMutex, 0);
  WmipUnreferenceEntry((__int64)&WmipDSChunkInfo, v3);
  if ( v9 )
  {
    v21 = 0;
    v45 = 0;
    do
    {
      v22 = 2LL * v21;
      v23 = (_QWORD *)v4[2 * v21];
      v24 = *v23 - WmipBinaryMofGuid;
      if ( *v23 == WmipBinaryMofGuid )
      {
        v24 = v23[1] - 0x102906C9A000F0B2LL;
      }
      if ( !v24 )
      {
        WmipGenerateBinaryMofNotification(v4[2 * v21 + 1], &GUID_MOF_RESOURCE_REMOVED_NOTIFICATION);
      }
      v25 = v4[v22 + 1];
      WmipDisableCollectionForRemovedGuid((wchar_t **)v4[v22], v25);
      KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
      if ( *(_QWORD *)v25 )
      {
        WmipUnlinkInstanceSetFromGuidEntry(v25);
      }
      if ( (*(_DWORD *)(v25 + 16) & 8) == 0 )
      {
        WmipUnreferenceEntry((__int64)&WmipGEChunkInfo, *(volatile signed __int64 **)(v25 + 56));
      }
      *(_QWORD *)(v25 + 56) = 0LL;
      v26 = *(_QWORD *)(v25 + 40);
      if ( *(_QWORD *)(v26 + 8) != v25 + 40 || (v27 = *(_QWORD **)(v25 + 48), *v27 != v25 + 40) )
      {
        __fastfail(3u);
      }
      *v27 = v26;
      *(_QWORD *)(v26 + 8) = v27;
      WmipUnreferenceEntry((__int64)&WmipISChunkInfo, (volatile signed __int64 *)v25);
      KeReleaseMutex(&WmipSMMutex, 0);
      v21 = v45 + 1;
      v45 = v21;
    }
    while ( v21 < v9 );
    WmipSendGuidUpdateNotifications(2, v9, (__int64)v4);
    ExFreePoolWithTag(v4, 0);
  }
  if ( v8 )
  {
    v28 = P;
    for ( i = 0; i < v8; ++i )
    {
      v30 = (_QWORD *)v28[2 * i];
      v31 = *v30 - WmipBinaryMofGuid;
      if ( *v30 == WmipBinaryMofGuid )
      {
        v31 = v30[1] - 0x102906C9A000F0B2LL;
      }
      if ( !v31 )
      {
        WmipGenerateBinaryMofNotification(v28[2 * i + 1], &GUID_MOF_RESOURCE_ADDED_NOTIFICATION);
      }
    }
    WmipSendGuidUpdateNotifications(4, v8, (__int64)v28);
    ExFreePoolWithTag(v28, 0);
  }
  if ( v7 )
  {
    for ( j = 0; j < v7; ++j )
    {
      v33 = (_QWORD *)v10[2 * j];
      v34 = *v33 - WmipBinaryMofGuid;
      if ( *v33 == WmipBinaryMofGuid )
      {
        v34 = v33[1] - 0x102906C9A000F0B2LL;
      }
      if ( !v34 )
      {
        WmipGenerateBinaryMofNotification(v10[2 * j + 1], &GUID_MOF_RESOURCE_ADDED_NOTIFICATION);
      }
      WmipEnableCollectionForNewGuid((wchar_t **)v10[2 * j], v10[2 * j + 1]);
    }
    WmipSendGuidUpdateNotifications(1, v7, (__int64)v10);
    ExFreePoolWithTag(v10, 0);
  }
  return 0LL;
}
