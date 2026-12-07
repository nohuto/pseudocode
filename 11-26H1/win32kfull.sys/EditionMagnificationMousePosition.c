/*
 * XREFs of EditionMagnificationMousePosition
 * Callers:
 *     <none>
 * Callees:
 *     AcquireMagInputLock
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     MagApplyInputTransformsForPoint
 *     MagInputTransform
 *     MagnificationTransformPoint
 *     PtInRect
 *     ReleaseMagInputLock
 */

__int64 __fastcall EditionMagnificationMousePosition(POINT *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int128 *p_left; // r8
  __int64 v11; // r9
  const RECT *v12; // rax

  AcquireMagInputLock((__int64)a1, a2, a3, a4);
  if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    MagApplyInputTransformsForPoint(a1);
  }
  else
  {
    v12 = (const RECT *)MagInputTransform(v6, v5, v7);
    p_left = (__int128 *)&v12->left;
    if ( v12 && PtInRect(v12 + 1, *a1) )
    {
      MagnificationTransformPoint(p_left, (int *)a1);
    }
  }
  return ReleaseMagInputLock(v9, v8, (__int64)p_left, v11);
}
