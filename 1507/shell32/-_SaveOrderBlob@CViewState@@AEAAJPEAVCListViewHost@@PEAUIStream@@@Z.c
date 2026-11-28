/*
 * XREFs of ?_SaveOrderBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z @ 0x18014A314
 * Callers:
 *     ?SaveToPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x18014A59C (-SaveToPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18003EEEC (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_IsPositionedView@CListViewHost@@AEAAHXZ @ 0x18003F31C (-_IsPositionedView@CListViewHost@@AEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z @ 0x180130C30 (-IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z.c)
 *     IListView_GetWorkAreaCount @ 0x18014AA5C (IListView_GetWorkAreaCount.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CViewState::_SaveOrderBlob(CViewState *this, struct CListViewHost *a2, struct IStream *a3)
{
  int v3; // esi
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int v8; // r12d
  __int64 v9; // rbx
  struct IStreamVtbl *lpVtbl; // r14
  unsigned int v11; // esi
  __int64 v12; // rbx
  struct IStreamVtbl *v13; // rax
  _WORD v14[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v15; // [rsp+34h] [rbp-2Ch] BYREF
  struct IItem *v16; // [rsp+38h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h] BYREF
  BOOL v19; // [rsp+50h] [rbp-10h] BYREF
  _BYTE v20[4]; // [rsp+54h] [rbp-Ch] BYREF

  v3 = 1;
  if ( (unsigned int)IViewSettings_IsCustomOrder(*((struct IViewSettings **)a2 + 46))
    && ((*((_BYTE *)a2 + 356) & 0x20) == 0 || (unsigned int)IListView_GetWorkAreaCount(*((_QWORD *)a2 + 38)) == 1)
    && (!(unsigned int)CListViewHost::_IsPositionedView(a2) || (*((_BYTE *)a2 + 356) & 1) != 0) )
  {
    v7 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a2 + 41);
    v18 = 0LL;
    if ( (**v7)(v7, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v18) >= 0
      && (*(int (__fastcall **)(_QWORD, _QWORD, __int64, unsigned int *, BOOL *, _BYTE *))(**((_QWORD **)a2 + 41) + 32LL))(
           *((_QWORD *)a2 + 41),
           0LL,
           1LL,
           &v15,
           &v19,
           v20) >= 0 )
    {
      v8 = 0;
      do
      {
        if ( v8 >= v15 )
          break;
        v16 = 0LL;
        v17 = 0LL;
        if ( (int)CListViewHost::_GetItem(a2, v8, &v16) >= 0
          && (*(int (__fastcall **)(struct IItem *, void *, GUID *, __int64 *))(*(_QWORD *)v16 + 72LL))(
               v16,
               &IHID_RealizeAndGetChildID,
               &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
               &v17) >= 0 )
        {
          v9 = v17;
          lpVtbl = a3->lpVtbl;
          v11 = *(unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17);
          v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
          v3 = ((__int64 (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))lpVtbl->Write)(a3, v12, v11, 0LL);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v17);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
        ++v8;
      }
      while ( v3 >= 0 );
      if ( v3 >= 0 )
      {
        v13 = a3->lpVtbl;
        v14[0] = 0;
        v3 = ((__int64 (__fastcall *)(struct IStream *, _WORD *, __int64))v13->Write)(a3, v14, 3LL);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v18);
  }
  return (unsigned int)v3;
}
