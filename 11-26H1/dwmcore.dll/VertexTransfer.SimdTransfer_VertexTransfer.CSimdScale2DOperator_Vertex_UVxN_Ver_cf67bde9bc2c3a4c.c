/*
 * XREFs of VertexTransfer::SimdTransfer_VertexTransfer::CSimdScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW_WorldXYZ_Tangent____2_Vertex_UVxN_VertexXYW_ColorDW_WorldXYZ_Tangent___
 * Callers:
 *     ??$TransferVertices@U?$Vertex_UVxN@UVertexXYW_ColorDW_WorldXYZ_Tangent@@@@@@YAXAEBV?$CCommonTransferParameters@U?$Vertex_UVxN@UVertexXYW_ColorDW_WorldXYZ_Tangent@@@@@@AEBVCMILMatrix@@1_N@Z
 * Callees:
 *     ?CalculateTBNFrameFrom3Vertices@@YA?AUD2DQuaternion@@PEBUD2D_POINT_2F@@AEBV?$StridedSpan@$$CBU?$Vertex_UVxN@UVertexXYW_ColorDW@@@@@@AEBVCMILMatrix@@2@Z
 *     ?Transform@?$CSimdScale2DOperator@U?$Vertex_UVxN@UVertexXYW_ColorDW_WorldXYZ_Tangent@@@@@VertexTransfer@@QEAQXAEBU?$Vertex_UVxN@UVertexXYW_ColorDW@@@@AEBUVertexAAFixup_UVxN@@T__m128@@2IPEAU?$Vertex_UVxN@UVertexXYW_ColorDW_WorldXYZ_Tangent@@@@@Z
 *     ?XMStoreHalf2@PackedVector@DirectX@@YQXPEAUXMHALF2@12@T__m128@@@Z
 */

void __fastcall VertexTransfer::SimdTransfer_VertexTransfer::CSimdScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW_WorldXYZ_Tangent____2_Vertex_UVxN_VertexXYW_ColorDW_WorldXYZ_Tangent___(
        __int64 a1,
        unsigned __int64 *a2,
        float *a3,
        float *a4)
{
  __int64 v5; // rdx
  __m128i si128; // xmm8
  unsigned int v9; // r15d
  unsigned int v10; // eax
  unsigned int v11; // ebp
  __m128 v12; // xmm2
  __m128 *v13; // rdi
  __int64 v14; // r13
  __int64 v15; // r12
  int v16; // r10d
  __int64 v17; // r11
  struct DirectX::PackedVector::XMHALF2 *v18; // rdx
  union __m128 *v19; // r8
  __m128 v20; // xmm6
  __m128 v21; // xmm5
  __m128 v22; // xmm4
  __m128 v23; // xmm3
  __m128 v24; // xmm1
  __m128 v25; // xmm2
  struct DirectX::PackedVector::XMHALF2 *v26; // rdx
  union __m128 *v27; // r8
  int v28; // [rsp+20h] [rbp-C8h]
  int v29; // [rsp+20h] [rbp-C8h]
  __m128i v30; // [rsp+40h] [rbp-A8h] BYREF
  __m128 v31[6]; // [rsp+50h] [rbp-98h] BYREF
  unsigned int i; // [rsp+F0h] [rbp+8h]
  __int64 v33; // [rsp+F8h] [rbp+10h]

  v5 = a1 + 8;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v9 = *(_DWORD *)(a1 + 40) >> 1;
  v33 = *(_QWORD *)a1;
  if ( a3 && a4 )
  {
    CalculateTBNFrameFrom3Vertices((struct D2DQuaternion *)&v30, *(_QWORD *)a1, (__int64 *)v5, a3, a4);
    si128 = v30;
    v5 = a1 + 8;
  }
  v10 = *(_DWORD *)(a1 + 20);
  v11 = 0;
  v12 = (__m128)a2[6];
  v31[0] = _mm_movelh_ps((__m128)*a2, (__m128)*a2);
  v31[1] = _mm_movelh_ps((__m128)a2[2], (__m128)a2[2]);
  v31[2] = v12;
  for ( i = v10; v11 < i; v5 = a1 + 8 )
  {
    v13 = (__m128 *)(*(_QWORD *)v5 + (int)(*(_DWORD *)(v5 + 8) * (v11 + 1)));
    v14 = *(_QWORD *)(a1 + 56) + (int)(v11 * *(_DWORD *)(a1 + 64));
    v15 = *(_QWORD *)(a1 + 56) + (int)((v11 + 1) * *(_DWORD *)(a1 + 64));
    VertexTransfer::CSimdScale2DOperator<Vertex_UVxN<VertexXYW_ColorDW_WorldXYZ_Tangent>>::Transform(
      v31,
      (__m128 *)(*(_QWORD *)v5 + (int)(v11 * *(_DWORD *)(v5 + 8))),
      (__m128 *)(*(_QWORD *)(a1 + 24) + (int)(v11 * *(_DWORD *)(a1 + 32))),
      *(double *)(*(_QWORD *)v5 + (int)(v11 * *(_DWORD *)(v5 + 8))),
      v28,
      v9,
      (__m128 *)v14);
    VertexTransfer::CSimdScale2DOperator<Vertex_UVxN<VertexXYW_ColorDW_WorldXYZ_Tangent>>::Transform(
      v31,
      v13,
      (__m128 *)(v17 + (int)((v11 + 1) * v16)),
      *(double *)v13->m128_u64,
      v29,
      v9,
      (__m128 *)v15);
    v20 = *(__m128 *)(v33 + 16 * ((unsigned __int64)v11 >> 1));
    if ( a3 )
    {
      v21 = _mm_movelh_ps((__m128)*(unsigned __int64 *)a3, (__m128)*((unsigned int *)a3 + 2));
      v22 = _mm_movelh_ps((__m128)*((unsigned __int64 *)a3 + 2), (__m128)*((unsigned int *)a3 + 6));
      v23 = _mm_movelh_ps((__m128)*((unsigned __int64 *)a3 + 6), (__m128)*((unsigned int *)a3 + 14));
      v24 = _mm_add_ps(
              _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v20, v20, 85), v22), v23),
              _mm_mul_ps(_mm_shuffle_ps(v20, v20, 0), v21));
      v25 = _mm_add_ps(
              _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v20, v20, 255), v22), v23),
              _mm_mul_ps(_mm_shuffle_ps(v20, v20, 170), v21));
    }
    else
    {
      v24 = _mm_shuffle_ps(v20, DirectX::g_XMZero, 228);
      v25 = (__m128)_mm_unpackhi_pd((__m128d)v20, DirectX::g_XMZero);
    }
    *(__m128 *)(v14 + 16) = v24;
    *(__m128i *)(v14 + 32) = si128;
    *(__m128 *)(v15 + 16) = v25;
    *(__m128i *)(v15 + 32) = si128;
    DirectX::PackedVector::XMStoreHalf2((DirectX::PackedVector *)(v14 + 28), v18, v19);
    DirectX::PackedVector::XMStoreHalf2((DirectX::PackedVector *)(v15 + 28), v26, v27);
    v11 += 2;
  }
}
