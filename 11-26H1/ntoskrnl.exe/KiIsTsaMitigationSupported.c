/*
 * XREFs of KiIsTsaMitigationSupported
 * Callers:
 *     KiDetectKvaLeakage
 *     KiOptimizeSpecCtrlSettingsWorker
 * Callees:
 *     HviIsAnyHypervisorPresent
 *     SpcIsHyperVCr3RspErrataPresent
 */

_BOOL8 __fastcall KiIsTsaMitigationSupported(__int64 a1)
{
  unsigned int i; // ecx

  if ( !SpcIsHyperVCr3RspErrataPresent(a1) )
  {
    if ( _bittest64((const signed __int64 *)&KeFeatureBits2, 0x2Cu) )
    {
      return 1LL;
    }
    if ( !HviIsAnyHypervisorPresent() )
    {
      for ( i = 0; i < 0xF; ++i )
      {
        if ( *((_DWORD *)&KiVerwClearErrataVersions + 4 * i) == *(_DWORD *)(a1 + 1928) )
        {
          return *(_QWORD *)(a1 + 36968) >= *((_QWORD *)&KiVerwClearErrataVersions + 2 * i + 1);
        }
      }
    }
  }
  return 0LL;
}
