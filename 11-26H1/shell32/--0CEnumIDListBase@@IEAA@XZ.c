/*
 * XREFs of ??0CEnumIDListBase@@IEAA@XZ @ 0x180331C34
 * Callers:
 *     ?_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z @ 0x180347D40 (-_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z.c)
 *     ?CreateInstance@CControlPanelCategoryEnum@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FF52C (-CreateInstance@CControlPanelCategoryEnum@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CAppletAndTaskEnum@@SAJKPEBGPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18040004C (-CreateInstance@CAppletAndTaskEnum@@SAJKPEBGPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 */

CEnumIDListBase *__fastcall CEnumIDListBase::CEnumIDListBase(CEnumIDListBase *this)
{
  __int64 v1; // rcx
  CEnumIDListBase *result; // rax

  CObjectWithSite::CObjectWithSite(this);
  *(_DWORD *)(v1 + 24) = 1;
  *(_QWORD *)(v1 + 16) = &CEnumIDListBase::`vftable'{for `IEnumIDList'};
  result = (CEnumIDListBase *)v1;
  *(_QWORD *)v1 = &CEnumIDListBase::`vftable'{for `CObjectWithSite'};
  return result;
}
