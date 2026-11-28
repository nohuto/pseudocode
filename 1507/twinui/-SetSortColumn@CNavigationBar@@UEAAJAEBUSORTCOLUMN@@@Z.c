/*
 * XREFs of ?SetSortColumn@CNavigationBar@@UEAAJAEBUSORTCOLUMN@@@Z @ 0x180441CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180280E08 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 */

__int64 __fastcall CNavigationBar::SetSortColumn(DirectUI::TouchSelect **this, const struct SORTCOLUMN *a2)
{
  unsigned int v4; // ebx
  int v5; // r9d
  __int64 v6; // r10

  if ( this[31] )
  {
    v4 = 0;
    v5 = 1;
    do
    {
      if ( v4 >= 2 )
        break;
      if ( (unsigned int)operator==((__int64)a2, (__int64)&unk_180729380 + 28 * v4)
        && a2->direction == *(_DWORD *)((char *)&unk_180729380 + v6 + 20) )
      {
        v5 = DirectUI::TouchSelect::SetSelectionIndex(this[31], v4);
      }
      ++v4;
    }
    while ( v5 >= 0 );
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
