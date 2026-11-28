/*
 * XREFs of ?_CreateView@CBriefcase@@AEAAJPEAUHWND__@@PEAPEAUIShellView@@@Z @ 0x1802C9B6C
 * Callers:
 *     ?CreateViewObject@CBriefcase@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C8530 (-CreateViewObject@CBriefcase@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CBaseShellFolderViewCB@@UEAAKXZ @ 0x1800630C0 (-Release@CBaseShellFolderViewCB@@UEAAKXZ.c)
 *     SHCreateShellFolderView @ 0x180088CC0 (SHCreateShellFolderView.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0CBriefcaseViewCB@@QEAA@PEAVCBriefcase@@@Z @ 0x1802C7D50 (--0CBriefcaseViewCB@@QEAA@PEAVCBriefcase@@@Z.c)
 *     ?Init@CBriefcaseViewCB@@QEAAJPEAUHWND__@@@Z @ 0x1802C8D54 (-Init@CBriefcaseViewCB@@QEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CBriefcase::_CreateView(const struct _ITEMIDLIST_ABSOLUTE **this, HWND a2, IShellView **ppsv)
{
  int v6; // ebp
  CBriefcaseViewCB *v7; // rax
  CBriefcase **v8; // rsi
  const struct _ITEMIDLIST_ABSOLUTE *v9; // rdi
  SFV_CREATE pcsfv; // [rsp+20h] [rbp-58h] BYREF

  *ppsv = 0LL;
  v6 = -2147024882;
  v7 = (CBriefcaseViewCB *)DirectUI::HAllocAndZero((DirectUI *)0x478);
  if ( v7 )
    v8 = (CBriefcase **)CBriefcaseViewCB::CBriefcaseViewCB(v7, this);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v6 = CBriefcaseViewCB::Init(v8, a2);
    if ( v6 >= 0 )
    {
      v9 = this[3];
      pcsfv.pshf = 0LL;
      pcsfv.psvOuter = 0LL;
      pcsfv.psfvcb = (IShellFolderViewCB *)v8;
      pcsfv.cbSize = 32;
      v6 = (**(__int64 (__fastcall ***)(const struct _ITEMIDLIST_ABSOLUTE *, GUID *, IShellFolder **))v9)(
             v9,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &pcsfv.pshf);
      if ( v6 >= 0 )
      {
        v6 = SHCreateShellFolderView(&pcsfv, ppsv);
        ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
      }
    }
    CBaseShellFolderViewCB::Release((CBaseShellFolderViewCB *)v8);
  }
  return (unsigned int)v6;
}
