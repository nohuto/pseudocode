/*
 * XREFs of AlpcpReleaseViewAttribute
 * Callers:
 *     AlpcMessageCleanupProcedure
 *     AlpcpReleaseAttributes
 *     AlpcpReleaseMessageAttributesOnCancel
 * Callees:
 *     AlpcpDeleteView
 *     AlpcpDereferenceBlobEx
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpUnlockBlob
 */

void __fastcall AlpcpReleaseViewAttribute(ULONG_PTR BugCheckParameter2, int a2)
{
  ULONG_PTR v4; // rcx

  AlpcpLockForCachedReferenceBlob(*(_QWORD *)(BugCheckParameter2 + 16));
  v4 = *(_QWORD *)(BugCheckParameter2 + 16);
  --*(_DWORD *)(BugCheckParameter2 + 76);
  AlpcpUnlockBlob(v4);
  if ( a2 )
  {
    AlpcpDeleteView(BugCheckParameter2);
  }
  AlpcpDereferenceBlobEx(BugCheckParameter2, 1);
}
