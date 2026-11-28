/*
 * XREFs of ?OnGETWORKINGDIR@CResultsFolderViewCB@@AEAAJKIPEAG@Z @ 0x180448C40
 * Callers:
 *     ?RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z @ 0x1804492D0 (-RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetFolderFromItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180448140 (-GetFolderFromItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CResultsFolderViewCB::OnGETWORKINGDIR(
        CResultsFolderViewCB *this,
        __int64 a2,
        DWORD a3,
        unsigned __int16 *a4)
{
  int FolderFromItem; // ebx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-30h] BYREF
  LPITEMIDLIST v10; // [rsp+38h] [rbp-28h] BYREF
  int v11; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF
  __int64 v13; // [rsp+50h] [rbp-10h] BYREF

  v13 = 0LL;
  FolderFromItem = (*(__int64 (__fastcall **)(char *, GUID *, __int64 *))(*((_QWORD *)this + 5) + 32LL))(
                     (char *)this + 40,
                     &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                     &v13);
  if ( FolderFromItem >= 0 )
  {
    v12 = 0LL;
    FolderFromItem = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v13 + 64LL))(
                       v13,
                       1LL,
                       &GUID_000214f2_0000_0000_c000_000000000046,
                       &v12);
    if ( FolderFromItem >= 0 )
    {
      v10 = 0LL;
      v11 = 0;
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPITEMIDLIST *, int *))(*(_QWORD *)v12 + 24LL))(
             v12,
             1LL,
             &v10,
             &v11) )
      {
        FolderFromItem = -2147467259;
      }
      else
      {
        pidl = 0LL;
        FolderFromItem = CResultsFolder::GetFolderFromItem(
                           (CResultsFolder *)(*((_QWORD *)this + 11) + 64LL),
                           (const struct _ITEMID_CHILD *)v10,
                           (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
        if ( FolderFromItem >= 0 )
        {
          if ( SHGetPathFromIDListEx(pidl, a4, a3, 0) )
            FolderFromItem = 0;
          else
            FolderFromItem = ResultFromKnownLastError();
          ILFree((LPITEMIDLIST)pidl);
        }
        ILFree(v10);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v12);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
  return (unsigned int)FolderFromItem;
}
