/*
 * XREFs of ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180410990
 * Callers:
 *     <none>
 * Callees:
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x180038CE4 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180080A38 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     SHGetUIObjectFromFullPIDL @ 0x18017742C (SHGetUIObjectFromFullPIDL.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z @ 0x180410BDC (-GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x180411278 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 *     ?_InvokeContextMenu@CExeDropTarget@@AEAAJPEAUIContextMenu@@PEBG1@Z @ 0x1804116A0 (-_InvokeContextMenu@CExeDropTarget@@AEAAJPEAUIContextMenu@@PEBG1@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExeDropTarget::Drop(
        CExeDropTarget *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  unsigned int x; // ebx
  unsigned int y; // r12d
  unsigned int v9; // esi
  HMENU v10; // r15
  int v11; // ebx
  int AppDropTarget; // eax
  IUnknown *v13; // rcx
  __int64 v14; // r8
  CExeDropTarget *v15; // rcx
  unsigned int v17; // [rsp+20h] [rbp-E0h]
  unsigned int v18; // [rsp+40h] [rbp-C0h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  struct _GUID v21; // [rsp+58h] [rbp-A8h] BYREF
  struct _WIN32_FIND_DATAW v22; // [rsp+70h] [rbp-90h] BYREF

  x = a4.x;
  y = a4.y;
  v9 = 0;
  v18 = 0;
  if ( (*((_BYTE *)this + 40) & 1) == 0 )
  {
    v10 = SHLoadPopupMenu(g_hinst, 0xD0u);
    if ( v10 )
    {
      phwnd = 0LL;
      IUnknown_GetWindow(*((IUnknown **)this + 3), &phwnd);
      v11 = SHTrackPopupMenu(v10, 258LL, x, y, 0, phwnd, 0LL);
      DestroyMenu(v10);
      if ( v11 != 1 )
        *a5 = 0;
    }
  }
  if ( *a5 )
  {
    v21 = 0LL;
    AppDropTarget = GetAppDropTarget((const unsigned __int16 *)this + 22, &v21);
    v13 = (IUnknown *)*((_QWORD *)this + 3);
    if ( AppDropTarget )
    {
      if ( (int)SHSimulateDropOnClsid(&v21, 2LL, *((_QWORD *)this + 3), a2) >= 0 )
        v9 = 1;
    }
    else
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             v13,
             (const GUID *const)&SID_ContextMenuForDropInvoke,
             &GUID_000214e4_0000_0000_c000_000000000046,
             &ppvOut) < 0 )
      {
        phwnd = 0LL;
        memset_0(&v22.ftCreationTime, 0, 0x24CuLL);
        v22.dwFileAttributes = 0;
        if ( (int)SHSimpleIDListFromFindDataAndFlags(
                    (const struct _GUID *)((char *)this + 44),
                    &v22,
                    v14,
                    (LPITEMIDLIST *)&phwnd) >= 0 )
        {
          SHGetUIObjectFromFullPIDL(
            (const ITEMIDLIST *)phwnd,
            0LL,
            (__int64)&GUID_000214e4_0000_0000_c000_000000000046,
            &ppvOut);
          ILFree((LPITEMIDLIST)phwnd);
        }
      }
      if ( ppvOut )
      {
        phwnd = 0LL;
        if ( CExeDropTarget::_GetParameters(this, a2, (unsigned __int16 **)&phwnd, (unsigned __int16 *)&v22, v17, &v18) )
          CExeDropTarget::_InvokeContextMenu(
            v15,
            (struct IContextMenu *)ppvOut,
            (const unsigned __int16 *)phwnd,
            (const unsigned __int16 *)&v22);
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&phwnd);
        v9 = v18;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
    }
    *a5 = v9;
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 71);
  return 0LL;
}
