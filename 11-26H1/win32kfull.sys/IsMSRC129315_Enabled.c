/*
 * XREFs of ?IsMSRC129315_Enabled@@YAHXZ
 * Callers:
 *     ?vLoadAndConvert1ToBGRA@@YAXPEAKPEAEJJPEAU_XLATEOBJ@@@Z
 *     ?vLoadAndConvert4ToBGRA@@YAXPEAKPEAEJJPEAU_XLATEOBJ@@@Z
 *     ?vLoadAndConvert8ToBGRA@@YAXPEAKPEAEJJPEAU_XLATEOBJ@@@Z
 * Callees:
 *     Feature_3739377976__private_IsEnabledDeviceUsageNoInline
 */

__int64 IsMSRC129315_Enabled(void)
{
  unsigned int v0; // ebx
  bool v1; // zf
  bool v2; // sf

  v0 = 0;
  v1 = dword_1403B0D04 == 0;
  v2 = dword_1403B0D04 < 0;
  if ( dword_1403B0D04 < 0 )
  {
    _InterlockedCompareExchange(&dword_1403B0D04, Feature_3739377976__private_IsEnabledDeviceUsageNoInline() != 0, -1);
    v1 = dword_1403B0D04 == 0;
    v2 = dword_1403B0D04 < 0;
  }
  LOBYTE(v0) = !v2 && !v1;
  return v0;
}
