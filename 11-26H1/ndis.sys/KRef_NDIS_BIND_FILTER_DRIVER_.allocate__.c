/*
 * XREFs of ??$allocate@$$V@?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@QEAA_NXZ
 * Callers:
 *     ?ndisBindGetFilterDriver@@YA?AV?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@PEBU_GUID@@_N@Z
 * Callees:
 *     ?unref@?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@AEAAXXZ
 */

char __fastcall KRef<NDIS_BIND_FILTER_DRIVER>::allocate<>(__int64 *a1)
{
  _WORD *PoolWithTag; // rax
  __int64 v3; // rbx
  _QWORD *v4; // rax

  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x48uLL, 'DlFB');
  v3 = (__int64)PoolWithTag;
  if ( PoolWithTag )
  {
    *PoolWithTag = 0;
    v4 = PoolWithTag + 4;
    v4[1] = v4;
    *v4 = v4;
    *(_DWORD *)(v3 + 40) = 0;
    *(_QWORD *)(v3 + 48) = 0LL;
    *(_QWORD *)(v3 + 56) = 0LL;
    *(_DWORD *)(v3 + 64) = 1;
  }
  else
  {
    v3 = 0LL;
  }
  if ( *a1 )
  {
    KRef<NDIS_BIND_FILTER_DRIVER>::unref((KRef<NDIS_BIND_FILTER_DRIVER> *)a1);
    *a1 = 0LL;
  }
  if ( !v3 )
  {
    return 0;
  }
  KRef<NDIS_BIND_FILTER_DRIVER>::unref((KRef<NDIS_BIND_FILTER_DRIVER> *)a1);
  *a1 = v3;
  return 1;
}
