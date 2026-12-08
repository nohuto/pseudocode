/*
 * XREFs of ndisCompareGuid
 * Callers:
 *     ?ndisIfFindNetworkBlock@@YAPEAU_NDIS_IF_NETWORK_BLOCK@@PEBU_GUID@@@Z
 *     ?ndisNsiGetNetworkInfo@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 *     ndisIfCreateNetworkBlock
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisCompareGuid(__int64 a1, const struct _GUID *a2)
{
  unsigned __int16 Data2; // ax
  unsigned __int16 Data3; // ax
  SIZE_T v6; // rax
  unsigned int v8; // r8d

  if ( *(_DWORD *)a1 > a2->Data1 )
  {
    return 1LL;
  }
  if ( *(_DWORD *)a1 < a2->Data1 )
  {
    return 0xFFFFFFFFLL;
  }
  Data2 = a2->Data2;
  if ( *(_WORD *)(a1 + 4) > Data2 )
  {
    return 1LL;
  }
  if ( *(_WORD *)(a1 + 4) < Data2 )
  {
    return 0xFFFFFFFFLL;
  }
  Data3 = a2->Data3;
  if ( *(_WORD *)(a1 + 6) > Data3 )
  {
    return 1LL;
  }
  if ( *(_WORD *)(a1 + 6) < Data3 )
  {
    return 0xFFFFFFFFLL;
  }
  v6 = RtlCompareMemory((const void *)(a1 + 8), a2->Data4, 8uLL);
  if ( v6 == 8 )
  {
    return 0LL;
  }
  v8 = -1;
  if ( *(_BYTE *)(v6 + a1 + 8) > a2->Data4[v6] )
  {
    return 1;
  }
  return v8;
}
