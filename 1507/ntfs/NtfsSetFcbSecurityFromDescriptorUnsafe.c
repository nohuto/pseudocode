/*
 * XREFs of NtfsSetFcbSecurityFromDescriptorUnsafe @ 0x1C019842C
 * Callers:
 *     NtfsModifySecurity @ 0x1C00F5CA0 (NtfsModifySecurity.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C00AF92C (GetSharedSecurityFromDescriptorUnsafe.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C00DC570 (AddCachedSharedSecurityUnsafe.c)
 */

void __fastcall NtfsSetFcbSecurityFromDescriptorUnsafe(__int64 a1, __int64 a2, _DWORD *a3, ULONG a4)
{
  _DWORD *SharedSecurityFromDescriptorUnsafe; // rax

  SharedSecurityFromDescriptorUnsafe = GetSharedSecurityFromDescriptorUnsafe(a1, a3, a4, 1);
  ++*SharedSecurityFromDescriptorUnsafe;
  *(_QWORD *)(a2 + 192) = SharedSecurityFromDescriptorUnsafe;
  if ( SharedSecurityFromDescriptorUnsafe[3] )
    AddCachedSharedSecurityUnsafe(*(_QWORD *)(a1 + 64), SharedSecurityFromDescriptorUnsafe);
}
