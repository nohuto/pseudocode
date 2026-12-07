/*
 * XREFs of ??$IndexOf@PEAU_VideoModeDescriptor@@U1@@MonDescParser@@YA_KPEAU_VideoModeDescriptor@@0AEAU1@@Z
 * Callers:
 *     ?ObtainSupportedModes@EDID_MODES@MonDescParser@@QEAAJPEAG0PEAU_VideoModeDescriptor@@@Z
 * Callees:
 *     ??8MonDescParser@@YA_NAEBU_VideoModeDescriptor@@0@Z
 */

__int64 __fastcall MonDescParser::IndexOf<_VideoModeDescriptor *,_VideoModeDescriptor>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // rcx

  v3 = a2;
  while ( 1 )
  {
    if ( a1 == v3 )
    {
      return -1LL;
    }
    if ( MonDescParser::operator==(a1, a3) )
    {
      break;
    }
    a1 = v4 + 56;
  }
  return 0LL;
}
