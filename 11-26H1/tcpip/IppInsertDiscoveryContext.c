/*
 * XREFs of IppInsertDiscoveryContext @ 0x140196B68
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x14011B8F4 (IppProcessPhysicalInterfaceRequest.c)
 * Callees:
 *     IppUpdateDiscoveryContextHashValue @ 0x1401218E4 (IppUpdateDiscoveryContextHashValue.c)
 */

__int64 __fastcall IppInsertDiscoveryContext(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8
  __int64 v4; // r11
  __int64 *v5; // rcx
  __int64 result; // rax

  *(_QWORD *)(a3 + 48) = 0LL;
  IppUpdateDiscoveryContextHashValue(a3 + 16, a2, a3);
  v5 = (__int64 *)(v4 + 16LL * (*(_DWORD *)(v3 + 48) % 7u));
  result = *v5;
  if ( *(__int64 **)(*v5 + 8) != v5 )
    __fastfail(3u);
  *(_QWORD *)v3 = result;
  *(_QWORD *)(v3 + 8) = v5;
  *(_QWORD *)(result + 8) = v3;
  *v5 = v3;
  *(_BYTE *)(v3 + 40) = 1;
  return result;
}
