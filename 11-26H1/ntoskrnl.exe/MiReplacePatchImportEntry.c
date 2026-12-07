/*
 * XREFs of MiReplacePatchImportEntry
 * Callers:
 *     <none>
 * Callees:
 *     MiReplaceImportEntry
 *     RtlImageDirectoryEntryToData
 */

__int64 __fastcall MiReplacePatchImportEntry(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  char *v4; // r8
  __int64 i; // rcx
  char *v6; // r9
  ULONG Size; // [rsp+30h] [rbp+8h] BYREF

  Size = 0;
  v4 = (char *)RtlImageDirectoryEntryToData(*(PVOID *)(BugCheckParameter2 + 48), 1u, 0xCu, &Size);
  if ( v4 && Size >= 8 )
  {
    for ( i = 0LL; (unsigned int)i < Size >> 3; i = (unsigned int)(i + 1) )
    {
      v6 = &v4[8 * i];
      if ( *(_QWORD *)v6 == *(_QWORD *)(a2 + 16) )
      {
        MiReplaceImportEntry(BugCheckParameter2, (ULONG_PTR)v6, *(_QWORD *)(a2 + 8));
        return 1LL;
      }
    }
  }
  return 1LL;
}
