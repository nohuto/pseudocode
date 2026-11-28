/*
 * XREFs of IppCommitSetAllCompartmentParameters @ 0x1C0163B58
 * Callers:
 *     IpSetAllCompartmentParameters @ 0x1C01639F0 (IpSetAllCompartmentParameters.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C003D954 (IppDereferenceCompartment.c)
 *     IppUpdateCompartment @ 0x1C0163C7C (IppUpdateCompartment.c)
 */

__int64 __fastcall IppCommitSetAllCompartmentParameters(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rbx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 56);
  IppUpdateCompartment(
    v3,
    *(_DWORD *)(v1 + 8),
    *(_DWORD *)v1,
    0,
    *(_BYTE *)(v1 + 4),
    *(_BYTE *)(v1 + 5),
    *(_BYTE *)(v1 + 12),
    *(_BYTE *)(v1 + 13),
    *(_BYTE *)(v1 + 14),
    255);
  result = IppDereferenceCompartment(v3);
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
