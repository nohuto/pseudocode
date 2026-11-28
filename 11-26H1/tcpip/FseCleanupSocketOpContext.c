/*
 * XREFs of FseCleanupSocketOpContext @ 0x1401BF754
 * Callers:
 *     FseFreePreAllocatedSocketOpContext @ 0x1401BF90C (FseFreePreAllocatedSocketOpContext.c)
 *     FseFreeSocketOpContext @ 0x1401BF974 (FseFreeSocketOpContext.c)
 *     CleanupMessageContext @ 0x1401C05F0 (CleanupMessageContext.c)
 * Callees:
 *     FseDereference @ 0x1401BCC08 (FseDereference.c)
 */

void __fastcall FseCleanupSocketOpContext(__int64 a1)
{
  _IRP *v2; // rcx
  struct _MDL *v3; // rcx
  void *v4; // rcx

  if ( a1 )
  {
    v2 = *(_IRP **)(a1 + 40);
    if ( v2 )
    {
      IoFreeIrp(v2);
      *(_QWORD *)(a1 + 40) = 0LL;
    }
    v3 = *(struct _MDL **)(a1 + 56);
    if ( v3 )
    {
      IoFreeMdl(v3);
      *(_QWORD *)(a1 + 56) = 0LL;
    }
    v4 = *(void **)(a1 + 48);
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0x74537346u);
      *(_QWORD *)(a1 + 48) = 0LL;
    }
    if ( !*(_BYTE *)(a1 + 16) )
      FseDereference(*(_QWORD *)(a1 + 32) + 8LL);
  }
}
