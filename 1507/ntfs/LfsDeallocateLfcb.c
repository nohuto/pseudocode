/*
 * XREFs of LfsDeallocateLfcb @ 0x1C00D8418
 * Callers:
 *     LfsOpenLogFile @ 0x1C0120380 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C01206FC (LfsRestartLogFile.c)
 *     LfsAllocateLfcb @ 0x1C0121BB4 (LfsAllocateLfcb.c)
 *     LfsCloseLogFile @ 0x1C01E4B34 (LfsCloseLogFile.c)
 * Callees:
 *     LfsDeallocateRestartArea @ 0x1C00DA690 (LfsDeallocateRestartArea.c)
 *     LfsDeallocateLbcb @ 0x1C00DACC8 (LfsDeallocateLbcb.c)
 *     LfsCleanupReservedBuffers @ 0x1C01E51A8 (LfsCleanupReservedBuffers.c)
 */

void __fastcall LfsDeallocateLfcb(__int64 a1, char a2)
{
  __int64 **v3; // rdi
  void *v5; // rcx
  struct _ERESOURCE *v6; // rcx
  __int64 **v7; // rdi
  void *v8; // rcx
  void *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 *v12; // rcx
  __int64 v13; // rdx
  void *v14; // rcx
  struct _MDL *v15; // rcx
  struct _MDL *v16; // rcx

  v3 = (__int64 **)(a1 + 128);
  while ( *v3 != (__int64 *)v3 )
  {
    v10 = (__int64)(*v3 - 1);
    v11 = **v3;
    if ( (__int64 **)(*v3)[1] != v3 || *(__int64 **)(v11 + 8) != *v3 )
      __fastfail(3u);
    *v3 = (__int64 *)v11;
    *(_QWORD *)(v11 + 8) = v3;
    LfsDeallocateLbcb(a1, v10);
  }
  if ( *(_QWORD *)(a1 + 200) )
    LfsDeallocateRestartArea(a1);
  v5 = *(void **)(a1 + 224);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  if ( a2 )
  {
    v6 = *(struct _ERESOURCE **)(a1 + 456);
    if ( v6 )
    {
      ExDeleteResourceLite(v6);
      ExFreePoolWithTag(*(PVOID *)(a1 + 456), 0);
    }
  }
  v7 = (__int64 **)(a1 + 440);
  while ( *v7 != (__int64 *)v7 )
  {
    v12 = *v7;
    v13 = **v7;
    if ( (__int64 **)(*v7)[1] != v7 || *(__int64 **)(v13 + 8) != *v7 )
      __fastfail(3u);
    *v7 = (__int64 *)v13;
    *(_QWORD *)(v13 + 8) = v7;
    ExFreePoolWithTag(v12, 0);
  }
  v14 = *(void **)(a1 + 528);
  if ( v14 )
    ExFreePoolWithTag(v14, 0);
  v15 = *(struct _MDL **)(a1 + 520);
  if ( v15 )
    IoFreeMdl(v15);
  v16 = *(struct _MDL **)(a1 + 512);
  if ( v16 )
    IoFreeMdl(v16);
  v8 = *(void **)(a1 + 544);
  if ( v8 && v8 != &unk_1C00702C8 )
  {
    LfsCleanupReservedBuffers();
    ExFreePoolWithTag(*(PVOID *)(a1 + 544), 0);
  }
  v9 = *(void **)(a1 + 240);
  if ( v9 )
    ExFreePoolWithTag(v9, 0);
  ExFreePoolWithTag((PVOID)a1, 0);
}
