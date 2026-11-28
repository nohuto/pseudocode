/*
 * XREFs of ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x180421714
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18003E104 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetSetSettings @ 0x18009C810 (SHGetSetSettings.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x180150FEC (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z @ 0x18042053C (-_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z.c)
 */

void __fastcall CListViewHost::_OnGetInfoTip(CListViewHost *this, struct tagNMLVGETINFOTIPW *a2)
{
  struct IItem **v2; // rdi
  LPWSTR *v5; // r15
  int v6; // r14d
  signed int iItem; // edx
  CListViewHost *v8; // rcx
  const unsigned __int16 *pszText; // rbp
  int InfoTipText; // eax
  struct IItem *v11; // rbx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v12; // [rsp+20h] [rbp-68h] BYREF
  struct IItem *v13; // [rsp+40h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-40h] BYREF

  v2 = (struct IItem **)((char *)this + 392);
  SafeRelease<IShellFolder3>((__int64 *)this + 49);
  v5 = (LPWSTR *)((char *)this + 400);
  CoTaskMemFree(*((LPVOID *)this + 50));
  *((_QWORD *)this + 50) = 0LL;
  v6 = 1;
  SHGetSetSettings(&v12, 0x2000u, 0);
  if ( (*(_WORD *)&v12 & 0x800) == 0 || !a2->pszText )
    goto LABEL_14;
  iItem = a2->iItem;
  v13 = 0LL;
  if ( (int)CListViewHost::_GetVisibleItem(this, iItem, &v13) >= 0 )
  {
    pszText = 0LL;
    if ( (a2->dwFlags & 1) == 0 && *a2->pszText )
      pszText = a2->pszText;
    pv = 0LL;
    InfoTipText = CListViewHost::_GetInfoTipText(v8, v13, pszText, &pv);
    if ( InfoTipText < 0 )
    {
      if ( InfoTipText == -2147483638 )
      {
        v11 = v13;
        *v2 = v13;
        (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v11 + 8LL))(v11);
        if ( pszText )
          SHStrDupW(pszText, v5);
      }
    }
    else
    {
      v6 = 0;
      StringCchCopyW((char *)a2->pszText, a2->cchTextMax, (char *)pv);
    }
    CoTaskMemFree(pv);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
  if ( v6 )
LABEL_14:
    *a2->pszText = 0;
}
