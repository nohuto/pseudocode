/*
 * XREFs of IppCommitSetAllCompartmentParameters
 * Callers:
 *     IpSetAllCompartmentParameters
 * Callees:
 *     IppDereferenceCompartment
 *     IppUpdateCompartment
 */

void __fastcall IppCommitSetAllCompartmentParameters(__int64 a1)
{
  __int64 v1; // rdx
  void *v2; // rbx

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(void **)(a1 + 56);
  IppUpdateCompartment(
    (__int64)v2,
    *(_DWORD *)(v1 + 8),
    0xFFFFFFFF,
    -1,
    *(_DWORD *)v1,
    0,
    *(_BYTE *)(v1 + 4),
    *(_BYTE *)(v1 + 5),
    *(_BYTE *)(v1 + 12),
    *(_BYTE *)(v1 + 13),
    *(_BYTE *)(v1 + 14),
    255,
    -1);
  IppDereferenceCompartment(v2);
  *(_QWORD *)(a1 + 56) = 0LL;
}
