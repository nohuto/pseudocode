/*
 * XREFs of IppInsertPhysicalInterfaceRequest @ 0x14011C038
 * Callers:
 *     IppCreatePhysicalInterfaceRequest @ 0x14011BDDC (IppCreatePhysicalInterfaceRequest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppInsertPhysicalInterfaceRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rdx
  __int64 v4; // rcx
  __int64 result; // rax

  v3 = (__int64 *)(a1 + 16LL * ((*(_DWORD *)(a3 + 344) ^ *(_DWORD *)(a3 + 352)) % 7u));
  v4 = *v3;
  if ( *(__int64 **)(*v3 + 8) != v3 )
    __fastfail(3u);
  result = a3 + 16;
  *(_QWORD *)(a3 + 24) = v3;
  *(_QWORD *)(a3 + 16) = v4;
  *(_QWORD *)(v4 + 8) = a3 + 16;
  *v3 = a3 + 16;
  *(_DWORD *)(a3 + 64) |= 8u;
  return result;
}
