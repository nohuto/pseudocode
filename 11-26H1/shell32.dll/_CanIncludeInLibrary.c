/*
 * XREFs of ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CanIndexLocation@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z
 *     ?CanIndexLocationCheckPolicy@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z
 *     ?IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z
 *     ?IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z
 *     ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    {
      return (unsigned int)EstimatedCount;
    }
    if ( v14 != 1 )
    {
      return (unsigned int)-2147467259;
    }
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
      && !(unsigned int)ItemIsSystemDrive((__int64)v13) )
    {
      if ( a3 )
      {
        v10 = CanIndexLocationCheckPolicy(v13, 0LL);
      }
      else
      {
        v10 = CanIndexLocation(v13, 0LL);
      }
      if ( v10 || (unsigned int)IsFastLocation(v13, a3 == 0) )
      {
        v4 = 0;
      }
    }
    v11 = v13;
    *a4 = v4;
    ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
  }
  return (unsigned int)EstimatedCount;
}
