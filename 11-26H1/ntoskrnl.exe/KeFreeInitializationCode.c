/*
 * XREFs of KeFreeInitializationCode
 * Callers:
 *     KeInitSystem
 * Callees:
 *     KiSwInterruptPresent
 *     MmDiscardDriverSection
 *     MmStrongCodeGuaranteesEnforced
 */

_QWORD *KeFreeInitializationCode()
{
  _QWORD *result; // rax

  result = (_QWORD *)MmStrongCodeGuaranteesEnforced();
  if ( !(_DWORD)result )
  {
    result = (_QWORD *)KiSwInterruptPresent();
    if ( (int)result < 0 && !__2f )
    {
      return MmDiscardDriverSection((unsigned __int64)sub_140C87A90);
    }
  }
  return result;
}
