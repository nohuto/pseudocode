/*
 * XREFs of ?MapColumnToSCID@CControlPanelFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1801D9300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelFolder::MapColumnToSCID(
        CControlPanelFolder *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  if ( a2 >= 2 )
  {
    a3->fmtid = 0LL;
    a3->pid = 0;
    return 2147942487LL;
  }
  else
  {
    _mm_lfence();
    *a3 = **(&off_1805F76E0 + 4 * a2);
    return 0LL;
  }
}
