/*
 * XREFs of SeAuditHeaderRequired
 * Callers:
 *     ObpAllocateObject
 * Callees:
 *     <none>
 */

bool __fastcall SeAuditHeaderRequired(POBJECT_TYPE *a1)
{
  return a1 == IoFileObjectType && (byte_140F096C2 || byte_140F096C3 || byte_140F096DA || byte_140F096DB);
}
