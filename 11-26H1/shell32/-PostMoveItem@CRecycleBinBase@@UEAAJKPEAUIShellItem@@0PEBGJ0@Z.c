/*
 * XREFs of ?PostMoveItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z @ 0x1804AABF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveRecycleData@CRecycleBinBase@@IEAAJPEBG@Z @ 0x1800D1A58 (-_RemoveRecycleData@CRecycleBinBase@@IEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRecycleBinBase::PostMoveItem(
        CRecycleBinBase *this,
        __int64 a2,
        struct IShellItem *a3,
        struct IShellItem *a4,
        const unsigned __int16 *a5,
        int a6,
        struct IShellItem *a7)
{
  struct IShellItemVtbl *lpVtbl; // rax
  struct IShellItemVtbl *v9; // rax
  CRecycleBinBase *v10; // rcx
  unsigned __int16 *v12; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF

  if ( a6 >= 0 )
  {
    if ( a7 )
    {
      lpVtbl = a3->lpVtbl;
      v12 = 0LL;
      if ( ((int (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))lpVtbl->GetDisplayName)(
             a3,
             2147844096LL,
             &v12) >= 0 )
      {
        if ( (PathComparePaths(*((_QWORD *)this + 5), v12) & 4) != 0 )
        {
          v9 = a7->lpVtbl;
          pv = 0LL;
          if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))v9->GetDisplayName)(a7, 2147844096LL, &pv) >= 0 )
          {
            if ( *((_DWORD *)this + 13) )
              *((_DWORD *)this + 14) = 1;
            CRecycleBinBase::_RemoveRecycleData(v10, v12);
            CoTaskMemFree(pv);
          }
        }
        CoTaskMemFree(v12);
      }
    }
  }
  return 0LL;
}
