/*
 * XREFs of ??0CDefViewPersistHistory@@QEAA@XZ @ 0x1800D0CEC
 * Callers:
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800D09D0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     CDefViewPersistHistory_CreateInstance @ 0x18040F6E0 (CDefViewPersistHistory_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 */

CDefViewPersistHistory *__fastcall CDefViewPersistHistory::CDefViewPersistHistory(CDefViewPersistHistory *this)
{
  __int64 v1; // rdx
  _QWORD *v2; // rcx

  CObjectWithSite::CObjectWithSite((CDefViewPersistHistory *)((char *)this + 8));
  *(_DWORD *)(v1 + 32) = 1;
  *v2 = &CDefViewPersistHistory::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)v1 = &CDefViewPersistHistory::`vftable'{for `IPersistHistory'};
  *(_QWORD *)(v1 + 24) = &CDefViewPersistHistory::`vftable'{for `IOleObject'};
  return (CDefViewPersistHistory *)v1;
}
