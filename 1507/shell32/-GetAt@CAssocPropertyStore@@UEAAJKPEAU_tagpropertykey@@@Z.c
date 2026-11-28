/*
 * XREFs of ?GetAt@CAssocPropertyStore@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x180217400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocPropertyStore::GetAt(CAssocPropertyStore *this, unsigned int a2, struct _tagpropertykey *a3)
{
  unsigned int v3; // r9d

  *a3 = PKEY_Null;
  if ( a2 >= 0x14 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v3 = 0;
    *a3 = **(&off_180687740 + 4 * a2);
  }
  return v3;
}
