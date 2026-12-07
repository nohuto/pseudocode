/*
 * XREFs of ?TryStealString@CPropVariant@@QEAA_NPEAPEAG@Z
 * Callers:
 *     ??$GetAsString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 * Callees:
 *     <none>
 */

bool __fastcall CPropVariant::TryStealString(CPropVariant *this, unsigned __int16 **a2)
{
  bool result; // al
  unsigned __int16 *v3; // r8

  result = 0;
  *a2 = 0LL;
  if ( *(_WORD *)this == 31 )
  {
    v3 = (unsigned __int16 *)*((_QWORD *)this + 1);
    if ( v3 )
    {
      *a2 = v3;
      result = 1;
      *(_OWORD *)this = 0LL;
      *((_QWORD *)this + 2) = 0LL;
    }
  }
  return result;
}
