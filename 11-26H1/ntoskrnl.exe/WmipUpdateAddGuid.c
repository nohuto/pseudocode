/*
 * XREFs of WmipUpdateAddGuid
 * Callers:
 *     WmipUpdateModifyGuid
 * Callees:
 *     WmipAllocEntry
 *     WmipBuildInstanceSet
 *     WmipLinkDataSourceToList
 *     WmipUnreferenceEntry
 */

_BOOL8 __fastcall WmipUpdateAddGuid(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 *a5)
{
  _QWORD *v9; // rax
  __int64 v10; // rbx
  _BOOL8 result; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // rax

  v9 = WmipAllocEntry((__int64)&WmipISChunkInfo);
  v10 = (__int64)v9;
  if ( !v9 )
  {
    return 0LL;
  }
  *((_DWORD *)v9 + 4) |= 8u;
  v12 = (_QWORD *)(a1 + 40);
  v9[7] = a2;
  v9[8] = a1;
  v13 = *(_QWORD *)(a1 + 40);
  if ( *(_QWORD *)(v13 + 8) != a1 + 40 )
  {
    __fastfail(3u);
  }
  v14 = v9 + 5;
  *(_QWORD *)(v10 + 48) = v12;
  *v14 = v13;
  *(_QWORD *)(v13 + 8) = v14;
  *v12 = v14;
  if ( (int)WmipBuildInstanceSet(a2, a3, a4, v10, *(_DWORD *)(a1 + 56)) < 0 )
  {
    WmipUnreferenceEntry((__int64)&WmipISChunkInfo, (volatile signed __int64 *)v10);
    return 0LL;
  }
  result = (int)WmipLinkDataSourceToList(a1, 0, 0LL) >= 0;
  *a5 = v10;
  return result;
}
