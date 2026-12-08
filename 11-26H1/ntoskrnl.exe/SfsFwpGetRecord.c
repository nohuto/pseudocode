/*
 * XREFs of SfsFwpGetRecord
 * Callers:
 *     PrExtGetRecord
 * Callees:
 *     DrpGetRecord
 *     DrpGetRecordCount
 *     DrpGetSectionAtIndex
 */

__int64 __fastcall SfsFwpGetRecord(__int64 a1, unsigned __int64 a2)
{
  int RecordCount; // edx

  _RAX = 1LL;
  __asm { cpuid }
  RecordCount = DrpGetRecordCount(a1, a2);
  if ( RecordCount >= 0 )
  {
    if ( !AttemptedSfsUpdateVersion )
    {
      return (unsigned int)-1073741275;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)RecordCount;
}
