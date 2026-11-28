/*
 * XREFs of ?GetInnatePropertyKeyAt@CFSFolder@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x1803F6040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::GetInnatePropertyKeyAt(CFSFolder *this, unsigned int a2, struct _tagpropertykey *a3)
{
  unsigned int v3; // r9d

  if ( a2 >= 0x2B )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v3 = 0;
    *a3 = *(struct _tagpropertykey *)*((_QWORD *)&CFSFolder::c_rgPropertiesEnumerated + 3 * a2);
  }
  return v3;
}
