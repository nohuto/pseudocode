/*
 * XREFs of ?ApplyGatheredKeyboardDeviceCount@CKeyboardProcessor@@QEAAXK@Z
 * Callers:
 *     ApplyGatheredKeyboardDeviceCount
 * Callees:
 *     UpdateToggleKeyAndLights
 */

void __fastcall CKeyboardProcessor::ApplyGatheredKeyboardDeviceCount(CKeyboardProcessor *this, __int64 a2, __int64 a3)
{
  __int32 v3; // ebx

  v3 = a2;
  if ( (unsigned int)a2 > *((_DWORD *)this + 5) )
  {
    UpdateToggleKeyAndLights(2LL, a2, a3);
  }
  _InterlockedExchange((volatile __int32 *)this + 5, v3);
}
