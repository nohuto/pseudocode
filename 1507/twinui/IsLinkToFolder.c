/*
 * XREFs of IsLinkToFolder @ 0x1805232BC
 * Callers:
 *     GetRealLocation @ 0x180522DA8 (GetRealLocation.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetTargetIdList@?A0xc4e40608@@YAJPEAUIShellItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805175E8 (-GetTargetIdList@-A0xc4e40608@@YAJPEAUIShellItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall IsLinkToFolder(_anonymous_namespace_ *a1, void **a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  unsigned int v4; // ebp
  HRESULT v5; // ebx
  void *v6; // rdi
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp+10h] BYREF
  void *ppv; // [rsp+50h] [rbp+18h] BYREF

  if ( a2 )
    *a2 = 0LL;
  v4 = 0;
  ppv = 0LL;
  if ( (int)`anonymous namespace'::GetTargetIdList(a1, (struct IShellItem *)&pidl, a3) >= 0 )
  {
    v5 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    ILFree((LPITEMIDLIST)pidl);
    if ( v5 >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, __int64, LPCITEMIDLIST *))(*(_QWORD *)ppv + 48LL))(ppv, 0x20000000LL, &pidl) >= 0
        && ((unsigned int)pidl & 0x20000000) != 0 )
      {
        v4 = 1;
        if ( a2 )
        {
          v6 = ppv;
          *a2 = ppv;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 8LL))(v6);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return v4;
}
