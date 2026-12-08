/*
 * XREFs of ?_LoadSlowData@CControlPanelDataWorkItem@@AEAAJXZ
 * Callers:
 *     ?DoWork@CControlPanelDataWorkItem@@UEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z
 *     ?LoadSlowApplets@CControlPanelAppletList@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@PEA_N@Z
 */

__int64 __fastcall CControlPanelDataWorkItem::_LoadSlowData(CControlPanelDataWorkItem *this)
{
  IUnknown *v1; // rdx
  IUnknown *v2; // r14
  struct IEnumIDList *v3; // r8
  int v5; // r15d
  __int64 v6; // rbp
  struct IEnumIDList *lpVtbl; // rbx
  struct IShellFolder *v8; // rdi
  bool v10; // [rsp+60h] [rbp+8h] BYREF

  v1 = (IUnknown *)*((_QWORD *)this + 9);
  v2 = (IUnknown *)((char *)this + 80);
  v3 = (struct IEnumIDList *)*((_QWORD *)this + 10);
  v10 = 0;
  v5 = CControlPanelAppletList::LoadSlowApplets(*((CControlPanelAppletList **)this + 12), v1, v3, &v10);
  if ( v5 >= 0 && v10 )
  {
    v6 = *((_QWORD *)this + 14);
    lpVtbl = (struct IEnumIDList *)v2->lpVtbl;
    *((_BYTE *)this + 89) = 1;
    v8 = (struct IShellFolder *)*((_QWORD *)this + 9);
    EnterCriticalSection((LPCRITICAL_SECTION)(v6 + 128));
    CControlPanelTasks::_LoadAppletTasks((HDSA *)v6, v8, 0, lpVtbl);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v6 + 128));
  }
  SafeRelease<IUpdatableItemSet>(v2);
  return (unsigned int)v5;
}
