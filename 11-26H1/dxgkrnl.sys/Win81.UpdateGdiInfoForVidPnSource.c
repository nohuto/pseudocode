/*
 * XREFs of ?UpdateGdiInfoForVidPnSource@Win81@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIIHPEAU_DPI_INFORMATION@@@Z
 * Callers:
 *     ?DxgkUpdateGdiInfo@Win81@@YAJPEAXIIHPEAU_DPI_INFORMATION@@@Z
 * Callees:
 *     ??PWin81@@YA_NAEBUtagSIZE@@0@Z
 *     ?AdjustDesktopScaleFactorForOverride@Win81@@YAKKUtagSIZE@@H@Z
 *     ?D3DKMDT_VPPR_GET_CONTENT_ROTATION_PART@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?D3DKMDT_VPPR_GET_OFFSET_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?DetermineViewDistance@Win81@@YA_NQEAXAEBUtagSIZE@@H1HPEAI@Z
 *     ?DmmGetVideoOutputTechnology@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1@Z
 *     ?FillDpiInfo@Win81@@YAXAEBUtagSIZE@@0IIHPEAU_DPI_INFORMATION@@@Z
 *     ?FillOverridesAndAdjustedScaleFactor@Win81@@YAXIHPEAU_DPI_INFORMATION@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrentSourceResolution@DpiInternal@@YAJQEAUD3DKMDT_HVIDPN__@@PEBU_DXGDMM_VIDPN_INTERFACE@@PEBU_D3DKMDT_VIDPN_PRESENT_PATH@@PEAU_D3DKMDT_2DREGION@@@Z
 *     ?GetCurrentTargetResolution@DpiInternal@@YAJQEAUD3DKMDT_HVIDPN__@@PEBU_DXGDMM_VIDPN_INTERFACE@@PEBU_D3DKMDT_VIDPN_PRESENT_PATH@@PEAU_D3DKMDT_2DREGION@@PEAE@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?MonitorGetDpiInfoFromDescriptor@@YAJPEAXIPEAUDISPLAY_PREFERRED_MODE_INFO@@PEAI2PEA_N3@Z
 *     ?Own@?$AutoRelease@PEBU_D3DKMDT_VIDPN_PRESENT_PATH@@P6AJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEBU1@@ZPEAU2@@DXGDMM@@QEAAXPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@Q6AJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@0@Z1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall Win81::UpdateGdiInfoForVidPnSource(
        Win81 *this,
        const struct _DXGDMM_INTERFACE *a2,
        void *const a3,
        unsigned int a4,
        unsigned int a5,
        __m128i *a6)
{
  Win81 *v6; // r13
  __int64 v7; // r15
  DXGPROCESS *Current; // rax
  int CurrentSourceResolution; // ebx
  __int64 (__fastcall *v12)(Win81 *, unsigned __int64 *, struct D3DKMDT_HVIDPN__ **); // rax
  int v13; // eax
  __int64 v14; // rdi
  DpiInternal *v15; // r12
  int v16; // eax
  int v17; // eax
  struct _DPI_INFORMATION *v18; // r14
  const wchar_t *v19; // r9
  struct tagSIZE v20; // r9
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rcx
  __m128i v23; // xmm10
  __m128i v24; // xmm8
  __m128i v25; // xmm9
  __m128i v26; // xmm11
  __m128i v27; // xmm7
  int v28; // edi
  __m128i v29; // xmm6
  __int64 v30; // rbx
  int v31; // eax
  int v32; // eax
  __int64 v33; // rdx
  unsigned int v34; // ebx
  int VideoOutputTechnology; // eax
  bool v36; // r14
  __int64 v37; // rbx
  unsigned __int64 v38; // rdx
  unsigned int v39; // r14d
  unsigned __int32 v40; // r13d
  unsigned int v41; // edi
  unsigned int v42; // eax
  _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v43; // ebx
  int v44; // eax
  unsigned int v45; // r8d
  __int64 v46; // rdx
  unsigned int v47; // ecx
  unsigned int v48; // eax
  const struct _DXGDMM_VIDPN_INTERFACE *v49; // r13
  int v50; // r10d
  int v51; // r11d
  int v52; // edi
  int v53; // eax
  unsigned int v54; // r14d
  unsigned __int8 v55; // al
  unsigned int v56; // ebx
  int v57; // edi
  struct _DPI_INFORMATION *v58; // r9
  unsigned int v59; // r8d
  unsigned int v60; // ecx
  __int64 v61; // rdx
  struct _D3DKMDT_2DREGION *v62; // rdi
  __int64 v63; // r13
  struct tagSIZE v64; // r8
  int v65; // eax
  bool v66; // zf
  __m128i *v67; // rbx
  struct _D3DKMDT_2DREGION *v68; // [rsp+28h] [rbp-E0h]
  struct _D3DKMDT_2DREGION *v69; // [rsp+28h] [rbp-E0h]
  __int64 v70; // [rsp+30h] [rbp-D8h]
  struct _DPI_INFORMATION *v71; // [rsp+38h] [rbp-D0h]
  struct _D3DKMDT_2DREGION v72; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v73; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v74; // [rsp+64h] [rbp-A4h]
  _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v75[2]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v76; // [rsp+70h] [rbp-98h] BYREF
  __int64 v77; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v78; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v79; // [rsp+84h] [rbp-84h]
  __int64 v80; // [rsp+88h] [rbp-80h] BYREF
  __int64 v81; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v82; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v83; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 v84; // [rsp+A4h] [rbp-64h]
  int v85; // [rsp+ACh] [rbp-5Ch]
  unsigned int v86; // [rsp+B0h] [rbp-58h]
  int v87; // [rsp+B4h] [rbp-54h]
  __int64 v88; // [rsp+B8h] [rbp-50h] BYREF
  int v89; // [rsp+C0h] [rbp-48h]
  char v90; // [rsp+C8h] [rbp-40h] BYREF
  DpiInternal *v91; // [rsp+D0h] [rbp-38h]
  void (__fastcall *v92)(__int64, DpiInternal *); // [rsp+D8h] [rbp-30h]
  __int64 v93; // [rsp+E0h] [rbp-28h]
  int v94; // [rsp+E8h] [rbp-20h]
  struct D3DKMDT_HVIDPN__ *v95; // [rsp+F0h] [rbp-18h] BYREF
  Win81 *v96; // [rsp+F8h] [rbp-10h] BYREF
  char v97; // [rsp+100h] [rbp-8h] BYREF
  const struct _DXGDMM_VIDPN_INTERFACE *v98; // [rsp+108h] [rbp+0h]
  void (__fastcall *v99)(__int64, const struct _DXGDMM_VIDPN_INTERFACE *); // [rsp+110h] [rbp+8h]
  __int64 v100; // [rsp+118h] [rbp+10h]
  int v101; // [rsp+120h] [rbp+18h]
  BOOL v102; // [rsp+128h] [rbp+20h]
  unsigned __int64 v103; // [rsp+130h] [rbp+28h] BYREF
  Win81 *v104; // [rsp+138h] [rbp+30h]
  _DWORD v105[2]; // [rsp+140h] [rbp+38h] BYREF
  _OWORD v106[6]; // [rsp+148h] [rbp+40h] BYREF
  __m128i *v107; // [rsp+1A8h] [rbp+A0h]
  _BYTE v108[96]; // [rsp+1B8h] [rbp+B0h] BYREF
  Win81 *v109; // [rsp+218h] [rbp+110h] BYREF
  int v110; // [rsp+220h] [rbp+118h]

  v6 = a2;
  v7 = (unsigned int)a3;
  v79 = (unsigned int)a3;
  v107 = a6;
  v86 = a4;
  v104 = a2;
  Current = DXGPROCESS::GetCurrent((__int64)this, (__int64)a2);
  if ( !Current || !DXGPROCESS::IsRemoteConnection(Current) )
  {
    v12 = (__int64 (__fastcall *)(Win81 *, unsigned __int64 *, struct D3DKMDT_HVIDPN__ **))*((_QWORD *)this + 6);
    v95 = 0LL;
    v91 = 0LL;
    v92 = 0LL;
    v93 = 0LL;
    v94 = 0;
    v90 = 0;
    v82 = 0LL;
    v13 = v12(v6, &v82, &v95);
    v14 = v13;
    if ( v13 < 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)v6, v13);
      WdLogGlobalForLineNumber = 712;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed call to create copy of the last VidPN committed by the client for adapter 0x%I64x (status = 0x%I64x)",
        (__int64)v6,
        v14,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v14;
    }
    DXGDMM::AutoRelease<_D3DKMDT_VIDPN_PRESENT_PATH const *,long (*)(D3DKMDT_HVIDPNTOPOLOGY__ *,_D3DKMDT_VIDPN_PRESENT_PATH const *),D3DKMDT_HVIDPNTOPOLOGY__ *>::Own(
      (__int64)&v90,
      v82,
      *((_QWORD *)this + 8),
      (__int64)v6);
    v15 = v91;
    v80 = 0LL;
    v88 = 0LL;
    v16 = (*(__int64 (__fastcall **)(DpiInternal *, __int64 *, __int64 *))v95)(v91, &v80, &v88);
    v14 = v16;
    if ( v16 < 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)v15, v16);
      WdLogGlobalForLineNumber = 730;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire topology for VidPN 0x%I64x (status = 0x%I64x)",
        (__int64)v15,
        v14,
        0LL,
        0LL,
        0LL);
      if ( v90 )
      {
        v92(v93, v15);
      }
      return (unsigned int)v14;
    }
    v103 = 0LL;
    v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64 *))v88)(v80, (unsigned int)v7, &v103);
    v18 = (struct _DPI_INFORMATION *)v17;
    if ( v17 < 0 )
    {
      WdLogSingleEntry3(2LL, v7, v80, v17);
      v19 = L"Failed to determine number of paths originating from source 0x%I64x in topology 0x%I64x (status = 0x%I64x)";
      WdLogGlobalForLineNumber = 741;
      v71 = v18;
      v70 = v80;
      v68 = (struct _D3DKMDT_2DREGION *)v7;
LABEL_13:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v19, (__int64)v68, v70, (__int64)v71, 0LL, 0LL);
      if ( v90 )
      {
        v92(v93, v15);
      }
      return (unsigned int)v18;
    }
    memset(v108, 0, 0x5CuLL);
    v21 = 0LL;
    v22 = v103;
    v23 = *(__m128i *)&v108[64];
    v24 = *(__m128i *)&v108[48];
    v25 = *(__m128i *)&v108[32];
    v26 = *(__m128i *)&v108[16];
    v27 = *(__m128i *)v108;
    v28 = (v103 > 1) | a6[5].m128i_i32[3] & 0x20;
    v89 = *(_DWORD *)&v108[60];
    *(_DWORD *)&v108[92] = v28;
    v29 = *(__m128i *)&v108[80];
    v87 = *(_DWORD *)&v108[56];
    while ( 1 )
    {
      v82 = v21;
      if ( v21 >= v22 )
      {
        if ( (v28 & 2) == 0
          || (v64 = (struct tagSIZE)(unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v29, 4)), v64.cx == 1234568) )
        {
          v65 = _mm_cvtsi128_si32(_mm_srli_si128(v27, 8));
        }
        else
        {
          v65 = Win81::AdjustDesktopScaleFactorForOverride((Win81 *)0x64, *(__int64 *)&v108[32], v64, v20);
          *(_DWORD *)&v108[8] = v65;
          v27 = *(__m128i *)v108;
        }
        if ( !v65 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1042;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"DpiInfo.DesktopScaleFactor != DESKTOP_SCALE_INVALID",
            1042LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v66 = v90 == 0;
        v67 = v107;
        *v107 = v27;
        v67[1] = v26;
        v67[2] = v25;
        v67[3] = v24;
        v67[4] = v23;
        v67[5] = v29;
        if ( !v66 )
        {
          v92(v93, v15);
        }
        return 0LL;
      }
      v30 = v79;
      v73 = -1;
      v31 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64, unsigned int *))(v88 + 8))(
              v80,
              v79,
              v21,
              &v73);
      v18 = (struct _DPI_INFORMATION *)v31;
      if ( v31 < 0 )
      {
        v63 = v82;
        WdLogSingleEntry3(2LL, v82, v30, v31);
        WdLogGlobalForLineNumber = 763;
        v19 = L"Failed to enumerate target of %I64d'th path originating from source 0x%I64x (status = 0x%I64x)";
        v71 = v18;
        v70 = v30;
        v68 = (struct _D3DKMDT_2DREGION *)v63;
        goto LABEL_13;
      }
      v98 = 0LL;
      v99 = 0LL;
      v100 = 0LL;
      v101 = 0;
      v97 = 0;
      v77 = 0LL;
      v32 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(v88 + 24))(
              v80,
              (unsigned int)v30,
              v73,
              &v77);
      v18 = (struct _DPI_INFORMATION *)v32;
      if ( v32 < 0 )
      {
        v62 = (struct _D3DKMDT_2DREGION *)v79;
        WdLogSingleEntry3(2LL, v79, v73, v32);
        v19 = L"Failed to acquire info of path (0x%I64x, 0x%I64x) (status = 0x%I64x)";
        WdLogGlobalForLineNumber = 781;
        v71 = v18;
        v70 = v73;
        v68 = v62;
        goto LABEL_13;
      }
      v33 = v77;
      if ( !v77 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 786;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pVidPnPresentPathInfo != NULL",
          786LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v33 = v77;
      }
      DXGDMM::AutoRelease<_D3DKMDT_VIDPN_PRESENT_PATH const *,long (*)(D3DKMDT_HVIDPNTOPOLOGY__ *,_D3DKMDT_VIDPN_PRESENT_PATH const *),D3DKMDT_HVIDPNTOPOLOGY__ *>::Own(
        (__int64)&v97,
        v33,
        *(_QWORD *)(v88 + 32),
        v80);
      v74 = D3DKMDT_VPPR_GET_OFFSET_ROTATION(*((_DWORD *)v98 + 5));
      v75[0] = D3DKMDT_VOT_UNINITIALIZED;
      v34 = v74;
      VideoOutputTechnology = DmmGetVideoOutputTechnology(v6, v73, v75, 0LL);
      if ( VideoOutputTechnology >= 0 )
      {
        v36 = IsInternalVideoOutput(v75[0]);
        LOBYTE(v72.cx) = v36;
      }
      else
      {
        v36 = 0;
        LOBYTE(v72.cx) = 0;
        v37 = VideoOutputTechnology;
        WdLogSingleEntry3(2LL, (__int64)v6, v73, VideoOutputTechnology);
        WdLogGlobalForLineNumber = 803;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to get video output technology from adapter 0x%I64x, target 0x%I64x (status = 0x%I64x)",
          (__int64)v6,
          v73,
          v37,
          0LL,
          0LL);
        v34 = v74;
        v38 = 0LL;
      }
      v102 = v36;
      v76 = v38;
      v85 = v38;
      LOBYTE(v72.cy) = v38;
      BYTE1(v72.cx) = v38;
      v109 = 0LL;
      v110 = 0;
      v83 = v38;
      v78 = v38;
      v39 = v28 & 0xFFFFFFFB | ((unsigned __int8)v28 | (unsigned __int8)(4 * v36)) & 4;
      MonitorGetDpiInfoFromDescriptor(
        (__int64)v6,
        v73,
        (struct DISPLAY_PREFERRED_MODE_INFO *)&v109,
        &v83,
        &v78,
        (bool *)&v72.cy,
        (bool *)&v72 + 1);
      v84 = (unsigned __int64)v109;
      v96 = v109;
      if ( ((v34 - 2) & 0xFFFFFFFD) == 0 )
      {
        v84 = __PAIR64__((unsigned int)v109, HIDWORD(v109));
        v96 = (Win81 *)__PAIR64__((unsigned int)v109, HIDWORD(v109));
      }
      if ( !BYTE1(v72.cx) )
      {
        break;
      }
      v41 = v83;
      v40 = v78;
      v76 = __PAIR64__(v78, v83);
      if ( ((v34 - 2) & 0xFFFFFFFD) == 0 )
      {
        v40 = v83;
        v41 = v78;
        v76 = __PAIR64__(v83, v78);
      }
      if ( v41 && v40 )
      {
        if ( (int)(v41 * v40) <= 16000 && !LOBYTE(v72.cx) )
        {
          v39 |= 0x40u;
          v85 = 1;
          v40 = 0;
          v76 = 0LL;
          v41 = 0;
          goto LABEL_38;
        }
      }
      else
      {
        v40 = 0;
        v76 = 0LL;
        v41 = 0;
      }
      HIBYTE(v72.cx) = 0;
      if ( !v41 )
      {
        goto LABEL_38;
      }
LABEL_39:
      v77 = 0LL;
      CurrentSourceResolution = DpiInternal::GetCurrentSourceResolution(
                                  v15,
                                  v95,
                                  v98,
                                  (const struct _D3DKMDT_VIDPN_PRESENT_PATH *)&v77);
      if ( CurrentSourceResolution < 0
        || (v81 = 0LL,
            BYTE2(v72.cx) = 0,
            CurrentSourceResolution = DpiInternal::GetCurrentTargetResolution(
                                        v15,
                                        v95,
                                        v98,
                                        (const struct _D3DKMDT_VIDPN_PRESENT_PATH *)&v81,
                                        (struct _D3DKMDT_2DREGION *)((char *)&v72 + 2)),
            CurrentSourceResolution < 0) )
      {
        if ( v97 )
        {
          v99(v100, v98);
        }
        if ( v90 )
        {
          v92(v93, v15);
        }
        return (unsigned int)CurrentSourceResolution;
      }
      v42 = HIDWORD(v81);
      if ( ((v74 - 2) & 0xFFFFFFFD) != 0 )
      {
        v75[0] = SHIDWORD(v81);
        v42 = v81;
      }
      else
      {
        v75[0] = v81;
      }
      LODWORD(v81) = v77;
      v74 = v42;
      if ( (v39 & 1) != 0 && (_DWORD)v84 && HIDWORD(v84) )
      {
        v43 = HIDWORD(v77);
        if ( BYTE2(v72.cx) )
        {
          v43 = HIDWORD(v77) >> 1;
        }
        if ( (unsigned int)v77 >= 2 * (int)v84 || v43 >= (unsigned int)(2 * HIDWORD(v84)) )
        {
          v44 = 2;
        }
        else
        {
          v44 = 0;
        }
        v39 ^= ((v39 | v44) ^ v39) & 2;
        if ( BYTE2(v72.cx) )
        {
          v43 *= 2;
        }
      }
      else
      {
        v43 = HIDWORD(v77);
      }
      memset(v106, 0, sizeof(v106));
      v45 = v81;
      DWORD1(v106[5]) = a5;
      *(_QWORD *)&v106[2] = __PAIR64__(v43, v81);
      v46 = *((int *)v98 + 3);
      if ( *((_DWORD *)v98 + 3) != 1 )
      {
        switch ( *((_DWORD *)v98 + 3) )
        {
          case 2:
            goto LABEL_64;
          case 3:
            break;
          case 4:
LABEL_64:
            if ( (_DWORD)v46 == 4 )
            {
              v47 = v74;
              if ( v41 * v43 <= v40 * (unsigned int)v81 )
              {
                v45 = v74;
                v43 = v43 * v74 / (unsigned int)v81;
              }
              else
              {
                v48 = (int)v81 * v75[0] / (unsigned int)v43;
                v43 = v75[0];
                v45 = v48;
              }
            }
            else
            {
              v47 = v74;
            }
            v41 = v41 * v45 / v47;
            v40 = v40 * v43 / v75[0];
            break;
          default:
            if ( *((_DWORD *)v98 + 3) != 5 )
            {
              if ( *((_DWORD *)v98 + 3) == 255 )
              {
                break;
              }
              WdLogSingleEntry1(1LL, v46);
              WdLogGlobalForLineNumber = 933;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"Invalid scaling %I64d",
                *((int *)v98 + 3),
                0LL,
                0LL,
                0LL,
                0LL);
            }
            v39 |= 0x100u;
            break;
        }
      }
      HIDWORD(v106[1]) = v40;
      v49 = v98;
      DWORD2(v106[1]) = v41;
      if ( (((unsigned int)D3DKMDT_VPPR_GET_CONTENT_ROTATION_PART((enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION)*((_DWORD *)v98 + 5))
           - 2) & 0xFFFFFFFD) != 0 )
      {
        v52 = 0;
        v53 = 1024;
      }
      else
      {
        v52 = 128;
        v53 = 1152;
      }
      v54 = v39 & 0xFFFFFF7F;
      v28 = v54 | v52;
      *(_DWORD *)&v108[92] = v28;
      if ( !HIBYTE(v72.cx) && !v85 && BYTE1(v72.cx) != HIBYTE(v72.cx) && LOBYTE(v72.cy) != HIBYTE(v72.cx) )
      {
        LODWORD(v69) = (unsigned __int8)v110;
        v55 = Win81::DetermineViewDistance(
                v104,
                (Win81 *)&v76,
                (const struct tagSIZE *)v102,
                &v96,
                (const struct tagSIZE *)v69,
                &v106[4]);
        v56 = v106[4];
        v28 = v28 & 0xFFFFFFEF | (16 * v55);
        *(_DWORD *)&v108[92] = v28;
        if ( !LODWORD(v106[4]) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 998;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"CurrentDpiInfo.ViewDistTenthsOfInch != 0",
            998LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
LABEL_79:
        Win81::FillDpiInfo(
          (Win81 *)((char *)&v106[1] + 8),
          (const struct tagSIZE *)&v106[2],
          (const struct tagSIZE *)v56,
          v86,
          (unsigned int)v69,
          (__int64)v106);
        goto LABEL_80;
      }
      v56 = 0;
      LODWORD(v106[4]) = 0;
      if ( !HIBYTE(v72.cx) || !LOBYTE(v72.cx) )
      {
        goto LABEL_79;
      }
      v57 = v53;
      v58 = (struct _DPI_INFORMATION *)L"d";
      v59 = 2;
      do
      {
        v60 = *((_DWORD *)v58 + v59);
        v105[0] = 100 * v50 / v60;
        v105[1] = 100 * v51 / v60;
        if ( Win81::operator>=(v105, dword_1400AD6A0) )
        {
          break;
        }
        --v59;
      }
      while ( v59 );
      HIDWORD(v106[0]) = *((_DWORD *)v58 + v59);
      Win81::FillOverridesAndAdjustedScaleFactor((Win81 *)v86, v61, (__int64)v106, v58);
      v28 = v54 | v57;
      *(_DWORD *)&v108[92] = v28;
LABEL_80:
      if ( HIDWORD(v106[5]) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1015;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"CurrentDpiInfo.FlagsUnion.AllFlags == 0",
          1015LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      HIDWORD(v106[5]) = v28;
      if ( LOBYTE(v72.cx) || (v28 & 4) == 0 && (v87 + v89) / 2 <= (DWORD2(v106[3]) + HIDWORD(v106[3])) / 2 )
      {
        v29 = (__m128i)v106[5];
        v24 = (__m128i)v106[3];
        v27 = (__m128i)v106[0];
        v25 = (__m128i)v106[2];
        v26 = (__m128i)v106[1];
        v23 = (__m128i)v106[4];
        v28 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v106[5], 12));
        v87 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v106[3], 8));
        *(_OWORD *)v108 = v106[0];
        *(_OWORD *)&v108[32] = v106[2];
        *(_OWORD *)&v108[80] = v106[5];
        v89 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v106[3], 12));
      }
      else
      {
        v29 = *(__m128i *)&v108[80];
      }
      if ( v97 )
      {
        v99(v100, v49);
      }
      v22 = v103;
      v21 = v82 + 1;
      v6 = v104;
    }
    v40 = HIDWORD(v76);
    v39 |= 8u;
    v41 = v76;
LABEL_38:
    HIBYTE(v72.cx) = (*((_DWORD *)v104 + 111) & 0x20) != 0;
    goto LABEL_39;
  }
  CurrentSourceResolution = -1073741637;
  WdLogSingleEntry2(2LL, (__int64)v6, -1073741637LL);
  WdLogGlobalForLineNumber = 696;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Win32k should not call Win81::UpdateGdiInfoForVidPnSource for adapter 0x%I64x in remote session, returning 0x%I64x!",
    (__int64)v6,
    -1073741637LL,
    0LL,
    0LL,
    0LL);
  return (unsigned int)CurrentSourceResolution;
}
