/*
 * XREFs of ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x180420F64
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18003E104 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18003D538 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_GetFocusedGroup@CListViewHost@@AEAAHXZ @ 0x18003DF50 (-_GetFocusedGroup@CListViewHost@@AEAAHXZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18003EEEC (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::_OnBeginLabelEdit(CListViewHost *this, const struct tagLVDISPINFOW *a2)
{
  unsigned int iItem; // edx
  int v3; // ebp
  int v5; // r14d
  IUnknown *v6; // rsi
  int FocusedGroup; // eax
  __int64 v8; // rbx
  int v9; // edi
  __int64 v11; // [rsp+20h] [rbp-48h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-40h] BYREF
  struct IListControlHost *v13; // [rsp+30h] [rbp-38h] BYREF

  iItem = a2->item.iItem;
  v3 = 0;
  punk = 0LL;
  v5 = 1;
  if ( (int)CListViewHost::_GetItem(this, iItem, (struct IItem **)&punk) < 0
    || (*(int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 38) + 432LL))(*((_QWORD *)this + 38), &v11) < 0 )
  {
    goto LABEL_7;
  }
  v13 = 0LL;
  if ( (int)CListViewHost::_GetHost(this, &v13) >= 0
    && (*(int (__fastcall **)(struct IListControlHost *, IUnknown *, __int64))(*(_QWORD *)v13 + 96LL))(v13, punk, v11) >= 0 )
  {
    v6 = punk;
    v5 = 0;
    FocusedGroup = CListViewHost::_GetFocusedGroup(this);
    v8 = *((_QWORD *)this + 36);
    v9 = FocusedGroup;
    IUnknown_Set((IUnknown **)(v8 + 48), v6);
    *(_DWORD *)(v8 + 56) = v9;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
  if ( v5 )
LABEL_7:
    v3 = 1;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&punk);
  return v3;
}
