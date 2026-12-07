/*
 * XREFs of ?Create@CManageLibraryDialog@@SAJPEAUIShellItem@@PEBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PEAPEAVElement@DirectUI@@PEAUHINSTANCE__@@@Z
 * Callers:
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z
 * Callees:
 *     ??0CManageLibraryDialog@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?Initialize@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z
 */

__int64 __fastcall CManageLibraryDialog::Create(
        struct IShellItem *a1,
        LPCWSTR psz,
        LPCWSTR a3,
        enum LIBRARYMANAGEDIALOGOPTIONS a4,
        struct DirectUI::Element **a5)
{
  HRESULT v9; // edi
  CManageLibraryDialog *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx

  v9 = -2147024882;
  *a5 = 0LL;
  v10 = (CManageLibraryDialog *)wil::details::heap_allocator::allocate(0x2F8uLL);
  v11 = (__int64)v10;
  if ( v10 )
  {
    CManageLibraryDialog::CManageLibraryDialog(v10);
    *(_DWORD *)(v11 + 292) = a4;
    v9 = CManageLibraryLocationBase::Initialize((CManageLibraryLocationBase *)(v11 + 256), a1);
    if ( v9 < 0
      || psz && (v9 = SHStrDupW(psz, (LPWSTR *)(v11 + 736)), v9 < 0)
      || a3 && (v9 = SHStrDupW(a3, (LPWSTR *)(v11 + 744)), v9 < 0) )
    {
      LOBYTE(v12) = 1;
      DirectUI::Element::Destroy(v11, v12);
    }
    else
    {
      *a5 = (struct DirectUI::Element *)v11;
      *(_BYTE *)(v11 + 752) = (a4 & 0x8000) != 0;
    }
  }
  return (unsigned int)v9;
}
