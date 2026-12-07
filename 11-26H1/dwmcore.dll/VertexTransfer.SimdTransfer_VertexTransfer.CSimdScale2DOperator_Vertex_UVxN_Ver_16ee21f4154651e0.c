/*
 * XREFs of VertexTransfer::SimdTransfer_VertexTransfer::CSimdScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW_WorldXYZ_Tangent____0_Vertex_UVxN_VertexXYW_ColorDW_WorldXYZ_Tangent___
 * Callers:
 *     ??$TransferVertices@U?$Vertex_UVxN@UVertexXYW_ColorDW_WorldXYZ_Tangent@@@@@@YAXAEBV?$CCommonTransferParameters@U?$Vertex_UVxN@UVertexXYW_ColorDW_WorldXYZ_Tangent@@@@@@AEBVCMILMatrix@@1_N@Z
 * Callees:
 *     ?CalculateTBNFrameFrom3Vertices@@YA?AUD2DQuaternion@@PEBUD2D_POINT_2F@@AEBV?$StridedSpan@$$CBU?$Vertex_UVxN@UVertexXYW_ColorDW@@@@@@AEBVCMILMatrix@@2@Z
 *     ?Transform@?$CSimdScale2DOperator@U?$Vertex_UVxN@UVertexXYW_ColorDW_WorldXYZ_Tangent@@@@@VertexTransfer@@QEAQXAEBU?$Vertex_UVxN@UVertexXYW_ColorDW@@@@AEBUVertexAAFixup_UVxN@@T__m128@@2IPEAU?$Vertex_UVxN@UVertexXYW_ColorDW_WorldXYZ_Tangent@@@@@Z
 *     ?XMStoreHalf2@PackedVector@DirectX@@YQXPEAUXMHALF2@12@T__m128@@@Z
 */

void __fastcall VertexTransfer::SimdTransfer_VertexTransfer::CSimdScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW_WorldXYZ_Tangent____0_Vertex_UVxN_VertexXYW_ColorDW_WorldXYZ_Tangent___(
        __int64 a1,
        unsigned __int64 *a2,
        float *a3,
        float *a4)
{
  __int64 v5; // r8
  __m128i si128; // xmm7
  unsigned int v9; // r15d
  unsigned int v10; // eax
  unsigned int v11; // ebp
  __m128 v12; // xmm2
  __m128 *v13; // rdx
  __m128 *v14; // rdi
  __int64 v15; // r13
  __int64 v16; // r12
  int v17; // r10d
  __int64 v18; // r11
  struct DirectX::PackedVector::XMHALF2 *v19; // rdx
  union __m128 *v20; // r8
  __m128 v21; // xmm6
  __m128 v22; // xmm5
  __m128 v23; // xmm4
  __m128 v24; // xmm3
  __m128 v25; // xmm1
  __m128 v26; // xmm2
  struct DirectX::PackedVector::XMHALF2 *v27; // rdx
  union __m128 *v28; // r8
  int v29; // [rsp+20h] [rbp-B8h]
  int v30; // [rsp+20h] [rbp-B8h]
  __m128i v31; // [rsp+40h] [rbp-98h] BYREF
  __m128 v32[5]; // [rsp+50h] [rbp-88h] BYREF
  unsigned int i; // [rsp+E0h] [rbp+8h]
  __int64 v34; // [rsp+E8h] [rbp+10h]

  v5 = a1 + 8;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v9 = *(_DWORD *)(a1 + 40) >> 1;
  v34 = *(_QWORD *)a1;
  if ( a3 && a4 )
  {
    CalculateTBNFrameFrom3Vertices((struct D2DQuaternion *)&v31, *(_QWORD *)a1, (__int64 *)v5, a3, a4);
    si128 = v31;
    v5 = a1 + 8;
  }
  v10 = *(_DWORD *)(a1 + 20);
  v11 = 0;
  v12 = (__m128)a2[6];
  v32[0] = _mm_movelh_ps((__m128)*a2, (__m128)*a2);
  v32[1] = _mm_movelh_ps((__m128)a2[2], (__m128)a2[2]);
  v32[2] = v12;
  for ( i = v10; v11 < i; v5 = a1 + 8 )
  {
    v13 = (__m128 *)(*(_QWORD *)v5 + (int)(v11 * *(_DWORD *)(v5 + 8)));
    v14 = (__m128 *)(*(_QWORD *)v5 + (int)(*(_DWORD *)(v5 + 8) * (v11 + 1)));
    v15 = *(_QWORD *)(a1 + 56) + (int)(v11 * *(_DWORD *)(a1 + 64));
    v16 = *(_QWORD *)(a1 + 56) + (int)((v11 + 1) * *(_DWORD *)(a1 + 64));
    VertexTransfer::CSimdScale2DOperator<Vertex_UVxN<VertexXYW_ColorDW_WorldXYZ_Tangent>>::Transform(
      v32,
      v13,
      (__m128 *)(*(_QWORD *)(a1 + 24) + (int)(v11 * *(_DWORD *)(a1 + 32))),
      *(double *)v13->m128_u64,
      v29,
      v9,
      (__m128 *)v15);
    VertexTransfer::CSimdScale2DOperator<Vertex_UVxN<VertexXYW_ColorDW_WorldXYZ_Tangent>>::Transform(
      v32,
      v14,
      (__m128 *)(v18 + (int)((v11 + 1) * v17)),
      *(double *)v14->m128_u64,
      v30,
      v9,
      (__m128 *)v16);
    v21 = *(__m128 *)(v34 + 16 * ((unsigned __int64)v11 >> 1));
    if ( a3 )
    {
      v22 = _mm_movelh_ps((__m128)*(unsigned __int64 *)a3, (__m128)*((unsigned int *)a3 + 2));
      v23 = _mm_movelh_ps((__m128)*((unsigned __int64 *)a3 + 2), (__m128)*((unsigned int *)a3 + 6));
      v24 = _mm_movelh_ps((__m128)*((unsigned __int64 *)a3 + 6), (__m128)*((unsigned int *)a3 + 14));
      v25 = _mm_add_ps(
              _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v21, v21, 85), v23), v24),
              _mm_mul_ps(_mm_shuffle_ps(v21, v21, 0), v22));
      v26 = _mm_add_ps(
              _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v21, v21, 255), v23), v24),
              _mm_mul_ps(_mm_shuffle_ps(v21, v21, 170), v22));
    }
    else
    {
      v25 = _mm_shuffle_ps(v21, DirectX::g_XMZero, 228);
      v26 = (__m128)_mm_unpackhi_pd((__m128d)v21, DirectX::g_XMZero);
    }
    *(__m128 *)(v15 + 16) = v25;
    *(__m128i *)(v15 + 32) = si128;
    *(__m128 *)(v16 + 16) = v26;
    *(__m128i *)(v16 + 32) = si128;
    DirectX::PackedVector::XMStoreHalf2((DirectX::PackedVector *)(v15 + 28), v19, v20);
    DirectX::PackedVector::XMStoreHalf2((DirectX::PackedVector *)(v16 + 28), v27, v28);
    v11 += 2;
  }
}
