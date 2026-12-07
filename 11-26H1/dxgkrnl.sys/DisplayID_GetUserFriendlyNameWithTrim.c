/*
 * XREFs of ?DisplayID_GetUserFriendlyNameWithTrim@@YAJPEBUDisplayIDObj@@PEAGEPEAE@Z
 * Callers:
 *     ?AppendFriendlyName@DisplayIdMonitorDescriptor@DxgMonitor@@UEBAJAEAU_UNICODE_STRING@@@Z
 * Callees:
 *     ?DisplayID_GetUserFriendlyName@@YAJPEBUDisplayIDObj@@PEAGEPEAE@Z
 *     ?TrimFriendlyName@MonDescParser@@YA_KPEAG_K@Z
 */

__int64 __fastcall DisplayID_GetUserFriendlyNameWithTrim(
        const struct DisplayIDObj *a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned __int8 *a4)
{
  int UserFriendlyName; // edi

  UserFriendlyName = DisplayID_GetUserFriendlyName(a1, a2, a3, a4);
  if ( UserFriendlyName >= 0 )
  {
    *a4 = (unsigned __int8)MonDescParser::TrimFriendlyName((MonDescParser *)a2, (unsigned __int16 *)*a4);
  }
  return (unsigned int)UserFriendlyName;
}
