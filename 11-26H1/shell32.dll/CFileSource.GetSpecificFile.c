/*
 * XREFs of ?GetSpecificFile@CFileSource@@QEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z
 * Callees:
 *     DPA_GetPtr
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
    {
      return 0;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v6;
}
