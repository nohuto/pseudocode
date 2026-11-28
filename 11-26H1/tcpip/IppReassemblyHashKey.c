/*
 * XREFs of IppReassemblyHashKey @ 0x140103780
 * Callers:
 *     IppCreateReassembly @ 0x1400198E8 (IppCreateReassembly.c)
 *     Ipv6pFragmentLookup @ 0x140103654 (Ipv6pFragmentLookup.c)
 *     Ipv4pReceiveFragment @ 0x1401100C0 (Ipv4pReceiveFragment.c)
 *     IppFindOrCreateGroupForFragment @ 0x140198814 (IppFindOrCreateGroupForFragment.c)
 * Callees:
 *     <none>
 */

int __fastcall IppReassemblyHashKey(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // rbx
  __int64 v5; // rdx
  unsigned int v6; // edi
  __int64 v7; // rbx
  unsigned int v8; // eax
  unsigned int v9; // eax
  int v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  v3 = *(_QWORD *)(a1 + 40);
  v4 = 16LL;
  v5 = 12LL;
  v6 = *(unsigned __int16 *)(*(_QWORD *)(v3 + 16) + 6LL);
  if ( (int *)v3 != &Ipv4Global )
    v4 = 24LL;
  v7 = a3 + v4;
  if ( (int *)v3 != &Ipv4Global )
    v5 = 8LL;
  v8 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3 + v5, *(unsigned __int16 *)(*(_QWORD *)(v3 + 16) + 6LL));
  v9 = RtlCompute37Hash(v8, v7, v6);
  return RtlCompute37Hash(v9, &v11, 4LL) | 0x80000000;
}
