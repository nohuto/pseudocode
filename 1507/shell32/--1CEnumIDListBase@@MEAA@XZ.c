/*
 * XREFs of ??1CEnumIDListBase@@MEAA@XZ @ 0x18010E4E8
 * Callers:
 *     ??_GCControlPanelCategoryEnum@@UEAAPEAXI@Z @ 0x18010AF60 (--_GCControlPanelCategoryEnum@@UEAAPEAXI@Z.c)
 *     ??1CNetFolderEnum@@EEAA@XZ @ 0x1803017F4 (--1CNetFolderEnum@@EEAA@XZ.c)
 *     ??_ECAppletAndTaskEnum@@EEAAPEAXI@Z @ 0x18038C840 (--_ECAppletAndTaskEnum@@EEAAPEAXI@Z.c)
 *     ??_GCEnumChildIDListArray@@UEAAPEAXI@Z @ 0x180504090 (--_GCEnumChildIDListArray@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CEnumIDListBase::~CEnumIDListBase(CEnumIDListBase *this)
{
  *((_QWORD *)this + 2) = &CEnumIDListBase::`vftable'{for `IEnumIDList'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
