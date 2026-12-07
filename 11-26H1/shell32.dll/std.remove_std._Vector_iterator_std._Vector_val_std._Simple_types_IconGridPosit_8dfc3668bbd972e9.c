/*
 * XREFs of ??$remove@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@std@@UIconGridPosition@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@0@V10@V10@AEBUIconGridPosition@@@Z
 * Callers:
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z
 * Callees:
 *     ??8IconGridPosition@@QEBA_NAEBU0@@Z
 */

_QWORD *__fastcall std::remove<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<IconGridPosition>>>,IconGridPosition>(
        _QWORD *a1,
        __int64 a2,
        float *a3,
        float *a4)
{
  __int64 v5; // r10
  _QWORD *i; // r11
  float *j; // r9
  __int64 v8; // r9

  v5 = a2;
  for ( i = a1; (float *)v5 != a3; v5 += 12LL )
  {
    if ( IconGridPosition::operator==((float *)v5, a4) )
    {
      break;
    }
  }
  if ( (float *)v5 != a3 )
  {
    for ( j = (float *)(v5 + 12); j != a3; j = (float *)(v8 + 12) )
    {
      if ( !IconGridPosition::operator==(j, a4) )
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
