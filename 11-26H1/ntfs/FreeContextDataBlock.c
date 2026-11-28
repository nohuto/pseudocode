/*
 * XREFs of FreeContextDataBlock @ 0x1402390A0
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x140056B70 (EfsGenerateEncryptionContext.c)
 *     EfsEncryptFile @ 0x14011A888 (EfsEncryptFile.c)
 *     EfsSetStreamEncryptionStatus @ 0x14011B7C8 (EfsSetStreamEncryptionStatus.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1401F1874 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsCleanup @ 0x140239040 (EfsCleanup.c)
 *     EfsFileControl @ 0x140242460 (EfsFileControl.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeContextDataBlock(PVOID *a1)
{
  unsigned int *v2; // rbx
  unsigned int v3; // edx
  _BYTE *v4; // rcx
  __int64 v5; // rax
  void *v6; // rcx

  v2 = *(unsigned int **)*a1;
  if ( v2 )
  {
    v3 = v2[1];
    if ( (v3 == 26126 || ((v3 - 26128) & 0x9FFFFFFF) == 0 && v3 != 1610638864) && v2[20] == 1 )
    {
      v6 = (void *)*((_QWORD *)v2 + 11);
      if ( v6 )
      {
        if ( v6 != (void *)-1LL )
          BCryptDestroyKey(v6);
      }
    }
    v4 = v2 + 20;
    v5 = *v2 - 87LL;
    if ( *v2 != 87LL )
    {
      do
      {
        *v4++ = 0;
        --v5;
      }
      while ( v5 );
    }
    ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v2 + 9), v2);
  }
  ExFreePoolWithTag(*a1, 0x6D736645u);
  *a1 = 0LL;
}
