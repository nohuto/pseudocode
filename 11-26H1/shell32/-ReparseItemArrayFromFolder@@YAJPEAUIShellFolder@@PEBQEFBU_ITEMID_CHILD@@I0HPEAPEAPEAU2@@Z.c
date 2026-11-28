/*
 * XREFs of ?ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z @ 0x1801C549C
 * Callers:
 *     ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z @ 0x1801C5324 (-MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataO.c)
 * Callees:
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x18005D24C (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     FreeIDListArrayChild @ 0x180071B94 (FreeIDListArrayChild.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180082154 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall ReparseItemArrayFromFolder(
        struct IShellFolder *a1,
        const struct _ITEMID_CHILD *const *a2,
        unsigned int a3,
        struct IShellFolder *a4,
        int a5,
        struct _ITEMID_CHILD ***a6)
{
  int v10; // ebx
  __int64 v11; // r8
  LPVOID *v12; // rdi
  __int64 v13; // rsi
  int v14; // eax
  __int64 v16; // [rsp+28h] [rbp-80h]
  void *v17[2]; // [rsp+40h] [rbp-68h] BYREF

  v17[0] = 0LL;
  v17[1] = 0LL;
  if ( is_mul_ok(a3, 8uLL) )
  {
    v10 = CTCoAllocPolicy::Alloc(a1, 1, 8LL * a3, v17);
    if ( v10 >= 0 )
    {
      v12 = (LPVOID *)v17[0];
      v13 = 0LL;
      while ( (unsigned int)v13 < a3 )
      {
        v14 = ReparseRelativeIDListInternal(a1, (const ITEMIDLIST *)a2[v13], v11, a4, 1, v16, (LPITEMIDLIST *)&v12[v13]);
        v13 = (unsigned int)(v13 + 1);
        v10 = v14;
        if ( v14 < 0 )
        {
          FreeIDListArrayChild(v12, a3);
          return (unsigned int)v10;
        }
      }
      *a6 = (struct _ITEMID_CHILD **)v12;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v10;
}
