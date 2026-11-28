/*
 * XREFs of ?EnumSubCommands@CExplorerCommandOverIContextMenu@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180411D10
 * Callers:
 *     <none>
 * Callees:
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180038880 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C60DC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CExplorerCommandOverIContextMenu::EnumSubCommands(
        CExplorerCommandOverIContextMenu *this,
        struct IEnumExplorerCommand **a2)
{
  CObjectWithSite *v4; // rax
  __int64 v5; // rdi
  HRESULT inited; // ebx
  IID rclsid; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+78h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = (CObjectWithSite *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (__int64)v4;
  v9 = (__int64)v4;
  if ( v4 )
  {
    CObjectWithSite::CObjectWithSite(v4);
    *(_QWORD *)v5 = &CEnumExplorerCommandOverIContextMenu::`vftable'{for `CObjectWithSite'};
    *(_QWORD *)(v5 + 16) = &CEnumExplorerCommandOverIContextMenu::`vftable'{for `IEnumExplorerCommand'};
    *(_QWORD *)(v5 + 24) = &CEnumExplorerCommandOverIContextMenu::`vftable'{for `IShellExtInit'};
    *(_DWORD *)(v5 + 32) = 1;
    *(_QWORD *)(v5 + 40) = 0LL;
    *(_QWORD *)(v5 + 48) = 0LL;
    *(_QWORD *)(v5 + 56) = 0LL;
    v9 = v5;
    rclsid = *(IID *)((char *)this + 72);
    inited = CoCreateInstance(&rclsid, 0LL, 3u, &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719, (LPVOID *)(v5 + 48));
    if ( inited >= 0 )
    {
      inited = IShellExtInit_Initialize(
                 (struct IUnknown *)((v5 + 16) & -(__int64)(v5 != 0)),
                 0LL,
                 *((struct IDataObject **)this + 11),
                 0LL);
      if ( inited >= 0 )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)this + 12, 0LL);
        inited = (**(__int64 (__fastcall ***)(__int64, GUID *, char *))v5)(
                   v5,
                   &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
                   (char *)this + 96);
        if ( inited >= 0 )
          inited = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IEnumExplorerCommand **))v5)(
                     v5,
                     &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
                     a2);
      }
    }
  }
  else
  {
    v9 = 0LL;
    inited = -2147024882;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v9);
  return (unsigned int)inited;
}
