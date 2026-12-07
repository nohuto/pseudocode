/*
 * XREFs of ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z
 * Callers:
 *     CreateTryHarderItemComputer
 * Callees:
 *     ?Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetParentAndChildIDListFromItem
 */

__int64 __fastcall CTryHarderItemComputer::Init(LPITEMIDLIST *this, IUnknown *a2)
{
  KNOWNFOLDERID *v3; // rcx
  int ParentAndChildIDListFromItem; // ebx
  int v6; // eax
  __int64 v8; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  int CachedImageIndexW; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v13[264]; // [rsp+270h] [rbp+170h] BYREF

  ppv = 0LL;
  v3 = (KNOWNFOLDERID *)(this + 9);
  *v3 = FOLDERID_ComputerFolder;
  ParentAndChildIDListFromItem = SHGetKnownFolderItem(
                                   v3,
                                   KF_FLAG_DONT_VERIFY,
                                   0LL,
                                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                   &ppv);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    v8 = 0LL;
    pidl = 0LL;
    ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                     (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                                     (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                     &v8,
                                     &pidl);
    if ( ParentAndChildIDListFromItem >= 0 )
    {
      CachedImageIndexW = 0;
      v6 = SHIconIndexFromPIDL(v8, (__int64)pidl, 32LL, (__int64)&CachedImageIndexW);
      if ( v6 < 0 || v6 == 1 )
      {
        CachedImageIndexW = Shell_GetCachedImageIndexW(L"imageres.dll", -109, 0);
      }
      ParentAndChildIDListFromItem = SHGetIDListFromObject(a2, this + 4);
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        LoadStringW(g_hinst, 0x2400u, Buffer, 260);
        LoadStringW(g_hinst, 0x5B38u, v13, 260);
        ParentAndChildIDListFromItem = CTryHarderItem::Init(
                                         (__int64)this,
                                         3,
                                         CachedImageIndexW,
                                         Buffer,
                                         Buffer,
                                         v13,
                                         0LL);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      ILFree(pidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
