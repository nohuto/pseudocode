/*
 * XREFs of ?MapColumnToSCID@CAppsFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1800F9BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppsFolder::MapColumnToSCID(CAppsFolder *this, unsigned int a2, struct _tagpropertykey *a3)
{
  if ( a2 >= 5 )
  {
    *(_QWORD *)&a3->fmtid.Data1 = 0LL;
    *(_QWORD *)a3->fmtid.Data4 = 0LL;
    a3->pid = 0;
    return 2147942487LL;
  }
  else
  {
    _mm_lfence();
    *a3 = **(&off_1805C03E0 + 4 * a2);
    return 0LL;
  }
}
