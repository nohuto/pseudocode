/*
 * XREFs of ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180337A50
 * Callers:
 *     ?Drop@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180337D70 (-Drop@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z @ 0x18003C6B0 (-IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x180045700 (-Release@CDefView@@UEAAKXZ.c)
 *     ?DragLeave@CDVDropTarget@@QEAAJXZ @ 0x1800A1B8C (-DragLeave@CDVDropTarget@@QEAAJXZ.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x1801C9F74 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x1801CA020 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1801CD6C8 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$DVDropTargetDrop@AEBKAEAKAEAKAEAJAEAJAEAPEAUIItem@@@DefViewTelemetry@@SAXAEBKAEAK1AEAJ2AEAPEAUIItem@@@Z @ 0x1803304E0 (--$DVDropTargetDrop@AEBKAEAKAEAKAEAJAEAJAEAPEAUIItem@@@DefViewTelemetry@@SAXAEBKAEAK1AEAJ2AEAPEA.c)
 *     ?_GetItemAfterInsertMark@CDVDropTarget@@AEAAJPEAPEAUIChildId@@@Z @ 0x180349158 (-_GetItemAfterInsertMark@CDVDropTarget@@AEAAJPEAPEAUIChildId@@@Z.c)
 *     ?_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18034A704 (-_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDVDropTarget::Drop(CDVDropTarget *this, IUnknown *a2, int a3, struct _POINTL a4, unsigned int *a5)
{
  struct IViewSettings **v5; // r15
  __int64 v10; // rcx
  LONG y; // eax
  int v12; // edx
  int (__fastcall ***v13)(_QWORD, GUID *, IUnknown **); // rcx
  const struct _ITEMID_CHILD *v14; // rax
  struct IDropTarget *v15; // rsi
  __int64 v16; // rcx
  const struct _ITEMID_CHILD *v17; // rax
  unsigned int v19; // [rsp+40h] [rbp-38h] BYREF
  struct IChildId *v20; // [rsp+48h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-28h] BYREF
  int v22; // [rsp+58h] [rbp-20h] BYREF
  struct _POINTL v23; // [rsp+60h] [rbp-18h] BYREF

  v5 = (struct IViewSettings **)((char *)this - 544);
  v22 = a3;
  v23 = a4;
  _InterlockedIncrement((volatile signed __int32 *)this - 1);
  IUnknown_Set((IUnknown **)this, a2);
  v10 = *((_QWORD *)this + 94);
  y = v23.y;
  *((_DWORD *)this + 56) = a4.x;
  *((_DWORD *)this + 57) = y;
  if ( v10 )
    (*(void (__fastcall **)(__int64, _QWORD, char *, __int64, char *))(*(_QWORD *)v10 + 112LL))(
      v10,
      0LL,
      (char *)this + 224,
      1LL,
      (char *)this + 224);
  v12 = *((_DWORD *)this + 15);
  v19 = *a5;
  CDefView::_AlterEffect(v5, v12, a5, 3);
  if ( (*((_BYTE *)this + 60) & 1) != 0
    && *a5 == 2
    && !(unsigned int)CDefView::IsMoveInSameFolder((CDVDropTarget *)((char *)this - 536)) )
  {
    v20 = 0LL;
    CDVDropTarget::_GetItemAfterInsertMark(this, &v20);
    CDefView::_SameViewMoveIcons((CDefView *)v5);
    v13 = (int (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)this + 5);
    punk = 0LL;
    if ( v13 && (**v13)(v13, &GUID_e0eecf93_8b48_44af_a377_07852487b85c, &punk) >= 0 )
    {
      IUnknown_SetSite(punk, (IUnknown *)v5);
      if ( v20 )
        v14 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)v20 + 24LL))(v20);
      else
        v14 = 0LL;
      CDVDropTarget::_PerformDrop(
        this,
        *((HWND *)this + 21),
        *((struct IDropTarget **)this + 5),
        (struct IDataObject *)a2,
        a3,
        a4,
        v14,
        a5);
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    SetForegroundWindow(*((HWND *)this + 21));
    *a5 = 0;
    SafeRelease<IUpdatableItemSet>((__int64 *)&v20);
  }
  else
  {
    v15 = (struct IDropTarget *)*((_QWORD *)this + 5);
    if ( v15 && *((_DWORD *)this + 14) )
    {
      *((_QWORD *)this + 5) = 0LL;
      *((_DWORD *)this + 86) |= 2u;
      CDefView::_AlterEffect(v5, a3, a5, 3);
      v16 = *((_QWORD *)this + 64);
      if ( v16 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 32LL))(v16);
      IUnknown_SetSite(v15, (IUnknown *)v5);
      if ( (unsigned int)CDefView::IsSafeToDrop((CDVDropTarget *)((char *)this - 64), (struct IDataObject *)a2, 1) )
      {
        v20 = 0LL;
        CDVDropTarget::_GetItemAfterInsertMark(this, &v20);
        if ( v20 )
          v17 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)v20 + 24LL))(v20);
        else
          v17 = 0LL;
        CDVDropTarget::_PerformDrop(this, *((HWND *)this + 21), v15, (struct IDataObject *)a2, a3, a4, v17, a5);
        SafeRelease<IUpdatableItemSet>((__int64 *)&v20);
      }
      else
      {
        ((void (__fastcall *)(struct IDropTarget *))v15->lpVtbl[1].Release)(v15);
      }
      IUnknown_SetSite(v15, 0LL);
      ((void (__fastcall *)(struct IDropTarget *))v15->lpVtbl->Release)(v15);
      *((_DWORD *)this + 86) &= ~2u;
    }
    else
    {
      *a5 = 0;
    }
  }
  DefViewTelemetry::DVDropTargetDrop<unsigned long const &,unsigned long &,unsigned long &,long &,long &,IItem * &>(
    (int *)&v19,
    (int *)a5,
    &v22,
    (int *)&v23,
    (unsigned int *)&v23.y,
    (__int64 *)this + 1);
  CDVDropTarget::DragLeave(this);
  CDefView::Release((CDefView *)v5);
  return 0LL;
}
