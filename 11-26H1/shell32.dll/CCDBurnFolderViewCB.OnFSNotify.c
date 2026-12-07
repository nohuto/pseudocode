/*
 * XREFs of ?OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z
 * Callers:
 *     ?RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z
 * Callees:
 *     ?CDBurn_IsLiveFS@@YAXHPEAH@Z
 *     ?GetIDListRoot@CCDBurnFolder@@QEAAPEBU_ITEMIDLIST_ABSOLUTE@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCDBurnFolderViewCB::OnFSNotify(CCDBurnFolder **this, __int64 a2, LPCITEMIDLIST *a3, int a4)
{
  const ITEMIDLIST *IDListRoot; // rax
  const ITEMIDLIST *v8; // rax
  CCDBurnFolder *v9; // rcx
  __int64 v10; // rcx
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
        CDBurn_IsLiveFS(*((unsigned int *)v9 + 52), v12);
        if ( !v12[0] )
        {
          return 0LL;
        }
      }
      else if ( a4 != 64 )
      {
        return 0LL;
      }
      v10 = (__int64)this[6];
      *(_QWORD *)v12 = 0LL;
      if ( (int)IUnknown_QueryServiceForWebBrowserApp(
                  v10,
                  (__int64)&GUID_0002df05_0000_0000_c000_000000000046,
                  (__int64)v12) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 256LL))(*(_QWORD *)v12);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 16LL))(*(_QWORD *)v12);
      }
    }
  }
  return 0LL;
}
