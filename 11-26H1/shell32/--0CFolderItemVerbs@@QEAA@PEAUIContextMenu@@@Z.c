/*
 * XREFs of ??0CFolderItemVerbs@@QEAA@PEAUIContextMenu@@@Z @ 0x18054F0DC
 * Callers:
 *     ?CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z @ 0x18054F420 (-CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z.c)
 * Callees:
 *     ??0CObjectSafety@@QEAA@XZ @ 0x18006248C (--0CObjectSafety@@QEAA@XZ.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
CFolderItemVerbs *__fastcall CFolderItemVerbs::CFolderItemVerbs(CFolderItemVerbs *this, struct IContextMenu *a2)
{
  _QWORD *v3; // rcx
  int v4; // r9d
  __int64 v5; // rdx

  CObjectSafety::CObjectSafety((CFolderItemVerbs *)((char *)this + 8));
  *((_QWORD *)this + 4) = &IID_FolderItemVerbs;
  *((_QWORD *)this + 5) = &LIBID_Shell32;
  *((_DWORD *)this + 12) = 1;
  *((_QWORD *)this + 7) = 0LL;
  CObjectWithSite::CObjectWithSite((CFolderItemVerbs *)((char *)this + 64));
  *(_QWORD *)this = &CFolderItemVerbs::`vftable'{for `FolderItemVerbs'};
  *((_QWORD *)this + 1) = &CFolderItemVerbs::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 3) = &CFolderItemVerbs::`vftable'{for `CImpIDispatch'};
  *v3 = &CFolderItemVerbs::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 20) = v4;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return this;
}
