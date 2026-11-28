/*
 * XREFs of ?OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x18041D19C
 * Callers:
 *     ?RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z @ 0x18041D590 (-RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CDBurn_IsLiveFS@@YAXHPEAH@Z @ 0x1802C26D4 (-CDBurn_IsLiveFS@@YAXHPEAH@Z.c)
 *     ?GetIDListRoot@CCDBurnFolder@@QEAAPEBU_ITEMIDLIST_ABSOLUTE@@XZ @ 0x18041CFF4 (-GetIDListRoot@CCDBurnFolder@@QEAAPEBU_ITEMIDLIST_ABSOLUTE@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurnFolderViewCB::OnFSNotify(CCDBurnFolder **this, __int64 a2, LPCITEMIDLIST *a3, int a4)
{
  const ITEMIDLIST *IDListRoot; // rax
  const ITEMIDLIST *v8; // rax
  CCDBurnFolder *v9; // rcx
  CCDBurnFolder *v10; // rcx
  int v12[2]; // [rsp+20h] [rbp-18h] BYREF

  if ( ((a4 - 32) & 0xFFFFFFDF) == 0 )
  {
    IDListRoot = (const ITEMIDLIST *)CCDBurnFolder::GetIDListRoot(this[12]);
    if ( ILIsEqual(IDListRoot, *a3)
      || (v8 = (const ITEMIDLIST *)CCDBurnFolder::GetIDListRoot(this[12]), ILIsParent(v8, *a3, 0)) )
    {
      if ( a4 == 32 )
      {
        v9 = this[12];
        v12[0] = 0;
        CDBurn_IsLiveFS(*((_DWORD *)v9 + 52), v12);
        if ( !v12[0] )
          return 0LL;
      }
      else if ( a4 != 64 )
      {
        return 0LL;
      }
      v10 = this[6];
      *(_QWORD *)v12 = 0LL;
      if ( (int)IUnknown_QueryServiceForWebBrowserApp(v10, &GUID_0002df05_0000_0000_c000_000000000046, v12) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 256LL))(*(_QWORD *)v12);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 16LL))(*(_QWORD *)v12);
      }
    }
  }
  return 0LL;
}
