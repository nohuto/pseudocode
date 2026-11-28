/*
 * XREFs of ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180274DFC
 * Callers:
 *     ?Drop@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180275120 (-Drop@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800865F0 (-Release@CDefView@@UEAAKXZ.c)
 *     ?DragLeave@CDVDropTarget@@QEAAJXZ @ 0x1800BD448 (-DragLeave@CDVDropTarget@@QEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x1802781A0 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     ?IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z @ 0x180278270 (-IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x18027F048 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?_GetItemAfterInsertMark@CDVDropTarget@@AEAAJPEAPEAUIChildId@@@Z @ 0x180283640 (-_GetItemAfterInsertMark@CDVDropTarget@@AEAAJPEAPEAUIChildId@@@Z.c)
 *     ?_PerformDrop@CDVDropTarget@@AEAAXPEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18028791C (-_PerformDrop@CDVDropTarget@@AEAAXPEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU_ITEMID_CHIL.c)
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x180288294 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 */

__int64 __fastcall CDVDropTarget::Drop(
        CDVDropTarget *this,
        IUnknown *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  char *v5; // r14
  unsigned int v7; // edi
  const struct _ITEMID_CHILD *v9; // rsi
  __int64 v10; // rax
  int (__fastcall ***v11)(_QWORD, GUID *, IUnknown **); // r12
  const struct _ITEMID_CHILD *v12; // rax
  struct IDropTarget *v13; // r12
  __int64 v14; // rax
  LONG y; // [rsp+4Ch] [rbp-25h]
  struct IChildId *v19; // [rsp+58h] [rbp-19h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp-11h] BYREF
  struct IChildId *v21; // [rsp+68h] [rbp-9h] BYREF

  v5 = (char *)this - 448;
  y = a4.y;
  v7 = a3;
  _InterlockedIncrement((volatile signed __int32 *)this - 1);
  IUnknown_Set((IUnknown **)this, a2);
  *((_DWORD *)v5 + 169) = y;
  v9 = 0LL;
  v10 = *((_QWORD *)v5 + 151);
  *((_DWORD *)v5 + 168) = a4.x;
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, char *, __int64, char *))(*(_QWORD *)v10 + 112LL))(
      v10,
      0LL,
      v5 + 672,
      1LL,
      v5 + 672);
    v7 = a3;
  }
  CDefView::_AlterEffect((CDefView *)v5, *((_DWORD *)this + 15), a5, 3u);
  if ( (*((_BYTE *)this + 60) & 1) != 0 && *a5 == 2 && !(unsigned int)CDefView::IsMoveInSameFolder((CDefView *)(v5 + 8)) )
  {
    v21 = 0LL;
    CDVDropTarget::_GetItemAfterInsertMark(this, &v21);
    CDefView::_SameViewMoveIcons((CDefView *)v5);
    v11 = (int (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)this + 5);
    if ( v11 && (**v11)(*((_QWORD *)this + 5), &GUID_e0eecf93_8b48_44af_a377_07852487b85c, &punk) >= 0 )
    {
      IUnknown_SetSite(punk, (IUnknown *)v5);
      if ( v21 )
        v12 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)v21 + 24LL))(v21);
      else
        v12 = 0LL;
      CDVDropTarget::_PerformDrop(this, *((struct IDropTarget **)this + 5), (struct IDataObject *)a2, a3, a4, v12, a5);
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    SetForegroundWindow(*((HWND *)v5 + 77));
    *a5 = 0;
    SafeRelease<IUpdatableItemSet>((__int64 *)&v21);
  }
  else
  {
    v13 = (struct IDropTarget *)*((_QWORD *)this + 5);
    if ( v13 && *((_DWORD *)this + 14) )
    {
      *((_QWORD *)this + 5) = 0LL;
      *((_DWORD *)v5 + 198) |= 2u;
      CDefView::_AlterEffect((CDefView *)v5, v7, a5, 3u);
      v14 = *((_QWORD *)v5 + 120);
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 32LL))(v14);
      IUnknown_SetSite(v13, (IUnknown *)v5);
      if ( (unsigned int)CDefView::IsSafeToDrop((CDefView *)v5, (struct IDataObject *)a2, 1) )
      {
        v19 = 0LL;
        CDVDropTarget::_GetItemAfterInsertMark(this, &v19);
        if ( v19 )
          v9 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)v19 + 24LL))(v19);
        CDVDropTarget::_PerformDrop(this, v13, (struct IDataObject *)a2, a3, a4, v9, a5);
        SafeRelease<IUpdatableItemSet>((__int64 *)&v19);
      }
      else
      {
        ((void (__fastcall *)(struct IDropTarget *))v13->lpVtbl[1].Release)(v13);
      }
      IUnknown_SetSite(v13, 0LL);
      ((void (__fastcall *)(struct IDropTarget *))v13->lpVtbl->Release)(v13);
      *((_DWORD *)v5 + 198) &= ~2u;
    }
    else
    {
      *a5 = 0;
    }
  }
  CDVDropTarget::DragLeave(this);
  CDefView::Release((CDefView *)v5);
  return 0LL;
}
