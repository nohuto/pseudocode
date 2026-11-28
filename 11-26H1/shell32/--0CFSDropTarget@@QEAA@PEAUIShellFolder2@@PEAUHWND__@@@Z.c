/*
 * XREFs of ??0CFSDropTarget@@QEAA@PEAUIShellFolder2@@PEAUHWND__@@@Z @ 0x1801782BC
 * Callers:
 *     CFSDropTarget_CreateInstance @ 0x18017824C (CFSDropTarget_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
CFSDropTarget *__fastcall CFSDropTarget::CFSDropTarget(CFSDropTarget *this, struct IShellFolder2 *a2, HWND a3)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8

  CObjectWithSite::CObjectWithSite(this);
  *(_QWORD *)v4 = &CFSDropTarget::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v4 + 16) = &CFSDropTarget::`vftable'{for `IDropTarget'};
  *(_QWORD *)(v4 + 24) = &CFSDropTarget::`vftable'{for `IEnterpriseDropTarget'};
  *(_DWORD *)(v4 + 32) = 1;
  *(_QWORD *)(v4 + 40) = v5;
  *(_QWORD *)(v4 + 48) = v6;
  *(_DWORD *)(v4 + 88) = -1;
  *(_BYTE *)(v4 + 144) = 0;
  *(_QWORD *)(v4 + 152) = 0LL;
  *(_QWORD *)(v4 + 160) = 0LL;
  *(_QWORD *)(v4 + 168) = 0LL;
  *(_QWORD *)(v4 + 176) = 0LL;
  *(_QWORD *)(v4 + 184) = 0LL;
  *(_QWORD *)(v4 + 64) = 0LL;
  *(_QWORD *)(v4 + 120) = 0LL;
  *(_DWORD *)(v4 + 128) = -1;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 40) + 8LL))(*(_QWORD *)(v4 + 40));
  return this;
}
