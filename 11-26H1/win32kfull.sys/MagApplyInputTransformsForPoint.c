/*
 * XREFs of MagApplyInputTransformsForPoint
 * Callers:
 *     ApplyMagInputTransform
 *     EditionMagnificationMousePosition
 *     TransformForInputMagnification
 * Callees:
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     MagnificationTransformPoint
 *     PtInRect
 */

__int64 __fastcall MagApplyInputTransformsForPoint(POINT *a1)
{
  unsigned int v2; // esi
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  __int64 v6; // rbx
  unsigned int i; // edi
  __int64 v9; // r8
  const RECT *v10; // r8
  __int128 *v11; // r8

  v2 = 0;
  if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    v6 = *(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 20312);
    if ( !v6 )
    {
      return 0LL;
    }
    for ( i = 0; i < *(_DWORD *)(v6 + 1808); ++i )
    {
      if ( PtInRect((const RECT *)(56LL * i + v6 + 1840), *a1) )
      {
        MagnificationTransformPoint((__int128 *)(v9 + v6 + 1824), (int *)a1);
        v2 = 1;
      }
    }
    v10 = *(const RECT **)(v6 + 224);
    if ( v10 )
    {
      if ( PtInRect(v10 + 1, *a1) )
      {
        MagnificationTransformPoint(v11, (int *)a1);
        return 1;
      }
    }
  }
  return v2;
}
