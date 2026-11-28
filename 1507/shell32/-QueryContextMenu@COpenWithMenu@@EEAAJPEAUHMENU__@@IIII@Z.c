/*
 * XREFs of ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x180089A00
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18007E040 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 * Callees:
 *     SHAssocEnumHandlers @ 0x1800022D0 (SHAssocEnumHandlers.c)
 *     ?IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z @ 0x18000261C (-IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z.c)
 *     PathIsExe_0 @ 0x180032320 (PathIsExe_0.c)
 *     PathIsLnk @ 0x1800323AC (PathIsLnk.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?ExeOrLnk@OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAAXXZ @ 0x18008A0C8 (-ExeOrLnk@OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAAXXZ @ 0x18008A13C (-StartActivity@OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAAXXZ.c)
 *     ??1OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAA@XZ @ 0x18008A328 (--1OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?Instance@OpenWithTelemetry@@KAPEAV1@XZ @ 0x18008B0E4 (-Instance@OpenWithTelemetry@@KAPEAV1@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall COpenWithMenu::QueryContextMenu(
        COpenWithMenu *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        unsigned int a5,
        __int16 a6)
{
  UINT v6; // ebx
  struct OpenWithTelemetry *v10; // rax
  const WCHAR *v11; // rcx
  unsigned int v12; // esi
  int v13; // r15d
  const WCHAR *v15; // rcx
  const WCHAR *v16; // rcx
  IEnumAssocHandlers *v17; // rdi
  HMENU PopupMenu; // rax
  IEnumAssocHandlers *ppEnumHandler; // [rsp+28h] [rbp-D8h] BYREF
  MENUITEMINFOW mi; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v22[40]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Buffer[80]; // [rsp+1C0h] [rbp+C0h] BYREF

  v6 = a3;
  v10 = OpenWithTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v22,
    *((_QWORD *)v10 + 1),
    (__int64)"OpenWithMenuQueryContextMenu");
  v22[0] = &OpenWithTelemetry::OpenWithMenuQueryContextMenu::`vftable';
  OpenWithTelemetry::OpenWithMenuQueryContextMenu::StartActivity((OpenWithTelemetry::OpenWithMenuQueryContextMenu *)v22);
  v11 = (const WCHAR *)*((_QWORD *)this + 12);
  v12 = 0;
  v13 = 0;
  *((_DWORD *)this + 17) = a4;
  if ( !PathIsExe_0(v11) && !(unsigned int)PathIsLnk(*((const WCHAR **)this + 12)) )
  {
    v15 = (const WCHAR *)*((_QWORD *)this + 12);
    if ( !v15 || StrCmpICW(v15, L".symlink") )
    {
      if ( (a6 & 0x800) == 0 )
      {
        v16 = (const WCHAR *)*((_QWORD *)this + 12);
        if ( v16 )
        {
          if ( *v16 && SHAssocEnumHandlers(v16, ASSOC_FILTER_RECOMMENDED, &ppEnumHandler) >= 0 )
          {
            v17 = ppEnumHandler;
            v13 = IsAssocHandlerNumberMoreThan(1u, ppEnumHandler);
            ((void (__fastcall *)(IEnumAssocHandlers *))v17->lpVtbl->Release)(v17);
            v6 = a3;
          }
        }
      }
      mi.cbSize = 80;
      memset_0(&mi.fMask, 0, 0x4CuLL);
      LoadStringW(g_hinst, 5377 - (v13 != 0), Buffer, 80);
      if ( v13 )
      {
        PopupMenu = CreatePopupMenu();
        *((_QWORD *)this + 7) = PopupMenu;
        if ( !PopupMenu )
        {
LABEL_16:
          wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v22, 0);
          v12 = 16;
          goto LABEL_3;
        }
        *(_QWORD *)&mi.fMask = 50LL;
        mi.wID = a4 + 1;
        mi.dwTypeData = Buffer;
        *((_DWORD *)this + 16) = 1;
        InsertMenuItemW(PopupMenu, 0, 1, &mi);
        mi.hSubMenu = (HMENU)*((_QWORD *)this + 7);
        *(_QWORD *)&mi.fMask = 22LL;
      }
      else
      {
        *(_QWORD *)&mi.fMask = 50LL;
      }
      mi.wID = a4;
      mi.dwTypeData = Buffer;
      InsertMenuItemW(a2, v6, 1, &mi);
      goto LABEL_16;
    }
  }
  OpenWithTelemetry::OpenWithMenuQueryContextMenu::ExeOrLnk((OpenWithTelemetry::OpenWithMenuQueryContextMenu *)v22);
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v22, 0);
LABEL_3:
  OpenWithTelemetry::OpenWithMenuQueryContextMenu::~OpenWithMenuQueryContextMenu((OpenWithTelemetry::OpenWithMenuQueryContextMenu *)v22);
  return v12;
}
