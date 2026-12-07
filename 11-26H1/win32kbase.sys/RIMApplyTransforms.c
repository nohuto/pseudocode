/*
 * XREFs of RIMApplyTransforms
 * Callers:
 *     rimPopulateContactFrameData
 * Callees:
 *     ApiSetTransformForInputMagnification
 *     RIMApplyDisplayOrientationToPointerProps
 *     RIMIsTouchPointerDevice
 *     RIMSetContactBoundary
 *     RIMTransformCoordinates
 *     RIMTransformPhysicalPointToScreen
 *     RIMTransformPointerDevicePointToPhysical
 */

__int64 __fastcall RIMApplyTransforms(__int64 a1, int a2, __int64 a3, _QWORD *a4, _DWORD *a5)
{
  int v5; // r14d
  bool v10; // zf
  _DWORD *v11; // r13
  int v12; // ecx
  __int64 v14; // rax
  int v15; // ecx
  int v16; // [rsp+60h] [rbp+8h] BYREF

  v5 = 0;
  if ( (*(_DWORD *)(a1 + 368) & 8) == 0 || *(_DWORD *)(a1 + 364) != 1 )
  {
    v16 = 0;
    RIMTransformCoordinates(a1, a2, (int *)(a3 + 4), a4, &v16);
    v10 = (*(_DWORD *)(a1 + 368) & 0x200) == 0;
    v11 = a5;
    *a5 = v16;
    if ( v10 )
    {
      *(_QWORD *)(a3 + 12) = *(_QWORD *)(a3 + 4);
    }
    else
    {
      RIMTransformCoordinates(a1, a2, (int *)(a3 + 12), a4, &v16);
      *v11 = v16;
    }
    if ( (unsigned int)RIMIsTouchPointerDevice(a1) || *(_DWORD *)(a1 + 24) == 5 )
    {
      RIMApplyDisplayOrientationToPointerProps(*(_DWORD *)(a1 + 224), (unsigned int *)(a3 + 56));
    }
  }
  RIMTransformPointerDevicePointToPhysical(a1, *(_QWORD *)(a3 + 4), (_QWORD *)(a3 + 120));
  if ( (*(_DWORD *)(a1 + 368) & 8) != 0 && *(_DWORD *)(a1 + 364) == 1 )
  {
    v14 = *(_QWORD *)(a1 + 160);
    *(_DWORD *)(a3 + 4) += v14;
    *(_DWORD *)(a3 + 8) += HIDWORD(v14);
    *(_QWORD *)(a3 + 112) = *(_QWORD *)(a3 + 4);
    ApiSetTransformForInputMagnification(a1, a3 + 120, a3 + 112);
    *(_QWORD *)(a3 + 12) = *(_QWORD *)(a3 + 4);
  }
  else
  {
    v5 = RIMTransformPhysicalPointToScreen(a1, (__int64 *)(a3 + 120), (_QWORD *)(a3 + 112));
    if ( v5 < 0 )
    {
      return (unsigned int)v5;
    }
  }
  if ( *(_DWORD *)(a3 + 20) )
  {
    v12 = *(_DWORD *)(a1 + 224);
    if ( (v12 == 2 || v12 == 4) && ((*(_DWORD *)(a1 + 368) & 8) == 0 || *(_DWORD *)(a1 + 364) != 1) )
    {
      v15 = *(_DWORD *)(a3 + 24);
      *(_DWORD *)(a3 + 24) = *(_DWORD *)(a3 + 28);
      *(_DWORD *)(a3 + 28) = v15;
    }
    RIMSetContactBoundary(a1, (_DWORD *)(a3 + 184), *(_QWORD *)(a3 + 12), *(_DWORD *)(a3 + 24), *(_DWORD *)(a3 + 28));
    *(_OWORD *)(a3 + 168) = *(_OWORD *)(a3 + 184);
  }
  return (unsigned int)v5;
}
