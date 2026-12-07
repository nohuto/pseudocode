/*
 * XREFs of ?_InitializeInternal@CUdfFormatter@@AEAAJH@Z
 * Callers:
 *     ?_InitializeInternal@CUdfFormatter@@AEAAJH@Z
 *     ?Initialize@CUdfFormatter@@AEAAJH@Z
 * Callees:
 *     ??$SafeRelease@VCFormatEngine@@@@YAXPEAPEAVCFormatEngine@@@Z
 *     ?_InitializeInternal@CUdfFormatter@@AEAAJH@Z
 *     ?CreateInstance@CFormatEngine@@SAJPEAPEAV1@@Z
 *     ?Initialize@CFormatEngine@@UEAAJIII@Z
 *     ?PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z
 *     ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z
 */

__int64 __fastcall CUdfFormatter::_InitializeInternal(struct CFormatEngine **this, int a2)
{
  CFormatEngine **v2; // rsi
  int Instance; // ebx

  v2 = this + 1;
  Instance = CFormatEngine::CreateInstance(this + 1);
  if ( Instance >= 0 )
  {
    Instance = CFormatEngine::Initialize(*v2, *(_DWORD *)this, 0xFFFF, 0);
    if ( Instance < 0 || (Instance = CFormatEngine::PopulateFormatInfo(*v2, 0LL, 0, 0LL), Instance < 0) )
    {
      SafeRelease<CFormatEngine>(v2);
      if ( (unsigned int)ShowFormatInitErrorDialog(
                           *(unsigned int *)this,
                           Instance,
                           0LL,
                           a2,
                           (const unsigned __int16 *)0xC3C6) )
      {
        return (unsigned int)CUdfFormatter::_InitializeInternal((CUdfFormatter *)this, 1);
      }
    }
  }
  return (unsigned int)Instance;
}
