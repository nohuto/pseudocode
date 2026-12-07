/*
 * XREFs of KCBNeedsVirtualImage_0
 * Callers:
 *     CmQueryLayeredKey
 * Callees:
 *     CmpIsKcbInsideVirtualizedHive
 *     CmpIsSystemEntity
 */

bool __fastcall KCBNeedsVirtualImage_0(__int64 a1)
{
  struct _SECURITY_SUBJECT_CONTEXT *v1; // rdx

  return CmpVEEnabled
      && (*(_DWORD *)(a1 + 184) & 0x2000000) == 0
      && CmpIsKcbInsideVirtualizedHive(a1)
      && !CmpIsSystemEntity(KeGetCurrentThread()->PreviousMode, v1, 0LL);
}
