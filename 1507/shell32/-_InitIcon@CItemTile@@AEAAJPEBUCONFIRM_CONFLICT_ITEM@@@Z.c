/*
 * XREFs of ?_InitIcon@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x1803E9BB8
 * Callers:
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@@Z @ 0x1803E84E8 (-Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CItemTile::_InitIcon(CItemTile *this, const struct CONFIRM_CONFLICT_ITEM *a2)
{
  int v4; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rsi
  IShellItem2 *pShellItem; // rdi
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v9; // rbx
  HGDIOBJ ho; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h] BYREF

  v4 = -2147023728;
  v5 = StrToID(L"tileIcon", a2);
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  if ( Descendent )
  {
    pShellItem = a2->pShellItem;
    v13 = 0LL;
    v4 = ((__int64 (__fastcall *)(IShellItem2 *, GUID *, __int64 *))pShellItem->lpVtbl->QueryInterface)(
           pShellItem,
           &GUID_e53665fd_f62d_4d9c_8a42_e1166e1dfc3a,
           &v13);
    if ( v4 >= 0 )
    {
      v12 = 0LL;
      ho = (HGDIOBJ)0x3C0000003CLL;
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v13 + 32LL))(
             v13,
             0x3C0000003CLL,
             16LL,
             &v12);
      if ( v4 >= 0 )
      {
        ho = 0LL;
        v4 = (*(__int64 (__fastcall **)(__int64, HGDIOBJ *))(*(_QWORD *)v12 + 56LL))(v12, &ho);
        if ( v4 >= 0 )
        {
          Graphic = DirectUI::Value::CreateGraphic((HBITMAP)ho, 2u, 0xFFFFFFFF, 0, 0, 0);
          v9 = Graphic;
          if ( Graphic )
          {
            v4 = DirectUI::Element::SetValue(
                   Descendent,
                   (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
                   1,
                   Graphic);
            DirectUI::Value::Release(v9);
          }
          else
          {
            DeleteObject(ho);
          }
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
  }
  return (unsigned int)v4;
}
