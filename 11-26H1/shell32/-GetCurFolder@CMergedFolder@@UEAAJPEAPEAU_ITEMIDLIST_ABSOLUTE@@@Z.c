/*
 * XREFs of ?GetCurFolder@CMergedFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180191D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMergedFolder::GetCurFolder(CMergedFolder *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  const ITEMIDLIST *v2; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v4; // rcx
  __int64 result; // rax

  v2 = (const ITEMIDLIST *)*((_QWORD *)this + 8);
  if ( v2 )
  {
    v4 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(v2);
    result = v4 == 0LL ? 0x8007000E : 0;
  }
  else
  {
    result = 1LL;
    v4 = 0LL;
  }
  *a2 = v4;
  return result;
}
