/*
 * XREFs of ??0CIDLDropTarget@@QEAA@PEAUHWND__@@@Z @ 0x1801BC33C
 * Callers:
 *     ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180138840 (-CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CDrivesDropTarget_Create @ 0x1801BC29C (CDrivesDropTarget_Create.c)
 *     ?CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18036FA2C (-CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CLibraryDropTarget_CreateInstance @ 0x180525608 (CLibraryDropTarget_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 */

CIDLDropTarget *__fastcall CIDLDropTarget::CIDLDropTarget(CIDLDropTarget *this, HWND a2)
{
  __int64 v2; // r8
  _QWORD *v3; // rcx
  CIDLDropTarget *result; // rax
  __int64 v5; // rdx

  CObjectWithSite::CObjectWithSite((CIDLDropTarget *)((char *)this + 8));
  *(_DWORD *)(v2 + 24) = 1;
  *v3 = &CIDLDropTarget::`vftable'{for `CObjectWithSite'};
  result = (CIDLDropTarget *)v2;
  *(_QWORD *)v2 = &CIDLDropTarget::`vftable'{for `IDropTarget'};
  *(_QWORD *)(v2 + 32) = v5;
  *(_QWORD *)(v2 + 40) = 0LL;
  return result;
}
