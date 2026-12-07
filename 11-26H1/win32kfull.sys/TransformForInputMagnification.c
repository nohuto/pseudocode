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

__int64 __fastcall TransformForInputMagnification(__int64 a1, _QWORD *a2, __int64 *a3, __int64 a4)
{
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int128 *p_left; // r8
  __int64 v13; // r9
  int *v14; // r8
  __int128 v15; // xmm1
  int *v16; // rdx
  const RECT *v17; // rax
  __int128 v18; // xmm3
  __int128 v20; // [rsp+20h] [rbp-28h] BYREF
  __int128 v21; // [rsp+30h] [rbp-18h] BYREF

  AcquireMagInputLock(a1, (__int64)a2, (__int64)a3, a4);
  if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (unsigned int)MagApplyInputTransformsForPoint((POINT *)a3) )
    {
      v14 = (int *)&v20;
      v15 = *(_OWORD *)(a1 + 160);
      v16 = (int *)&v21;
      v20 = *(_OWORD *)(a1 + 176);
      v21 = v15;
LABEL_7:
      ConvertPointCoordinates(*a3, v16, v14, a2);
    }
  }
  else
  {
    v17 = (const RECT *)MagInputTransform(v8, v7, v9);
    p_left = (__int128 *)&v17->left;
    if ( v17 && PtInRect(v17 + 1, *(POINT *)a3) )
    {
      MagnificationTransformPoint(p_left, (int *)a3);
      v14 = (int *)&v21;
      v18 = *(_OWORD *)(a1 + 160);
      v16 = (int *)&v20;
      v21 = *(_OWORD *)(a1 + 176);
      v20 = v18;
      goto LABEL_7;
    }
  }
  return ReleaseMagInputLock(v11, v10, (__int64)p_left, v13);
}
