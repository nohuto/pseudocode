/*
 * XREFs of ?ValidateSizePreference@@YAJW4SizePreference@@@Z
 * Callers:
 *     ?ValidateBufferAttributes@@YAJAEBUCSM_BUFFER_ATTRIBUTES@@@Z
 * Callees:
 *     Feature_DCompChromiumK2__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall ValidateSizePreference(unsigned int a1)
{
  unsigned int v2; // ebx

  if ( a1 <= 2 )
  {
    return 0;
  }
  v2 = -1073741811;
  if ( (unsigned int)Feature_DCompChromiumK2__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a1 == 3 )
    {
      return 0;
    }
  }
  return v2;
}
