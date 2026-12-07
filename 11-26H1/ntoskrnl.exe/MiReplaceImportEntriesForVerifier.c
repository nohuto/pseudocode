/*
 * XREFs of MiReplaceImportEntriesForVerifier
 * Callers:
 *     MmApplyVerifierToRunningImage
 * Callees:
 *     MiEnumerateBasePatches
 *     MiReplaceImportEntry
 *     RtlImageDirectoryEntryToData
 */

__int64 __fastcall MiReplaceImportEntriesForVerifier(ULONG_PTR BugCheckParameter2, __int64 a2, unsigned int a3)
{
  _QWORD *v6; // r14
  __int64 i; // rdi
  int *v8; // rbx
  ULONG Size; // [rsp+60h] [rbp+8h] BYREF

  Size = 0;
  v6 = RtlImageDirectoryEntryToData(*(PVOID *)(BugCheckParameter2 + 48), 1u, 0xCu, &Size);
  if ( !v6 || Size < 8 )
  {
    return 3221225659LL;
  }
  for ( i = 0LL; (unsigned int)i < a3; i = (unsigned int)(i + 1) )
  {
    v8 = (int *)(a2 + 24 * i);
    *((_QWORD *)v8 + 2) = v6[*v8];
    MiEnumerateBasePatches(BugCheckParameter2, (__int64)MiReplacePatchImportEntry, (__int64)v8);
    MiReplaceImportEntry(BugCheckParameter2, (ULONG_PTR)&v6[*v8], *((_QWORD *)v8 + 1));
  }
  return 0LL;
}
