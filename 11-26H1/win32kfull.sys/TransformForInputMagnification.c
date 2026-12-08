/*
 * XREFs of TransformForInputMagnification
 * Callers:
 *     <none>
 * Callees:
 *     AcquireMagInputLock
 *     ConvertPointCoordinates
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     MagApplyInputTransformsForPoint
 *     MagInputTransform
 *     MagnificationTransformPoint
 *     PtInRect
 *     ReleaseMagInputLock
 */

__int64 __fastcall TransformForInputMagnification(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int *v10; // r8
  __int128 v11; // xmm1
  int *v12; // rdx
  const RECT *v13; // rax
  __int128 *v14; // r8
  __int128 v15; // xmm3
  __int128 v17; // [rsp+20h] [rbp-28h] BYREF
  __int128 v18; // [rsp+30h] [rbp-18h] BYREF

  AcquireMagInputLock(a1, (__int64)a2);
  if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (unsigned int)MagApplyInputTransformsForPoint((POINT *)a3) )
    {
      v10 = (int *)&v17;
      v11 = *(_OWORD *)(a1 + 160);
      v12 = (int *)&v18;
      v17 = *(_OWORD *)(a1 + 176);
      v18 = v11;
LABEL_7:
      ConvertPointCoordinates(*a3, v12, v10, a2);
    }
  }
  else
  {
    v13 = (const RECT *)MagInputTransform(v7, v6);
    if ( v13 && PtInRect(v13 + 1, *(POINT *)a3) )
    {
      MagnificationTransformPoint(v14, (POINT *)a3);
      v10 = (int *)&v18;
      v15 = *(_OWORD *)(a1 + 160);
      v12 = (int *)&v17;
      v18 = *(_OWORD *)(a1 + 176);
      v17 = v15;
      goto LABEL_7;
    }
  }
  return ReleaseMagInputLock(v9, v8);
}
