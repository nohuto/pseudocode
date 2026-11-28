/*
 * XREFs of ?GetRecorderDriveLetter@CCDBurn@@UEAAJPEAGI@Z @ 0x1801F2D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurn::GetRecorderDriveLetter(CCDBurn *this, unsigned __int16 *a2)
{
  if ( a2 )
    return CDBurn_GetDefaultRecorderDriveLetter(a2);
  else
    return 2147500035LL;
}
