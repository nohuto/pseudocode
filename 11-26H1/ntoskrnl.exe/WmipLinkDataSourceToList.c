/*
 * XREFs of WmipLinkDataSourceToList
 * Callers:
 *     WmipAddDataSource
 *     WmipUpdateAddGuid
 * Callees:
 *     WmipAllocGuidEntry
 *     WmipFindGEByGuid
 *     WmipRegisterEtwProvider
 */

__int64 __fastcall WmipLinkDataSourceToList(__int64 a1, char a2, __int64 a3)
{
  __int64 *v3; // rsi
  __int64 *i; // rbx
  _QWORD *GEByGuid; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rax
  _QWORD *v11; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx

  v3 = (__int64 *)(a1 + 40);
  for ( i = *(__int64 **)(a1 + 40); i != v3; i = (__int64 *)*i )
  {
    if ( (*(_DWORD *)(i - 3) & 8) != 0 )
    {
      GEByGuid = WmipFindGEByGuid((_QWORD *)i[2], 0);
      if ( !GEByGuid )
      {
        GEByGuid = WmipAllocGuidEntry();
        if ( !GEByGuid )
        {
          return 3221225626LL;
        }
        v13 = WmipGEHeadPtr;
        *(_OWORD *)(GEByGuid + 9) = *(_OWORD *)i[2];
        v14 = *(_QWORD *)v13;
        if ( *(_QWORD *)(*(_QWORD *)v13 + 8LL) != v13 )
        {
          goto LABEL_6;
        }
        *GEByGuid = v14;
        GEByGuid[1] = v13;
        *(_QWORD *)(v14 + 8) = GEByGuid;
        *(_QWORD *)v13 = GEByGuid;
      }
      *((_DWORD *)i - 6) &= ~8u;
      i[2] = (__int64)GEByGuid;
      v9 = (_QWORD *)GEByGuid[8];
      if ( (_QWORD *)*v9 != GEByGuid + 7 )
      {
        goto LABEL_6;
      }
      *(i - 4) = (__int64)v9;
      *(i - 5) = (__int64)(GEByGuid + 7);
      *v9 = i - 5;
      GEByGuid[8] = i - 5;
      ++*((_DWORD *)GEByGuid + 9);
      if ( (*(_DWORD *)(i - 3) & 0x80000) != 0 )
      {
        WmipRegisterEtwProvider((__int64)(i - 5), a3);
      }
    }
  }
  if ( a2 )
  {
    v10 = WmipDSHeadPtr;
    *(_DWORD *)(a1 + 16) |= 0x40000000u;
    v11 = *(_QWORD **)(v10 + 8);
    if ( *v11 != v10 )
    {
LABEL_6:
      __fastfail(3u);
    }
    *(_QWORD *)a1 = v10;
    *(_QWORD *)(a1 + 8) = v11;
    *v11 = a1;
    *(_QWORD *)(v10 + 8) = a1;
  }
  return 0LL;
}
