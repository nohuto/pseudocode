/*
 * XREFs of IsValidPIDL @ 0x18037A9FC
 * Callers:
 *     ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z @ 0x1802C2BBC (-GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18037AAEC (-GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsValidPIDL(unsigned __int16 *a1)
{
  unsigned int v1; // edx
  _WORD *v2; // r8

  v1 = 0;
  if ( a1 )
  {
    if ( a1 != (unsigned __int16 *)-2LL )
    {
      v2 = (unsigned __int16 *)((char *)a1 + *a1);
      if ( !*v2 || v2 )
        return 1;
    }
  }
  return v1;
}
