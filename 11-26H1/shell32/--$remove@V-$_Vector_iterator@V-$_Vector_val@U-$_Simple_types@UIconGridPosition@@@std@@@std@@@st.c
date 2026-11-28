/*
 * XREFs of ??$remove@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@std@@UIconGridPosition@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@0@V10@V10@AEBUIconGridPosition@@@Z @ 0x180598144
 * Callers:
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x180598EAC (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ??8IconGridPosition@@QEBA_NAEBU0@@Z @ 0x1805982B4 (--8IconGridPosition@@QEBA_NAEBU0@@Z.c)
 */

_QWORD *__fastcall std::remove<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<IconGridPosition>>>,IconGridPosition>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // r10
  _QWORD *i; // r11
  __int64 j; // r9
  __int64 v8; // r9

  v5 = a2;
  for ( i = a1; v5 != a3; v5 += 12LL )
  {
    if ( (unsigned __int8)IconGridPosition::operator==(v5, a4) )
      break;
  }
  if ( v5 != a3 )
  {
    for ( j = v5 + 12; j != a3; j = v8 + 12 )
    {
      if ( !(unsigned __int8)IconGridPosition::operator==(j, a4) )
      {
        *(_QWORD *)v5 = *(_QWORD *)v8;
        *(_DWORD *)(v5 + 8) = *(_DWORD *)(v8 + 8);
        v5 += 12LL;
      }
    }
  }
  *i = v5;
  return i;
}
