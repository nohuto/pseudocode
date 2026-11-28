/*
 * XREFs of PciRequirementFromPreferredResource @ 0x140088E28
 * Callers:
 *     PciPopulateBarRequirements @ 0x1400A5F3C (PciPopulateBarRequirements.c)
 * Callees:
 *     <none>
 */

ULONGLONG __fastcall PciRequirementFromPreferredResource(struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a1, __int64 a2)
{
  _LARGE_INTEGER Start; // rbx
  ULONGLONG result; // rax

  Start = a1->u.Generic.Start;
  *(_BYTE *)(a2 + 1) = a1->Type;
  *(_WORD *)(a2 + 4) = a1->Flags;
  *(_BYTE *)(a2 + 2) = a1->ShareDisposition;
  *(_DWORD *)(a2 + 8) = a1->u.Generic.Length;
  *(_BYTE *)a2 = 1;
  *(_DWORD *)(a2 + 12) = 1;
  *(_LARGE_INTEGER *)(a2 + 16) = Start;
  result = RtlCmDecodeMemIoResource(a1, 0LL);
  *(_QWORD *)(a2 + 24) = result + Start.QuadPart - 1;
  return result;
}
