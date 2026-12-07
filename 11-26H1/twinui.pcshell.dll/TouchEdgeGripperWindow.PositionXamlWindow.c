/*
 * XREFs of ?PositionXamlWindow@TouchEdgeGripperWindow@@AEAAXW4TouchEdgeGestureType@@UCRect@Geometry@@II@Z
 * Callers:
 *     ??0TouchEdgeGripperWindow@@QEAA@W4TouchEdgeGestureType@@PEAUIImmersiveMonitor@@_NAEBV?$function@$$A6AXIAEBUPoint@Foundation@Windows@winrt@@@Z@std@@@Z
 * Callees:
 *     ??$XamlWindowPositioned@MMMM@TouchEdgeGestureTelemetry@@SAX$$QEAM000@Z
 *     ?CreateInTileStore@?$consume_Windows_Internal_UI_StartScreen_ISecondaryTilePrivate@UISecondaryTilePrivate@StartScreen@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Position@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupWindowInformation@UITaskGroupWindowInformation@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 *     ?TintOpacity@?$consume_Windows_UI_Xaml_Media_IAcrylicBrush@UIAcrylicBrush@Media@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@N@Z
 *     Mirror_IsThreadRTL
 */

void __fastcall TouchEdgeGripperWindow::PositionXamlWindow(__int64 a1, int a2, int *a3, int a4, int nNumerator)
{
  __int64 *v5; // r13
  int v10; // r15d
  int v11; // r12d
  __int64 v12; // rdx
  int v13; // esi
  int v14; // esi
  int v15; // esi
  int v16; // esi
  int v17; // ecx
  int v18; // eax
  int v19; // ecx
  __m128i v20; // xmm3
  double v21; // xmm3_8
  double v22; // xmm2_8
  double v23; // xmm1_8
  int v24; // ecx
  int v25; // ecx
  double v26; // xmm3_8
  double v27; // xmm2_8
  double v28; // xmm1_8
  int v29; // ecx
  double v30; // xmm3_8
  double v31; // xmm2_8
  double v32; // xmm1_8
  unsigned int v33; // eax
  __m128i v34; // xmm0
  unsigned int v35; // eax
  __m128i v36; // xmm0
  int v37; // eax
  int v38; // eax
  unsigned int v39; // eax
  float v40; // xmm1_4
  __m128i v41; // xmm0
  int v42; // eax
  float v43; // [rsp+20h] [rbp-20h] BYREF
  float v44; // [rsp+24h] [rbp-1Ch] BYREF
  float v45; // [rsp+28h] [rbp-18h] BYREF
  __int128 v46; // [rsp+2Ch] [rbp-14h] BYREF
  int v47; // [rsp+70h] [rbp+30h] BYREF

  v5 = (__int64 *)(a1 + 96);
  if ( *(_QWORD *)(a1 + 96) )
  {
    v10 = MulDiv(212, a4, 96);
    v11 = MulDiv(34, nNumerator, 96);
    v43 = COERCE_FLOAT(MulDiv(226, a4, 96));
    v47 = MulDiv(14, a4, 96);
    v13 = a2 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( !v14 )
      {
        v25 = a3[3];
        v12 = (unsigned int)(v10 >> 31);
        LODWORD(v12) = v10 % 2;
        v26 = (double)*a3;
        *(_DWORD *)(a1 + 116) = v25;
        v27 = (double)(v10 / 2);
        v28 = (double)(a3[2] - *a3) * 0.5;
        *(_DWORD *)(a1 + 104) = (int)(v28 - v27 + v26);
        *(_DWORD *)(a1 + 108) = v25 - v11;
        *(_DWORD *)(a1 + 112) = (int)(v27 + v28 + v26);
        goto LABEL_17;
      }
      v15 = v14 - 2;
      if ( v15 )
      {
        v16 = v15 - 4;
        if ( v16 )
        {
          if ( v16 == 8 )
          {
            *(_DWORD *)(a1 + 108) = a3[3] - v11;
            if ( (unsigned int)Mirror_IsThreadRTL() )
            {
              v17 = *a3 + v47;
            }
            else
            {
              v17 = a3[2] - LODWORD(v43);
            }
            *(_DWORD *)(a1 + 104) = v17;
            *(_DWORD *)(a1 + 112) = v17 + v10;
            v18 = a3[3];
            goto LABEL_16;
          }
LABEL_17:
          LOBYTE(v12) = 1;
          winrt::impl::consume_Windows_UI_Xaml_Media_IAcrylicBrush<winrt::Windows::UI::Xaml::Media::IAcrylicBrush>::TintOpacity(
            v5,
            v12);
          winrt::impl::consume_Windows_Internal_UI_StartScreen_ISecondaryTilePrivate<winrt::Windows::Internal::UI::StartScreen::ISecondaryTilePrivate>::CreateInTileStore(
            v5,
            0LL);
          v33 = a3[1] + (a3[3] - a3[1]) / 2;
          *(float *)&v46 = (float)(*a3 + (a3[2] - *a3) / 2);
          v34 = _mm_cvtsi32_si128(v33);
          v35 = *(_DWORD *)(a1 + 112) - *(_DWORD *)(a1 + 104);
          DWORD1(v46) = _mm_cvtepi32_ps(v34).m128_u32[0];
          v36 = _mm_cvtsi32_si128(v35);
          v37 = *(_DWORD *)(a1 + 116) - *(_DWORD *)(a1 + 108);
          DWORD2(v46) = _mm_cvtepi32_ps(v36).m128_u32[0];
          *((float *)&v46 + 3) = (float)v37;
          winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupWindowInformation<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupWindowInformation>::Position(
            (__int64 **)v5,
            &v46);
          v38 = *(_DWORD *)(a1 + 112) - *(_DWORD *)(a1 + 104);
          *(float *)v36.m128i_i32 = (float)(*(_DWORD *)(a1 + 116) - *(_DWORD *)(a1 + 108));
          v44 = (float)*(int *)(a1 + 108);
          v47 = v36.m128i_i32[0];
          v43 = (float)v38;
          v45 = (float)*(int *)(a1 + 104);
          TouchEdgeGestureTelemetry::XamlWindowPositioned<float,float,float,float>(
            (int *)&v45,
            (int *)&v44,
            (int *)&v43,
            &v47);
          v39 = *(_DWORD *)(a1 + 112) - *(_DWORD *)(a1 + 104);
          v40 = (float)*(int *)(a1 + 108);
          *(float *)&v46 = (float)*(int *)(a1 + 104);
          v41 = _mm_cvtsi32_si128(v39);
          v42 = *(_DWORD *)(a1 + 116) - *(_DWORD *)(a1 + 108);
          *((float *)&v46 + 1) = v40;
          DWORD2(v46) = _mm_cvtepi32_ps(v41).m128_u32[0];
          *((float *)&v46 + 3) = (float)v42;
          winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupWindowInformation<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupWindowInformation>::Position(
            (__int64 **)v5,
            &v46);
          return;
        }
        v19 = a3[2];
        v20 = _mm_cvtsi32_si128(a3[1]);
        *(_DWORD *)(a1 + 104) = v19 - v11;
        v12 = (unsigned int)(v10 >> 31);
        *(_DWORD *)(a1 + 112) = v19;
        LODWORD(v12) = v10 % 2;
        v21 = _mm_cvtepi32_pd(v20).m128d_f64[0];
        v22 = (double)(v10 / 2);
        v23 = (double)(a3[3] - a3[1]) * 0.5;
        *(_DWORD *)(a1 + 108) = (int)(v23 - v22 + v21);
      }
      else
      {
        v24 = *a3;
        v12 = (unsigned int)(v10 >> 31);
        LODWORD(v12) = v10 % 2;
        v21 = (double)a3[1];
        *(_DWORD *)(a1 + 104) = *a3;
        v22 = (double)(v10 / 2);
        v23 = (double)(a3[3] - a3[1]) * 0.5;
        *(_DWORD *)(a1 + 108) = (int)(v23 - v22 + v21);
        *(_DWORD *)(a1 + 112) = v24 + v11;
      }
      v18 = (int)(v22 + v23 + v21);
    }
    else
    {
      v29 = a3[1];
      v12 = (unsigned int)(v10 >> 31);
      LODWORD(v12) = v10 % 2;
      v30 = (double)*a3;
      *(_DWORD *)(a1 + 108) = v29;
      v31 = (double)(v10 / 2);
      v32 = (double)(a3[2] - *a3) * 0.5;
      *(_DWORD *)(a1 + 104) = (int)(v32 - v31 + v30);
      *(_DWORD *)(a1 + 112) = (int)(v31 + v32 + v30);
      v18 = v29 + v11;
    }
LABEL_16:
    *(_DWORD *)(a1 + 116) = v18;
    goto LABEL_17;
  }
}
