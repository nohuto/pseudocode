/*
 * XREFs of ApplyGatheredKeyboardDeviceCount
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyGatheredKeyboardDeviceCount@CKeyboardProcessor@@QEAAXK@Z
 *     _anonymous_namespace_::GetKeyboardProcessor
 */

void __fastcall ApplyGatheredKeyboardDeviceCount(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  CKeyboardProcessor *KeyboardProcessor; // rax
  __int64 v5; // r8

  v3 = a1;
  KeyboardProcessor = (CKeyboardProcessor *)anonymous_namespace_::GetKeyboardProcessor(a1, a2, a3);
  if ( KeyboardProcessor )
  {
    CKeyboardProcessor::ApplyGatheredKeyboardDeviceCount(KeyboardProcessor, v3, v5);
  }
}
