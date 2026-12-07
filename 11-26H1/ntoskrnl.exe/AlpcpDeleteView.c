/*
 * XREFs of AlpcpDeleteView
 * Callers:
 *     AlpcpCaptureViewAttributeInternal
 *     AlpcpExposeViewAttributeInSenderContext
 *     AlpcpReleaseViewAttribute
 *     NtAlpcCreateSectionView
 *     NtAlpcDeleteSectionView
 * Callees:
 *     AlpcpDeleteBlob
 *     AlpcpDestroyBlob
 */

char __fastcall AlpcpDeleteView(ULONG_PTR BugCheckParameter2)
{
  signed __int64 v2; // rax
  bool v3; // cc
  ULONG_PTR BugCheckParameter4; // rax

  if ( !AlpcpDeleteBlob(BugCheckParameter2) )
  {
    return 0;
  }
  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter2 - 24), 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2 <= 1;
  BugCheckParameter4 = v2 - 1;
  if ( v3 )
  {
    if ( BugCheckParameter4 )
    {
      KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 0x21uLL, BugCheckParameter4);
    }
    AlpcpDestroyBlob(BugCheckParameter2, 0);
  }
  return 1;
}
