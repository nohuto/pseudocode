/*
 * XREFs of ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x180176184
 * Callers:
 *     ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z @ 0x1801E4C10 (-InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z.c)
 *     ??1CDragDropHelper@@QEAA@XZ @ 0x1802F3A10 (--1CDragDropHelper@@QEAA@XZ.c)
 *     ?DragLeave@CDragDropHelper@@UEAAJXZ @ 0x1802F3BA0 (-DragLeave@CDragDropHelper@@UEAAJXZ.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x1802F4330 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ?_GetDragIsShowingTextCF@@YAGXZ @ 0x18003D0B4 (-_GetDragIsShowingTextCF@@YAGXZ.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x18003DA18 (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?AttachWindowToPrimaryTray@TrayHelpers@@YAXPEAUHWND__@@_NK@Z @ 0x180176318 (-AttachWindowToPrimaryTray@TrayHelpers@@YAXPEAUHWND__@@_NK@Z.c)
 *     ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x180176370 (-_GetDragIsShowingLayeredCF@@YAGXZ.c)
 *     ?_FreeSourceDragImage@CDragDropHelper@@AEAAXXZ @ 0x180235414 (-_FreeSourceDragImage@CDragDropHelper@@AEAAXXZ.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

void __fastcall CDragDropHelper::_FreeDragData(CDragDropHelper *this)
{
  bool v2; // r8
  unsigned int v3; // r9d
  LPARAM v4; // rcx
  void *v5; // rcx
  HDC v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  unsigned __int16 IsShowingLayeredCF; // ax
  unsigned __int16 IsShowingTextCF; // ax

  *((_BYTE *)this + 1260) = 1;
  CDragDropHelper::_FreeSourceDragImage(this);
  v4 = *((_QWORD *)this + 6);
  if ( v4 )
  {
    TrayHelpers::AttachWindowToPrimaryTray(v4, 0LL, v2, v3);
    SendMessageW(*((HWND *)this + 6), 0x401u, 0LL, 0LL);
    *((_QWORD *)this + 6) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 11);
  if ( v5 )
  {
    DeleteObject(v5);
    *((_QWORD *)this + 11) = 0LL;
  }
  v6 = (HDC)*((_QWORD *)this + 15);
  if ( v6 )
  {
    DeleteDC(v6);
    *((_QWORD *)this + 15) = 0LL;
  }
  v7 = (void *)*((_QWORD *)this + 16);
  if ( v7 )
  {
    DeleteObject(v7);
    *((_QWORD *)this + 16) = 0LL;
  }
  v8 = (void *)*((_QWORD *)this + 22);
  if ( v8 )
  {
    CloseThemeData(v8);
    *((_QWORD *)this + 22) = 0LL;
  }
  *(_OWORD *)((char *)this + 72) = 0LL;
  *(_OWORD *)((char *)this + 88) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  if ( *((_QWORD *)this + 20) )
  {
    IsShowingLayeredCF = _GetDragIsShowingLayeredCF();
    DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), IsShowingLayeredCF, 0);
    IsShowingTextCF = _GetDragIsShowingTextCF();
    DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), IsShowingTextCF, 0);
  }
  *((_QWORD *)this + 23) = 0LL;
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 42) = 0;
  *((_QWORD *)this + 19) = 0LL;
  memset_0((char *)this + 208, 0, 0x414uLL);
  *((_DWORD *)this + 313) = 0;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  *((_BYTE *)this + 1260) = 0;
}
