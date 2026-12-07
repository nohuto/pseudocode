/*
 * XREFs of RtlHashBytes2
 * Callers:
 *     MiFindUserSidHotPatchContext
 *     MiLoadHotPatchForUserSid
 *     ObAssignObjectSecurityDescriptor
 *     ObLogSecurityDescriptor
 *     ObSetSecurityDescriptorInfo
 *     SeDefaultObjectMethod
 * Callees:
 *     rapidhash_internal
 */

__int64 __fastcall RtlHashBytes2(unsigned __int8 *a1, unsigned __int64 a2)
{
  return rapidhash_internal(a1, a2, 0xBDD89AA982704029uLL);
}
