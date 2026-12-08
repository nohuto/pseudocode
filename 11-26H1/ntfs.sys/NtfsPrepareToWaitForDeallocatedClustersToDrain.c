/*
 * XREFs of NtfsPrepareToWaitForDeallocatedClustersToDrain
 * Callers:
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 * Callees:
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0pp_EtwWriteTransfer
 *     NtfsAcquireResourceExclusive
 *     NtfsIsAnyFrozenDeallocatedClusters
 */

NTSTATUS __fastcall NtfsPrepareToWaitForDeallocatedClustersToDrain(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v5; // rcx
  __int64 *v6; // rax
  int v7; // ecx
  __int64 *v8; // rcx
  signed __int64 v9; // rdx
  __int64 *i; // rax
  __int64 v11; // rdx
  __int64 *v12; // rax
  __int64 v13; // rcx
  _ERESOURCE *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  _ERESOURCE *v17; // rcx
  NTSTATUS result; // eax

  v3 = *(_QWORD *)(a1 + 104);
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
  {
    McTemplateU0p_EtwWriteTransfer(a1, &delnotify_c2608, v3);
  }
  *(_OWORD *)a2 = 0LL;
  *(_OWORD *)(a2 + 16) = 0LL;
  *(_OWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  KeInitializeEvent((PRKEVENT)(a2 + 24), NotificationEvent, 0);
  NtfsAcquireResourceExclusive(v5, *(_QWORD *)(v3 + 72), 1u);
  if ( NtfsIsAnyFrozenDeallocatedClusters(v3) )
  {
    v6 = *(__int64 **)(v3 + 1608);
    while ( 1 )
    {
      v7 = *((_DWORD *)v6 + 14);
      if ( (v7 & 1) != 0 )
      {
        break;
      }
      v6 = (__int64 *)*v6;
      if ( v6 == (__int64 *)(v3 + 1608) )
      {
        goto LABEL_10;
      }
    }
    *((_DWORD *)v6 + 14) = v7 | 4;
    *(_QWORD *)(a2 + 48) = v6;
LABEL_10:
    v8 = (__int64 *)(v3 + 1592);
    v9 = SharedUserData.TickCountQuad + NtfsMaxWaitTimeForDeallocatedClustersInTrim;
    *(_QWORD *)(a2 + 16) = SharedUserData.TickCountQuad + NtfsMaxWaitTimeForDeallocatedClustersInTrim;
    for ( i = *(__int64 **)(v3 + 1600); ; i = (__int64 *)i[1] )
    {
      if ( i == v8 )
      {
        goto LABEL_16;
      }
      if ( i[2] <= v9 )
      {
        break;
      }
    }
    v11 = *i;
    if ( *(__int64 **)(*i + 8) != i )
    {
LABEL_18:
      __fastfail(3u);
    }
    *(_QWORD *)a2 = v11;
    *(_QWORD *)(a2 + 8) = i;
    *(_QWORD *)(v11 + 8) = a2;
    *i = a2;
LABEL_16:
    if ( !*(_QWORD *)a2 )
    {
      v12 = *(__int64 **)(v3 + 1600);
      if ( (__int64 *)*v12 != v8 )
      {
        goto LABEL_18;
      }
      *(_QWORD *)a2 = v8;
      *(_QWORD *)(a2 + 8) = v12;
      *v12 = a2;
      *(_QWORD *)(v3 + 1600) = a2;
    }
    v13 = *(_QWORD *)(v3 + 72);
    *(_BYTE *)(v3 + 1545) = 1;
    if ( *(_WORD *)v13 == 1794 )
    {
      v14 = (_ERESOURCE *)(*(_QWORD *)(v13 + 104) + 64LL);
    }
    else
    {
      v14 = *(_ERESOURCE **)(v13 + 8);
    }
    ExReleaseResourceLite(v14);
    if ( (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(v15, &delnotify_c2694, v3, *(_QWORD *)(a2 + 48));
    }
  }
  else
  {
    v16 = *(_QWORD *)(v3 + 72);
    if ( *(_WORD *)v16 == 1794 )
    {
      v17 = (_ERESOURCE *)(*(_QWORD *)(v16 + 104) + 64LL);
    }
    else
    {
      v17 = *(_ERESOURCE **)(v16 + 8);
    }
    ExReleaseResourceLite(v17);
  }
  result = *(_DWORD *)(a1 + 16);
  if ( (result & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
  {
    return McTemplateU0p_EtwWriteTransfer(v15, &delnotify_c2705, v3);
  }
  return result;
}
