/*
 * XREFs of ?_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z
 * Callers:
 *     ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z
 *     ?OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z
 */

__int64 __fastcall CMVPEditControl::_GetCurrentSegment(HWND *this, unsigned __int16 **a2, struct _charrange *a3)
{
  __int64 v5; // rcx
  int CurrentSegmentRange; // ebx
  int v8; // [rsp+20h] [rbp-18h]
  struct _charrange v9; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  CurrentSegmentRange = CMVPEditControl::_GetCurrentSegmentRange(this, &v9, 0);
  if ( CurrentSegmentRange >= 0 )
  {
    CurrentSegmentRange = _AllocStringWorker<CTCoAllocPolicy>(
                            v5,
                            v9.cpMin,
                            (const WCHAR *)this[77] + v9.cpMin,
                            v9.cpMax - v9.cpMin,
                            v8,
                            a2);
    if ( CurrentSegmentRange >= 0 )
    {
      StrTrimW(*a2, L" \t");
    }
  }
  return (unsigned int)CurrentSegmentRange;
}
