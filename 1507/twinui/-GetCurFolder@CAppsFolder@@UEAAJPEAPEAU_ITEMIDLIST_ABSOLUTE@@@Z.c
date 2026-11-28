/*
 * XREFs of ?GetCurFolder@CAppsFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002CB00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppsFolder::GetCurFolder(CAppsFolder *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  const ITEMIDLIST *v2; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v4; // rax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (const ITEMIDLIST *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    v4 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(v2);
    *a2 = v4;
    v5 = v4 == 0LL ? 0x8007000E : 0;
  }
  else
  {
    *a2 = 0LL;
    v5 = 1;
  }
  if ( (v5 & 0x80000000) != 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x286,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)v5);
  return v5;
}
