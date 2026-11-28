/*
 * XREFs of ?GetKey@CInstClassFactory@@UEAAJKPEAPEAUHKEY__@@@Z @ 0x180594FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __fastcall CInstClassFactory::GetKey(CInstClassFactory *this, REGSAM a2, HKEY *a3)
{
  HKEY v3; // rcx

  *a3 = 0LL;
  if ( (a2 & 0xFFFDFFE6) != 0 )
    return -2147024809;
  v3 = (HKEY)*((_QWORD *)this + 2);
  if ( v3 )
    return SHRegDuplicateKey(v3, a2, a3);
  else
    return -2147418113;
}
