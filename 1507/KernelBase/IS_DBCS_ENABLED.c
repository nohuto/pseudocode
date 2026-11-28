/*
 * XREFs of IS_DBCS_ENABLED @ 0x1800165A0
 * Callers:
 *     CharNextA @ 0x180016570 (CharNextA.c)
 *     CharUpperA @ 0x180059C10 (CharUpperA.c)
 *     CharUpperBuffA @ 0x180059C60 (CharUpperBuffA.c)
 *     CharLowerA @ 0x1800661C0 (CharLowerA.c)
 *     CharLowerBuffA @ 0x180066290 (CharLowerBuffA.c)
 *     CharPrevA @ 0x180069370 (CharPrevA.c)
 *     IsCharAlphaA @ 0x180095720 (IsCharAlphaA.c)
 *     IsCharAlphaNumericA @ 0x1800957C0 (IsCharAlphaNumericA.c)
 *     IsCharLowerA @ 0x180095860 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800958E0 (IsCharUpperA.c)
 * Callees:
 *     IsMBToWCSExtPresent @ 0x180076940 (IsMBToWCSExtPresent.c)
 */

__int64 IS_DBCS_ENABLED()
{
  if ( (unsigned __int8)IsMBToWCSExtPresent() )
    return CheckDBCSEnabledExt();
  else
    return NlsMbCodePageTag;
}
