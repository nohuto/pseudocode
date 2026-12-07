/*
 * XREFs of VfWdSetCancelTimeout
 * Callers:
 *     VfSetVerifierInformationEx
 *     VfWdInit
 * Callees:
 *     VfWdCheckForSettingsChange
 */

__int64 __fastcall VfWdSetCancelTimeout(unsigned int a1)
{
  unsigned int v1; // edx
  unsigned int v2; // ebx

  if ( a1 )
  {
    if ( a1 > 0xEA60 )
    {
      return (unsigned int)-1073741811;
    }
    v1 = (a1 + 999) / 0x3E8;
  }
  else
  {
    v1 = 0;
  }
  v2 = 0;
  VfWdCancelTimeoutTicks = v1;
  if ( (_QWORD)ViVerifierDriverAddedThunkListHead )
  {
    VfWdCheckForSettingsChange(MmVerifierData);
  }
  return v2;
}
