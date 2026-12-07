/*
 * XREFs of OBJECT_HEADER_TO_AUDIT_INFO
 * Callers:
 *     ObDuplicateObject
 *     ObpAuditObjectAccess
 *     ObpCreateHandle
 *     ObpReferenceObjectByHandleWithTag
 * Callees:
 *     <none>
 */

__int64 __fastcall OBJECT_HEADER_TO_AUDIT_INFO(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 26) & 0x20) != 0 )
  {
    return a1 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(a1 + 26) & 0x3F];
  }
  else
  {
    return 0LL;
  }
}
