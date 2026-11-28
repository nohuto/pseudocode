/*
 * XREFs of ILIsEqualByAlias @ 0x180537220
 * Callers:
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x18044FC10 (-OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ILIsEqualByAlias(const ITEMIDLIST *a1, const ITEMIDLIST *a2)
{
  const ITEMIDLIST *v3; // rbx
  __int64 v4; // rax
  ITEMIDLIST *v5; // rsi
  __int64 v6; // rax
  ITEMIDLIST *v7; // rdi
  unsigned int v8; // ebx

  v3 = a1;
  v4 = SHLogILFromFSIL(a1);
  v5 = (ITEMIDLIST *)v4;
  if ( v4 )
    v3 = (const ITEMIDLIST *)v4;
  v6 = SHLogILFromFSIL(a2);
  v7 = (ITEMIDLIST *)v6;
  if ( v6 )
    a2 = (const ITEMIDLIST *)v6;
  v8 = ILIsEqual(v3, a2);
  ILFree(v5);
  ILFree(v7);
  return v8;
}
