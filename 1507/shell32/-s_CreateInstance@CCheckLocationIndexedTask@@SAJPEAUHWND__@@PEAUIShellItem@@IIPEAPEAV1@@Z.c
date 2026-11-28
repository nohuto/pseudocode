/*
 * XREFs of ?s_CreateInstance@CCheckLocationIndexedTask@@SAJPEAUHWND__@@PEAUIShellItem@@IIPEAPEAV1@@Z @ 0x1804D87FC
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x1804CFC40 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x1804D7BE8 (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 *     ?_Initialize@CManageLibraryTaskBase@@IEAAJPEAUHWND__@@PEAUIShellItem@@II@Z @ 0x1804D8404 (-_Initialize@CManageLibraryTaskBase@@IEAAJPEAUHWND__@@PEAUIShellItem@@II@Z.c)
 */

__int64 __fastcall CCheckLocationIndexedTask::s_CreateInstance(
        ITEMIDLIST *a1,
        IUnknown *a2,
        __int64 a3,
        __int64 a4,
        struct CCheckLocationIndexedTask **a5)
{
  _QWORD *v7; // rax
  HRESULT v8; // edi

  v7 = operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v7[3] = 0LL;
    v7[4] = 0LL;
    *v7 = &CCheckLocationIndexedTask::`vftable';
    *((_DWORD *)v7 + 10) = 1;
  }
  *a5 = (struct CCheckLocationIndexedTask *)v7;
  if ( v7 )
  {
    v8 = CManageLibraryTaskBase::_Initialize((LPITEMIDLIST *)v7, a1, a2, 34696, 0x8789u);
    if ( v8 < 0 )
    {
      CManageLibraryTaskBase::Release(*a5);
      *a5 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
