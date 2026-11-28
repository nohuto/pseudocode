/*
 * XREFs of ?GetSpecificFile@CFileSource@@QEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180589534
 * Callers:
 *     ?s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z @ 0x1801BF9B8 (-s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 */

__int64 __fastcall CFileSource::GetSpecificFile(HDPA **this, unsigned int a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  const ITEMIDLIST *Ptr; // rax
  struct _ITEMIDLIST_ABSOLUTE *v5; // rax
  unsigned int v6; // edx

  *a3 = 0LL;
  Ptr = (const ITEMIDLIST *)DPA_GetPtr(*this[2], a2);
  if ( Ptr )
  {
    v5 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(Ptr);
    v6 = -2147024882;
    *a3 = v5;
    if ( v5 )
      return 0;
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v6;
}
