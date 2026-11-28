/*
 * XREFs of ?HandleRename@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x180277170
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800C88EC (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x18011EF00 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z @ 0x1802825E8 (-_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z.c)
 */

__int64 __fastcall CDefView::HandleRename(CDefView *this, const struct _ITEMID_CHILD *a2)
{
  const struct _ITEMID_CHILD *v2; // rbx
  int v4; // esi
  __int64 v5; // rdi
  int v7; // [rsp+30h] [rbp-38h]
  struct IChildId *v8; // [rsp+38h] [rbp-30h] BYREF

  v8 = 0LL;
  v2 = a2;
  v4 = -2147024809;
  if ( a2
    || (v5 = *((_QWORD *)this + 151)) != 0
    && (*(int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v5 + 256LL))(v5, 0xFFFFFFFFLL, 1LL) >= 0
    && v7 != -1
    && (int)CDefView::_GetChildId(this, v7, &v8) >= 0
    && (v2 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)v8 + 24LL))(v8)) != 0LL )
  {
    if ( (unsigned int)ILIsChild(v2) )
    {
      v4 = CDefView::SelectAndPositionItem(this, v2, 0x11u, 0LL);
      if ( v4 >= 0 )
        v4 = CDefView::SelectAndPositionItem(this, v2, 3u, 0LL);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  return (unsigned int)v4;
}
