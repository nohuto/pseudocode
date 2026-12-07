/*
 * XREFs of ApplyMagInputTransform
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

__int64 __fastcall ApplyMagInputTransform(POINT *a1, POINT *a2, __int64 a3, __int64 a4)
{
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  const RECT *v13; // rax
  RECT *v14; // rbx

  AcquireMagInputLock((__int64)a1, (__int64)a2, a3, a4);
  if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    MagApplyInputTransformsForPoint(a1);
    MagApplyInputTransformsForPoint(a2);
  }
  else
  {
    v13 = (const RECT *)MagInputTransform(v7, v6, v8);
    v14 = (RECT *)v13;
    if ( v13 )
    {
      if ( PtInRect(v13 + 1, *a1) )
      {
        MagnificationTransformPoint((__int128 *)&v14->left, (int *)a1);
      }
      if ( PtInRect(v14 + 1, *a2) )
      {
        MagnificationTransformPoint((__int128 *)&v14->left, (int *)a2);
      }
    }
  }
  return ReleaseMagInputLock(v10, v9, v11, v12);
}
