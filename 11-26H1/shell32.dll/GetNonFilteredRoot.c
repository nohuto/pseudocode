/*
 * XREFs of ?GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z
 * Callers:
 *     ?_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z
 *     CreateSearchOnAnyFolder
 *     IDListsDifferOnlyByFilterOrStack
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetNonFilteredRoot(const ITEMIDLIST *a1, int a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  LPITEMIDLIST v6; // rbx
  unsigned int v7; // edi
  const ITEMIDLIST *v9; // rcx
  BOOL v10; // edi
  void *ppv; // [rsp+20h] [rbp-38h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+28h] [rbp-30h] BYREF
  int v13; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  if ( a1 )
  {
    v6 = ILClone(a1);
    if ( v6 )
    {
      while ( !(unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)v6) )
      {
        ppv = 0LL;
        ppidlLast = 0LL;
        if ( SHBindToParent(v9, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv, &ppidlLast) < 0 )
        {
          break;
        }
        v13 = 0;
        v10 = (*(int (__fastcall **)(void *, LPCITEMIDLIST, int *))(*(_QWORD *)ppv + 168LL))(ppv, ppidlLast, &v13) >= 0
           && (v13 == 2 || a2);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        if ( !v10 )
        {
          break;
        }
        ILRemoveLastID(v6);
      }
      if ( !(unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)v6)
        || (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)a1) )
      {
        v7 = SHILClone(v6, a3);
      }
      else
      {
        v7 = -2147467259;
      }
      ILFree(v6);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v7;
}
