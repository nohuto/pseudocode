/*
 * XREFs of _ModalWindowExperienceManager::_GetDefaultWindowRelativeSize_::_1_::dtor$0 @ 0x1804FC254
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 ModalWindowExperienceManager::_GetDefaultWindowRelativeSize_::_1_::dtor_0()
{
  __int64 result; // rax

  result = dword_1807323D0 & 0xFFFFFFFE;
  dword_1807323D0 &= ~1u;
  return result;
}
