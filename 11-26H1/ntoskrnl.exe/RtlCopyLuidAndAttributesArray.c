/*
 * XREFs of RtlCopyLuidAndAttributesArray
 * Callers:
 *     CmpBuildAdminInformation
 * Callees:
 *     <none>
 */

void RtlCopyLuidAndAttributesArray(ULONG Count, PLUID_AND_ATTRIBUTES Src, PLUID_AND_ATTRIBUTES Dest)
{
  __int64 i; // r10
  __int64 v4; // r9

  for ( i = 0LL; (unsigned int)i < Count; Dest[v4].Attributes = Src[v4].Attributes )
  {
    v4 = i;
    i = (unsigned int)(i + 1);
    Dest[v4].Luid = Src[v4].Luid;
  }
}
