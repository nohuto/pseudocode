/*
 * XREFs of RtlNewSecurityObject
 * Callers:
 *     <none>
 * Callees:
 *     RtlpNewSecurityObject
 */

NTSTATUS RtlNewSecurityObject(
        PSECURITY_DESCRIPTOR ParentDescriptor,
        PSECURITY_DESCRIPTOR CreatorDescriptor,
        PSECURITY_DESCRIPTOR *NewDescriptor,
        BOOLEAN IsDirectoryObject,
        HANDLE Token,
        PGENERIC_MAPPING GenericMapping)
{
  return RtlpNewSecurityObject(
           (__int64)ParentDescriptor,
           (__int128 *)CreatorDescriptor,
           (__int64 *)NewDescriptor,
           0LL,
           0,
           IsDirectoryObject,
           0,
           Token,
           GenericMapping);
}
