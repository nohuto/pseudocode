/*
 * XREFs of ?AdjustWindowColorization@CGlassColorizationParameters@@QEAAXPEBTGpCC@@MU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@@Z
 * Callers:
 *     ?GetEffectiveGlassColorizationParameters@CDesktopManager@@QEAAXMU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@_NPEAVCGlassColorizationParameters@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UdwmColorsFix@@@details@wil@@QEAA_NXZ
 *     ?FlipRedAndBlueChannels@@YAKK@Z
 *     ?GetAccentColor@CDesktopManager@@QEAA_N_NPEAK@Z
 *     ?GetColor@ColorCache@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?GetColorPrevalence@CDesktopManager@@QEAAKXZ
 *     ?IsHighContrastMode@CDesktopManager@@SA_NXZ
 *     floorf
 *     GetStaticImmersiveColorPrivForHighContrastState
 */

__int64 __fastcall CGlassColorizationParameters::AdjustWindowColorization(
        int *a1,
        unsigned int *a2,
        float a3,
        __int16 a4)
{
  DWORD SysColor; // ecx
  double v9; // xmm1_8
  float v10; // xmm0_4
  double v11; // xmm2_8
  unsigned int v12; // eax
  unsigned int v13; // xmm0_4
  __int64 result; // rax
  unsigned int v15; // eax
  unsigned int v16; // xmm0_4
  unsigned int v17; // r8d
  char IsEnabled; // al
  unsigned int v19; // ecx
  unsigned int v20; // eax
  float v21; // xmm6_4
  float v22; // xmm7_4
  float v23; // xmm8_4
  float v24; // xmm10_4
  float v25; // xmm9_4
  int v26; // eax
  float v27; // xmm13_4
  int v28; // ecx
  int v29; // eax
  float v30; // xmm14_4
  float v31; // xmm14_4
  float v32; // xmm15_4
  float v33; // xmm13_4
  int ColorPrevalence; // eax
  int v35; // esi
  int v36; // edi
  unsigned int v37; // ecx
  bool AccentColor; // al
  unsigned int v39; // ecx
  unsigned int Color; // eax
  unsigned int v41; // ecx
  __m128i v42; // xmm7
  __m128i v43; // xmm8
  int v44; // eax
  char IsHighContrastMode; // al
  int v46; // ebx
  int v47; // ecx
  int StaticImmersiveColorPrivForHighContrastState; // r8d
  char v49; // al
  int v50; // eax
  unsigned int v51; // ecx
  float v52; // xmm2_4
  float v53; // xmm11_4
  float v54; // xmm12_4
  float v55; // xmm7_4
  float v56; // xmm10_4
  char v57; // al
  unsigned int v58; // xmm0_4
  double v59; // xmm2_8
  float v60; // xmm0_4
  double v61; // xmm1_8
  unsigned int v62; // ecx
  float v63; // xmm0_4
  int v64; // r8d
  unsigned int v65; // r8d
  float v66; // xmm0_4
  float v67; // [rsp+20h] [rbp-B8h]
  float v68; // [rsp+20h] [rbp-B8h]
  float v69; // [rsp+24h] [rbp-B4h]
  float v70; // [rsp+28h] [rbp-B0h]
  float v71; // [rsp+2Ch] [rbp-ACh]
  unsigned int v72; // [rsp+F8h] [rbp+20h] BYREF

  if ( (a4 & 0x30) == 0x30 )
  {
    if ( CDesktopManager::IsHighContrastMode() )
    {
      SysColor = GetSysColor(5);
    }
    else
    {
      SysColor = -16777216;
    }
    v9 = (float)((float)((float)BYTE1(SysColor) / 255.0) * 255.0) + 6291456.25;
    v10 = (float)((float)((float)BYTE2(SysColor) / 255.0) * 255.0) + 6291456.25;
    v11 = (float)((float)((float)(unsigned __int8)SysColor / 255.0) * 255.0) + 6291456.25;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UdwmColorsFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UdwmColorsFix>::GetImpl'::`2'::impl) )
    {
      v12 = (LODWORD(v10) << 15) & 0xFFFF00FF;
      *(float *)&v13 = v9;
      v72 = v13;
      v69 = v11;
      result = FlipRedAndBlueChannels(((int)(LODWORD(v69) << 10) >> 11) | (v12 | ((int)(v13 << 10) >> 3)) & 0xFFFFFF00 | 0xFF000000);
      *a1 = result;
    }
    else
    {
      v15 = (LODWORD(v10) << 15) & 0xFFFF00FF;
      *(float *)&v16 = v9;
      v72 = v16;
      v17 = (v15 | ((int)(v16 << 10) >> 3)) & 0xFFFFFF00;
      v67 = v11;
      result = (unsigned int)((int)(LODWORD(v67) << 10) >> 11);
      *a1 = result | v17 | 0xFF000000;
    }
    return result;
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_UdwmColorsFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UdwmColorsFix>::GetImpl'::`2'::impl);
  v19 = *a2;
  if ( IsEnabled )
  {
    v20 = FlipRedAndBlueChannels(v19);
    v21 = FLOAT_255_0;
    v22 = (float)(unsigned __int8)v20 / 255.0;
    v23 = (float)BYTE1(v20) / 255.0;
    v24 = (float)HIBYTE(v20) / 255.0;
    v25 = (float)BYTE2(v20) / 255.0;
    v26 = FlipRedAndBlueChannels(*a1);
    v27 = (float)(unsigned __int8)v26;
    v28 = BYTE1(v26);
    v29 = BYTE2(v26);
    v30 = (float)v28;
  }
  else
  {
    v21 = FLOAT_255_0;
    v22 = (float)(unsigned __int8)v19 / 255.0;
    v27 = (float)(unsigned __int8)*a1;
    v23 = (float)BYTE1(v19) / 255.0;
    v30 = (float)(unsigned __int8)BYTE1(*a1);
    v29 = (unsigned __int8)BYTE2(*a1);
    v25 = (float)BYTE2(v19) / 255.0;
    v24 = (float)HIBYTE(v19) / 255.0;
  }
  v31 = v30 / v21;
  v32 = (float)v29 / v21;
  v33 = v27 / v21;
  if ( (a4 & 4) != 0 )
  {
    ColorPrevalence = CDesktopManager::GetColorPrevalence(CDesktopManager::s_pDesktopManagerInstance);
    v35 = ColorPrevalence;
    v36 = a4 & 1;
    if ( (a4 & 8) != 0 )
    {
      v37 = 0;
      AccentColor = 0;
      *(float *)&v72 = 0.0;
      if ( (a4 & 0x160) == 0 && v35 )
      {
        AccentColor = CDesktopManager::GetAccentColor(CDesktopManager::s_pDesktopManagerInstance, v36, &v72);
        v37 = v72;
      }
      if ( ((_BYTE)v36 || AccentColor) && v35 )
      {
        if ( v37 )
        {
LABEL_33:
          v42 = _mm_cvtsi32_si128((unsigned __int8)v37);
          v43 = _mm_cvtsi32_si128(BYTE1(v37));
          v44 = BYTE2(v37);
LABEL_49:
          v22 = _mm_cvtepi32_ps(v42).m128_f32[0] / v21;
          v25 = (float)v44 / v21;
          v23 = _mm_cvtepi32_ps(v43).m128_f32[0] / v21;
          v32 = v25;
          v33 = v22;
          v31 = v23;
          goto LABEL_50;
        }
        switch ( v35 )
        {
          case 1:
          case 2:
            v41 = 4;
            break;
          case 3:
            v41 = 3;
            break;
          case 4:
            v41 = 2;
            break;
          case 5:
            v41 = 1;
            break;
          default:
            v41 = 343;
            break;
        }
        Color = ColorCache::GetColor(v41);
      }
      else if ( (a4 & 0x80u) == 0 )
      {
        Color = ColorCache::GetColor(0x157u);
        v24 = FLOAT_1_0;
      }
      else
      {
        v39 = 303;
        if ( (a4 & 2) == 0 )
        {
          v39 = 312;
        }
        Color = ColorCache::GetColor(v39);
        v24 = FLOAT_1_0;
      }
      v37 = Color;
      goto LABEL_33;
    }
    if ( !ColorPrevalence )
    {
      IsHighContrastMode = CDesktopManager::IsHighContrastMode();
      v46 = a4 & 0x80;
      if ( v46 )
      {
        v47 = (v36 ^ 1) + 315;
      }
      else
      {
        v47 = v36 + 302;
      }
      StaticImmersiveColorPrivForHighContrastState = GetStaticImmersiveColorPrivForHighContrastState(
                                                       v47,
                                                       IsHighContrastMode);
      if ( !*(_BYTE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53) + 700LL) || v46 )
      {
        if ( v36 )
        {
          a3 = FLOAT_0_60000002;
        }
        else
        {
          a3 = FLOAT_0_2;
        }
      }
      else
      {
        a3 = FLOAT_0_14;
      }
      v42 = _mm_cvtsi32_si128((unsigned __int8)StaticImmersiveColorPrivForHighContrastState);
      v43 = _mm_cvtsi32_si128(BYTE1(StaticImmersiveColorPrivForHighContrastState));
      v44 = BYTE2(StaticImmersiveColorPrivForHighContrastState);
      goto LABEL_48;
    }
    if ( (a4 & 1) == 0 )
    {
      v49 = CDesktopManager::IsHighContrastMode();
      v50 = GetStaticImmersiveColorPrivForHighContrastState(302, v49);
      a3 = FLOAT_0_2;
      v42 = _mm_cvtsi32_si128((unsigned __int8)v50);
      v51 = BYTE1(v50);
      v44 = BYTE2(v50);
      v43 = _mm_cvtsi32_si128(v51);
LABEL_48:
      v24 = a3;
      goto LABEL_49;
    }
    a3 = FLOAT_1_0;
    v24 = FLOAT_1_0;
  }
LABEL_50:
  v71 = fmaxf(0.0, fminf(1.0, (float)a1[3] / 100.0)) * (float)(1.0 - v24);
  v52 = fmaxf(0.0, fminf(1.0, (float)a1[2] / 100.0)) * a3;
  *(float *)&v72 = 1.0 - v52;
  v53 = (float)((float)(1.0 - v52) * v24) + v52;
  v54 = (float)((float)(v24 * v22) * (float)(1.0 - v52)) + (float)(v52 * v33);
  v55 = (float)((float)(v24 * v23) * (float)(1.0 - v52)) + (float)(v52 * v31);
  v56 = (float)((float)(v24 * v25) * (float)(1.0 - v52)) + (float)(v52 * v32);
  if ( v53 > 0.0 )
  {
    v54 = v54 / v53;
    v55 = v55 / v53;
    v56 = v56 / v53;
  }
  v57 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_UdwmColorsFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UdwmColorsFix>::GetImpl'::`2'::impl);
  *(float *)&v58 = (float)(v53 * v21) + 6291456.25;
  v59 = (float)(v55 * v21) + 6291456.25;
  v72 = v58;
  v60 = (float)(v56 * v21) + 6291456.25;
  v61 = (float)(v54 * v21) + 6291456.25;
  if ( v57 )
  {
    v62 = (LODWORD(v60) << 15) & 0xFFFF00FF | (v72 << 23) & 0xFF0000FF;
    v63 = v59;
    v70 = v61;
    v64 = FlipRedAndBlueChannels(((int)(LODWORD(v70) << 10) >> 11) | (((int)(LODWORD(v63) << 10) >> 3) | v62) & 0xFFFFFF00);
  }
  else
  {
    v65 = (LODWORD(v60) << 15) & 0xFFFF00FF | (v72 << 23) & 0xFF0000FF;
    v66 = v59;
    v68 = v61;
    v64 = ((int)(LODWORD(v68) << 10) >> 11) | (((int)(LODWORD(v66) << 10) >> 3) | v65) & 0xFFFFFF00;
  }
  *a1 = v64;
  a1[2] = (int)floorf((float)(v53 * 100.0) + 0.5);
  a1[3] = (int)floorf((float)(v71 * 100.0) + 0.5);
  result = (unsigned int)(int)floorf(0.5);
  a1[4] = result;
  return result;
}
