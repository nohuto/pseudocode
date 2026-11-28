/*
 * XREFs of ?HRESULTFromLastErrorError@@YAJXZ @ 0x18010195C
 * Callers:
 *     ResourceStringFindAndSizeEx @ 0x1800C1368 (ResourceStringFindAndSizeEx.c)
 *     GetModuleResourceData @ 0x180386BA8 (GetModuleResourceData.c)
 * Callees:
 *     ?GetLastErrorError@@YAKXZ @ 0x18010198C (-GetLastErrorError@@YAKXZ.c)
 */

unsigned int HRESULTFromLastErrorError(void)
{
  if ( (int)GetLastErrorError() > 0 )
    return (unsigned __int16)GetLastErrorError() | 0x80070000;
  else
    return GetLastErrorError();
}
