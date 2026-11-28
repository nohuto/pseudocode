/*
 * XREFs of ?SetPositioningAnchorRect@CCortanaExperienceManager@@UEAAJURect@Foundation@Windows@@0@Z @ 0x180049E50
 * Callers:
 *     ?ComputeAndSetPositioningAnchorRect@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@@Z @ 0x18001A538 (-ComputeAndSetPositioningAnchorRect@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@@Z.c)
 *     ?SetPositioningAnchorRect@XamlLauncherState@@UEAAJUtagRECT@@0@Z @ 0x180068BF0 (-SetPositioningAnchorRect@XamlLauncherState@@UEAAJUtagRECT@@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCortanaExperienceManager::SetPositioningAnchorRect(__int64 a1, __int64 a2, __int64 a3)
{
  float v3; // xmm1_4
  __int64 result; // rax

  v3 = *(float *)(a2 + 12) + *(float *)(a2 + 4);
  if ( (float)(*(float *)(a3 + 12) + *(float *)(a3 + 4)) > v3 )
    *(float *)(a3 + 4) = v3 - *(float *)(a3 + 12);
  result = 0LL;
  *(_OWORD *)(a1 + 640) = *(_OWORD *)a3;
  return result;
}
