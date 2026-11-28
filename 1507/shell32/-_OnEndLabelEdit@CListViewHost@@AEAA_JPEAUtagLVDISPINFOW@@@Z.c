/*
 * XREFs of ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1804215C0
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18003E104 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18003D538 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18003EEEC (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::_OnEndLabelEdit(HWND *this, struct tagLVDISPINFOW *a2)
{
  unsigned int iItem; // edx
  int v4; // r15d
  HWND v6; // rbx
  int v7; // r14d
  __int64 v9; // [rsp+20h] [rbp-20h]
  struct IListControlHost *v10; // [rsp+28h] [rbp-18h] BYREF
  struct IItem *v11; // [rsp+30h] [rbp-10h] BYREF

  iItem = a2->item.iItem;
  v4 = 0;
  v11 = 0LL;
  if ( (int)CListViewHost::_GetItem((CListViewHost *)this, iItem, &v11) < 0 )
    goto LABEL_7;
  v6 = this[36];
  IUnknown_Set((IUnknown **)v6 + 6, 0LL);
  *((_DWORD *)v6 + 14) = -1;
  v10 = 0LL;
  v7 = 1;
  if ( (int)CListViewHost::_GetHost((CListViewHost *)this, &v10) >= 0 )
  {
    (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v10 + 224LL))(v10);
    if ( (*(int (__fastcall **)(struct IListControlHost *, struct IItem *, LPWSTR, _QWORD))(*(_QWORD *)v10 + 104LL))(
           v10,
           v11,
           a2->item.pszText,
           0LL) < 0 )
    {
      LODWORD(v9) = a2->item.iItem;
      HIDWORD(v9) = a2->item.iGroup;
      (*(void (__fastcall **)(HWND, __int64, LPWSTR, _QWORD, __int64))(*(_QWORD *)this[38] + 440LL))(
        this[38],
        v9,
        a2->item.pszText,
        0LL,
        v9);
    }
    else
    {
      v4 = 1;
      SetFocus(this[32]);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  if ( !v4 )
LABEL_7:
    v7 = 0;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
  return v7;
}
