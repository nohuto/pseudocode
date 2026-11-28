/*
 * XREFs of IppChangePathOffloadMappingHelper @ 0x1C0162C9C
 * Callers:
 *     IppInitiatePathOffloadComplete @ 0x1C0162E0C (IppInitiatePathOffloadComplete.c)
 *     IppUpdatePathOffloadComplete @ 0x1C016359C (IppUpdatePathOffloadComplete.c)
 *     IppUpdatePathOffloadState @ 0x1C0163858 (IppUpdatePathOffloadState.c)
 * Callees:
 *     IppReferencePath @ 0x1C009E600 (IppReferencePath.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     IppInitiateNeighborOffloadHelper @ 0x1C016DAD0 (IppInitiateNeighborOffloadHelper.c)
 */

__int64 __fastcall IppChangePathOffloadMappingHelper(__int64 a1)
{
  __int64 v1; // r10
  __int64 v2; // rbx
  int v3; // ecx
  __int64 result; // rax
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  IppReferencePath(a1);
  v2 = *(_QWORD *)(v1 + 8);
  v5 = 0LL;
  v6 = 0LL;
  result = IppInitiateNeighborOffloadHelper(v1, 0, v3, (unsigned int)&v6, (__int64)&v5);
  if ( v5 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(v2 + 112) + 24LL) + 96LL))(*(_QWORD *)(v2 + 104));
  return result;
}
