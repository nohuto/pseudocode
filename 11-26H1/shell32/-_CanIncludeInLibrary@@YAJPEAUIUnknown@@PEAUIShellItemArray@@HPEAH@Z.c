/*
 * XREFs of ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180306450
 * Callers:
 *     <none>
 * Callees:
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1800B62CC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z @ 0x18014D208 (-IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z.c)
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18015D494 (-IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z @ 0x1801DAD44 (-IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CanIndexLocation@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z @ 0x1802FE89C (-CanIndexLocation@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z.c)
 *     ?CanIndexLocationCheckPolicy@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z @ 0x1802FE97C (-CanIndexLocationCheckPolicy@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z.c)
 *     ?IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z @ 0x18030342C (-IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _CanIncludeInLibrary(struct IUnknown *a1, struct IShellItemArray *a2, int a3, int *a4)
{
  int v4; // esi
  int EstimatedCount; // ebx
  int CurrentItem; // eax
  int v10; // eax
  struct IShellItem *v11; // rcx
  struct IShellItem *v13; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v14; // [rsp+28h] [rbp-18h] BYREF

  v13 = 0LL;
  v4 = 2;
  *a4 = 2;
  if ( a2 )
  {
    v14 = 0;
    EstimatedCount = IShellItemArray_GetEstimatedCount(a2, &v14);
    if ( EstimatedCount < 0 )
      return (unsigned int)EstimatedCount;
    if ( v14 != 1 )
      return (unsigned int)-2147467259;
    CurrentItem = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a2->lpVtbl->GetItemAt)(
                    a2,
                    0LL,
                    &v13);
  }
  else
  {
    CurrentItem = IUnknown_QueryCurrentItem(a1, 0LL, (void **)&v13);
  }
  EstimatedCount = CurrentItem;
  if ( CurrentItem >= 0 )
  {
    if ( (unsigned int)IsValidLibraryLocation(v13)
      && !(unsigned int)IsItemUnderLibrary(v13)
      && !(unsigned int)ItemIsSystemDrive(v13) )
    {
      if ( a3 )
        v10 = CanIndexLocationCheckPolicy(v13, 0LL);
      else
        v10 = CanIndexLocation(v13, 0LL);
      if ( v10 || (unsigned int)IsFastLocation(v13, a3 == 0) )
        v4 = 0;
    }
    v11 = v13;
    *a4 = v4;
    ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
  }
  return (unsigned int)EstimatedCount;
}
