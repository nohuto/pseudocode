/*
 * XREFs of KCBNeedsVirtualImage
 * Callers:
 *     CmKeyBodyRemapToVirtual
 *     CmKeyBodyReplicateToVirtual
 *     CmpVEExecuteCreateLogic
 * Callees:
 *     CmpIsSystemEntity
 *     KCBIsVirtualizable
 */

bool __fastcall KCBNeedsVirtualImage(__int64 a1)
{
  bool result; // al
  struct _SECURITY_SUBJECT_CONTEXT *v2; // rdx
  int *v3; // r8

  result = KCBIsVirtualizable(a1);
  if ( result )
  {
    return !CmpIsSystemEntity(KeGetCurrentThread()->PreviousMode, v2, v3);
  }
  return result;
}
