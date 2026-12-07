/*
 * XREFs of ?GetProperty@CVisual@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAVCExpressionValue@@@Z
 * Callers:
 *     ?GetProperty@?$CCursorVisualGeneratedT@VCCursorVisual@@VCVisual@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@PEAVCExpressionValue@@@Z
 *     ?GetProperty@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@PEAVCExpressionValue@@@Z
 * Callees:
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?GetOpacityInternal@CVisual@@QEBAMXZ
 *     ?GetRelativeLayoutSizeInternal@CVisual@@QEBA?AUD2D_SIZE_F@@XZ
 *     ?GetRelativeOffsetInternal@CVisual@@QEBA?AUD2D_VECTOR_3F@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::GetProperty(__int64 a1, int a2, CExpressionValue *a3)
{
  FLOAT v4; // xmm6_4
  FLOAT v5; // xmm7_4
  bool v6; // bl
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // xmm6_4
  int v12; // xmm7_4
  int v13; // xmm8_4
  float OpacityInternal; // xmm6_4
  int v15; // edx
  FLOAT y; // xmm6_4
  FLOAT z; // xmm7_4
  FLOAT x; // xmm0_4
  struct D2D_VECTOR_3F v19; // [rsp+30h] [rbp-58h] BYREF

  if ( a2 == 38 )
  {
    v6 = (*(_BYTE *)(a1 + 102) & 0x20) != 0;
    if ( *((_DWORD *)a3 + 16) == 11 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a3 + 16LL))(*(_QWORD *)a3);
    }
    goto LABEL_8;
  }
  if ( a2 == 29 )
  {
    v4 = *(float *)(a1 + 132);
    v5 = *(float *)(a1 + 136);
    if ( *((_DWORD *)a3 + 16) == 11 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a3 + 16LL))(*(_QWORD *)a3);
    }
    goto LABEL_5;
  }
  v8 = a2 - 26;
  if ( !v8 )
  {
    OpacityInternal = CVisual::GetOpacityInternal((CVisual *)a1);
    CExpressionValue::DestroyCurrent(a3);
    *(float *)a3 = OpacityInternal;
    *((_DWORD *)a3 + 16) = 18;
    return 0LL;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v6 = (*(_BYTE *)(a1 + 101) & 0x20) != 0;
    CExpressionValue::DestroyCurrent(a3);
LABEL_8:
    *(_BYTE *)a3 = v6;
    *((_DWORD *)a3 + 16) = 17;
    return 0LL;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v11 = *(_DWORD *)(a1 + 112);
    v12 = *(_DWORD *)(a1 + 116);
    v13 = *(_DWORD *)(a1 + 120);
    if ( *((_DWORD *)a3 + 16) == 11 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a3 + 16LL))(*(_QWORD *)a3);
    }
    *((_DWORD *)a3 + 16) = 52;
    *(_DWORD *)a3 = v11;
    *((_DWORD *)a3 + 1) = v12;
    *((_DWORD *)a3 + 2) = v13;
    return 0LL;
  }
  v15 = v10 - 2;
  if ( !v15 )
  {
    CVisual::GetRelativeOffsetInternal((CVisual *)a1, &v19);
    y = v19.y;
    z = v19.z;
    CExpressionValue::DestroyCurrent(a3);
    x = v19.x;
    *((_DWORD *)a3 + 16) = 52;
    *(FLOAT *)a3 = x;
    *((FLOAT *)a3 + 1) = y;
    *((FLOAT *)a3 + 2) = z;
    return 0LL;
  }
  if ( v15 == 1 )
  {
    CVisual::GetRelativeLayoutSizeInternal((CVisual *)a1, &v19);
    v4 = v19.x;
    v5 = v19.y;
    CExpressionValue::DestroyCurrent(a3);
LABEL_5:
    *(FLOAT *)a3 = v4;
    *((FLOAT *)a3 + 1) = v5;
    *((_DWORD *)a3 + 16) = 35;
    return 0LL;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x162Cu, 0LL);
  return 2147942487LL;
}
