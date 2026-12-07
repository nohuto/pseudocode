/*
 * XREFs of ??_ECConditionalExpressionMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConditionalExpressionMarshaler@DirectComposition@@UEAA@XZ
 *     GreDeleteFastMutex
 */

char **__fastcall DirectComposition::CConditionalExpressionMarshaler::`vector deleting destructor'(
        char **Buffer,
        char a2)
{
  DirectComposition::CConditionalExpressionMarshaler::~CConditionalExpressionMarshaler(Buffer);
  if ( (a2 & 1) != 0 )
  {
    GreDeleteFastMutex((char *)Buffer);
  }
  return Buffer;
}
