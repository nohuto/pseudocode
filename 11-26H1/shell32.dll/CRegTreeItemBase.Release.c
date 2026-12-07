/*
 * XREFs of ?Release@CRegTreeItemBase@@UEAAKXZ
 * Callers:
 *     CThemesRegTreeItem_CreateInstance
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRegTreeItemBase::Release(CRegTreeItemBase *this)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = (*((_DWORD *)this + 2))-- == 1;
  result = *((unsigned int *)this + 2);
  if ( v1 )
  {
    (*(void (__fastcall **)(CRegTreeItemBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
    return 0LL;
  }
  return result;
}
