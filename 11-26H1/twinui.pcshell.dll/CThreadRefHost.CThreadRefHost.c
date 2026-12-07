/*
 * XREFs of ??$?0$$A6AJPEAJPEAPEAUIUnknown@@@Z@CThreadRefHost@@QEAA@A6AJPEAJPEAPEAUIUnknown@@@Z@Z
 * Callers:
 *     ??$make_unique_nothrow@VCComAwareThreadRefHost@@A6AJPEAJPEAPEAUIUnknown@@@Z@wil@@YA?AV?$unique_ptr@VCComAwareThreadRefHost@@U?$default_delete@VCComAwareThreadRefHost@@@wistd@@@wistd@@A6AJPEAJPEAPEAUIUnknown@@@Z@Z
 *     ??$make_unique_nothrow@VCThreadRefHost@@A6AJPEAJPEAPEAUIUnknown@@@Z@wil@@YA?AV?$unique_ptr@VCThreadRefHost@@U?$default_delete@VCThreadRefHost@@@wistd@@@wistd@@A6AJPEAJPEAPEAUIUnknown@@@Z@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CThreadRefHost *__fastcall CThreadRefHost::CThreadRefHost(CThreadRefHost *this, int (*a2)(int *, struct IUnknown **))
{
  IUnknown **v3; // rbx
  _DWORD *v4; // rcx

  *(_QWORD *)this = &CThreadRefHost::`vftable';
  v3 = (IUnknown **)((char *)this + 16);
  v4 = (_DWORD *)((char *)this + 8);
  *v3 = 0LL;
  *v4 = 0;
  ((void (__fastcall *)(_DWORD *, IUnknown **))a2)(v4, v3);
  SHSetThreadRef(*v3);
  return this;
}
