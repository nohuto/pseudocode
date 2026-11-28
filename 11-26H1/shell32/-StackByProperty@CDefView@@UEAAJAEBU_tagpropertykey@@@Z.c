/*
 * XREFs of ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x180344F70
 * Callers:
 *     ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z @ 0x180347410 (-_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z.c)
 * Callees:
 *     ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x18003EE54 (-_IsViewStacked@CDefView@@AEAAHXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18003FC34 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180143134 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180347598 (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18034818C (-_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     IsStackableProperty @ 0x180541924 (IsStackableProperty.c)
 */

__int64 __fastcall CDefView::StackByProperty(CDefView *this, const struct _tagpropertykey *a2)
{
  int StackedIDList; // ebx
  BOOL v5; // r14d
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-28h] BYREF

  StackedIDList = -2147467259;
  if ( *((_QWORD *)this + 74)
    || (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 168)) & 0x40000000) != 0
    && (*((_DWORD *)this + 212) & 0x10000000) == 0 )
  {
    v5 = operator==((__int64)&PKEY_Null, (__int64)a2);
    if ( v5 || (unsigned int)IsStackableProperty(a2) )
    {
      if ( (!(unsigned int)CDefView::_IsViewStacked((CDefView *)((char *)this - 40))
         || operator==((__int64)this + 984, (__int64)a2))
        && ((unsigned int)CDefView::_IsViewStacked((CDefView *)((char *)this - 40)) || v5) )
      {
        return 0;
      }
      else
      {
        pidl = 0LL;
        StackedIDList = CDefView::_CreateStackedIDList(
                          (CDefView *)((char *)this - 40),
                          a2,
                          (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
        if ( StackedIDList >= 0 )
        {
          StackedIDList = CDefView::_BrowseToIDList(
                            (CDefView *)((char *)this - 40),
                            (const struct _ITEMIDLIST_ABSOLUTE *)pidl,
                            8u);
          ILFree(pidl);
        }
      }
    }
  }
  return (unsigned int)StackedIDList;
}
