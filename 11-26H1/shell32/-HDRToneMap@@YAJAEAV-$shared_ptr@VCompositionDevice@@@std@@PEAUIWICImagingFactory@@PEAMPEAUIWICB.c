/*
 * XREFs of ?HDRToneMap@@YAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEAUIWICImagingFactory@@PEAMPEAUIWICBitmapSource@@MPEAPEAUIWICBitmap@@@Z @ 0x1805155CC
 * Callers:
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z @ 0x18021F9C0 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z.c)
 *     ?EnsureHDRToneMappedImage@CTranscodedImage@@QEAAJPEBGMAEAV?$shared_ptr@VCompositionDevice@@@std@@MPEAPEAUIWICBitmapSource@@@Z @ 0x1804FFBF4 (-EnsureHDRToneMappedImage@CTranscodedImage@@QEAAJPEBGMAEAV-$shared_ptr@VCompositionDevice@@@std@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ??4?$com_ptr_t@UID2D1ColorContext@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1801D1074 (--4-$com_ptr_t@UID2D1ColorContext@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CreateBitmap@ID2D1DeviceContext@@QEAAJUD2D_SIZE_U@@PEBXIAEBUD2D1_BITMAP_PROPERTIES1@@PEAPEAUID2D1Bitmap1@@@Z @ 0x180515058 (-CreateBitmap@ID2D1DeviceContext@@QEAAJUD2D_SIZE_U@@PEBXIAEBUD2D1_BITMAP_PROPERTIES1@@PEAPEAUID2.c)
 *     ?GetHDRMaxLuminance@@YAJPEAUID2D1DeviceContext@@PEAUID2D1Bitmap1@@PEAM@Z @ 0x180515094 (-GetHDRMaxLuminance@@YAJPEAUID2D1DeviceContext@@PEAUID2D1Bitmap1@@PEAM@Z.c)
 *     ?SetInputEffect@ID2D1Effect@@QEAAXIPEAU1@H@Z @ 0x180515FF0 (-SetInputEffect@ID2D1Effect@@QEAAXIPEAU1@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=22
__int64 __fastcall HDRToneMap(__int64 a1, __int64 *a2, float *a3, __int64 a4, float a5, __int64 *a6)
{
  float v9; // xmm6_4
  int v10; // ebx
  __int64 v11; // rdx
  unsigned int v13; // esi
  __int64 *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  int HDRMaxLuminance; // eax
  __int64 v20; // rdx
  const void *v21; // r8
  __int64 v22; // r9
  int v23; // eax
  const void *v24; // r8
  __int64 v25; // r9
  __int64 v26; // rax
  int v27; // eax
  int v28; // eax
  __int64 v29; // rax
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rax
  int v34; // eax
  unsigned int v35; // edx
  int v36; // r9d
  __int64 v37; // rdx
  __int64 v38; // rax
  int v39; // eax
  unsigned int v40; // edx
  int v41; // r9d
  __int64 v42; // rdx
  D2D_SIZE_U v43; // rbx
  void (__fastcall *v44)(D2D_SIZE_U, __int64 *); // rdi
  __int64 v45; // rcx
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // rax
  GUID *v49; // r9
  int v50; // eax
  __int64 v51; // rax
  ID2D1ColorContext *v52; // [rsp+58h] [rbp-B0h] BYREF
  __int64 *v53; // [rsp+60h] [rbp-A8h]
  __int64 *v54; // [rsp+68h] [rbp-A0h]
  D2D1_BITMAP_PROPERTIES1 v55; // [rsp+70h] [rbp-98h] BYREF
  int v56[4]; // [rsp+90h] [rbp-78h] BYREF
  _DWORD v57[4]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v58; // [rsp+B0h] [rbp-58h]
  ID2D1ColorContext *v59; // [rsp+B8h] [rbp-50h]
  int v60[2]; // [rsp+C0h] [rbp-48h] BYREF
  struct ID2D1Effect *v61; // [rsp+C8h] [rbp-40h] BYREF
  int v62[2]; // [rsp+D0h] [rbp-38h] BYREF
  struct ID2D1Bitmap1 *v63; // [rsp+D8h] [rbp-30h] BYREF
  struct ID2D1Bitmap1 *v64; // [rsp+E0h] [rbp-28h] BYREF
  struct ID2D1Bitmap1 *v65; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v66; // [rsp+F0h] [rbp-18h] BYREF
  ID2D1DeviceContext *v67; // [rsp+F8h] [rbp-10h] BYREF
  D2D_SIZE_U v68; // [rsp+100h] [rbp-8h] BYREF
  ID2D1Effect *v69; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v70; // [rsp+110h] [rbp+8h] BYREF
  unsigned int v71; // [rsp+114h] [rbp+Ch] BYREF
  float v72; // [rsp+118h] [rbp+10h] BYREF
  __int64 v73; // [rsp+120h] [rbp+18h] BYREF
  double v74; // [rsp+128h] [rbp+20h] BYREF
  double v75; // [rsp+130h] [rbp+28h] BYREF
  __int64 v76; // [rsp+138h] [rbp+30h] BYREF
  __int64 v77; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v78; // [rsp+148h] [rbp+40h]
  unsigned int v79; // [rsp+14Ch] [rbp+44h]
  __int128 v80; // [rsp+150h] [rbp+48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v53 = a2;
  v54 = a6;
  *a6 = 0LL;
  if ( *a3 < 0.0 || *a3 > 10000.0 )
    return 2147942487LL;
  v72 = *a3;
  v9 = a5;
  v80 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a4 + 32LL))(a4, &v80);
  if ( v10 < 0 )
  {
    v11 = 147LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  if ( !_(&v80, &GUID_WICPixelFormat64bppRGBAHalf) )
    return 2147942487LL;
  v13 = *(_DWORD *)(*(_QWORD *)a1 + 8LL);
  v71 = 0;
  v70 = 0;
  v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int *))(*(_QWORD *)a4 + 24LL))(a4, &v71, &v70);
  if ( v10 < 0 )
  {
    v11 = 157LL;
    goto LABEL_5;
  }
  if ( v71 > v13 || v70 > v13 )
    return 2147942487LL;
  v74 = 0.0;
  v75 = 0.0;
  v10 = (*(__int64 (__fastcall **)(__int64, double *, double *))(*(_QWORD *)a4 + 40LL))(a4, &v74, &v75);
  if ( v10 < 0 )
  {
    v11 = 165LL;
    goto LABEL_5;
  }
  v67 = 0LL;
  v14 = *(__int64 **)(*(_QWORD *)a1 + 16LL);
  v15 = *v14;
  v67 = 0LL;
  v16 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, ID2D1DeviceContext **))(v15 + 32))(v14, 0LL, &v67);
  v10 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA8,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v16);
LABEL_83:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v67);
    return (unsigned int)v10;
  }
  *(_QWORD *)v60 = 0LL;
  v17 = *(_QWORD *)v67;
  *(_QWORD *)v60 = 0LL;
  v18 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, __int64, _QWORD))(v17 + 472))(v67, 2LL, 0LL);
  v10 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAB,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v18);
LABEL_82:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v60);
    goto LABEL_83;
  }
  v57[0] = 10;
  v57[1] = 3;
  *(float *)&v57[2] = v74;
  *(float *)&v57[3] = v75;
  v58 = 0LL;
  v59 = *(ID2D1ColorContext **)v60;
  v63 = 0LL;
  HDRMaxLuminance = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, __int64, _DWORD *, struct ID2D1Bitmap1 **))(*(_QWORD *)v67 + 464LL))(
                      v67,
                      a4,
                      v57,
                      &v63);
  v10 = HDRMaxLuminance;
  if ( HDRMaxLuminance < 0 )
  {
    v20 = 181LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)HDRMaxLuminance);
LABEL_81:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v63);
    goto LABEL_82;
  }
  if ( v72 == 0.0 )
  {
    HDRMaxLuminance = GetHDRMaxLuminance(v67, v63, &v72);
    v10 = HDRMaxLuminance;
    if ( HDRMaxLuminance < 0 )
    {
      v20 = 187LL;
      goto LABEL_20;
    }
  }
  *(_QWORD *)v62 = 0LL;
  if ( a5 < 200.0 )
  {
    v26 = *(_QWORD *)v67;
    *(_QWORD *)v62 = 0LL;
    v27 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, __int64, _QWORD, _QWORD, int *))(v26 + 472))(
            v67,
            1LL,
            0LL,
            0LL,
            v62);
    v10 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC5,
        (int)"shell\\shell32\\unicpp\\transcode.cpp",
        (const char *)(unsigned int)v27);
LABEL_80:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v62);
      goto LABEL_81;
    }
  }
  else
  {
    wil::com_ptr_t<ID2D1ColorContext,wil::err_returncode_policy>::operator=((__int64 *)v62, (__int64 *)v60);
  }
  v55.pixelFormat.format = a5 >= 200.0 ? DXGI_FORMAT_R16G16B16A16_FLOAT : DXGI_FORMAT_B8G8R8A8_UNORM;
  v55.pixelFormat.alphaMode = D2D1_ALPHA_MODE_IGNORE;
  v55.dpiX = v74;
  v55.dpiY = v75;
  *(_QWORD *)&v55.bitmapOptions = 1LL;
  v55.colorContext = *(ID2D1ColorContext **)v62;
  v64 = 0LL;
  v68 = (D2D_SIZE_U)__PAIR64__(v70, v71);
  v23 = ID2D1DeviceContext::CreateBitmap(v67, (struct D2D_SIZE_U)__PAIR64__(v70, v71), v21, v22, &v55, &v64);
  v10 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD5,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v23);
LABEL_79:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v64);
    goto LABEL_80;
  }
  v55.bitmapOptions = D2D1_BITMAP_OPTIONS_CPU_READ|D2D1_BITMAP_OPTIONS_CANNOT_DRAW;
  v65 = 0LL;
  v68 = (D2D_SIZE_U)__PAIR64__(v70, v71);
  v28 = ID2D1DeviceContext::CreateBitmap(v67, (struct D2D_SIZE_U)__PAIR64__(v70, v71), v24, v25, &v55, &v65);
  v10 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDF,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v28);
LABEL_78:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v65);
    goto LABEL_79;
  }
  v61 = 0LL;
  v29 = *(_QWORD *)v67;
  v61 = 0LL;
  v30 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, GUID *, struct ID2D1Effect **))(v29 + 504))(
          v67,
          &CLSID_D2D1HdrToneMap,
          &v61);
  v10 = v30;
  if ( v30 < 0 )
  {
    v31 = 226LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v30);
LABEL_77:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v61);
    goto LABEL_78;
  }
  (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, struct ID2D1Bitmap1 *, __int64))(*(_QWORD *)v61 + 112LL))(
    v61,
    0LL,
    v63,
    1LL);
  v30 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, float *, int))(*(_QWORD *)v61 + 72LL))(
          v61,
          0LL,
          0LL,
          &v72,
          4);
  v10 = v30;
  if ( v30 < 0 )
  {
    v31 = 229LL;
    goto LABEL_34;
  }
  if ( a5 < 200.0 )
    v9 = FLOAT_200_0;
  *(float *)&v52 = v9;
  v30 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, ID2D1ColorContext **, int))(*(_QWORD *)v61 + 72LL))(
          v61,
          1LL,
          0LL,
          &v52,
          4);
  v10 = v30;
  if ( v30 < 0 )
  {
    v31 = 230LL;
    goto LABEL_34;
  }
  LODWORD(v52) = a5 >= 200.0;
  v30 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, ID2D1ColorContext **, int))(*(_QWORD *)v61 + 72LL))(
          v61,
          2LL,
          0LL,
          &v52,
          4);
  v10 = v30;
  if ( v30 < 0 )
  {
    v31 = 231LL;
    goto LABEL_34;
  }
  v66 = 0LL;
  if ( a5 < 200.0 )
  {
    v69 = 0LL;
    v33 = *(_QWORD *)v67;
    v69 = 0LL;
    v34 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, GUID *, ID2D1Effect **))(v33 + 504))(
            v67,
            &CLSID_D2D1WhiteLevelAdjustment,
            &v69);
    v10 = v34;
    if ( v34 >= 0 )
    {
      ID2D1Effect::SetInputEffect(v69, v35, v61, v36);
      v34 = (*(__int64 (__fastcall **)(ID2D1Effect *, _QWORD, _QWORD, void *, int))(*(_QWORD *)v69 + 72LL))(
              v69,
              0LL,
              0LL,
              &unk_180681078,
              4);
      v10 = v34;
      if ( v34 >= 0 )
      {
        v34 = (*(__int64 (__fastcall **)(ID2D1Effect *, __int64, _QWORD, void *, int))(*(_QWORD *)v69 + 72LL))(
                v69,
                1LL,
                0LL,
                &unk_18068107C,
                4);
        v10 = v34;
        if ( v34 >= 0 )
        {
          v68 = 0LL;
          v38 = *(_QWORD *)v67;
          v68 = 0LL;
          v39 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, GUID *, D2D_SIZE_U *))(v38 + 504))(
                  v67,
                  &CLSID_D2D1ColorManagement,
                  &v68);
          v10 = v39;
          if ( v39 >= 0 )
          {
            ID2D1Effect::SetInputEffect(*(ID2D1Effect **)&v68, v40, v69, v41);
            v52 = *(ID2D1ColorContext **)v60;
            v39 = (*(__int64 (__fastcall **)(D2D_SIZE_U, _QWORD, _QWORD, ID2D1ColorContext **, int))(**(_QWORD **)&v68 + 72LL))(
                    v68,
                    0LL,
                    0LL,
                    &v52,
                    8);
            v10 = v39;
            if ( v39 >= 0 )
            {
              v52 = *(ID2D1ColorContext **)v62;
              v39 = (*(__int64 (__fastcall **)(D2D_SIZE_U, __int64, _QWORD, ID2D1ColorContext **, int))(**(_QWORD **)&v68 + 72LL))(
                      v68,
                      2LL,
                      0LL,
                      &v52,
                      8);
              v10 = v39;
              if ( v39 >= 0 )
              {
                LODWORD(v52) = 2;
                v39 = (*(__int64 (__fastcall **)(D2D_SIZE_U, __int64, _QWORD, ID2D1ColorContext **, int))(**(_QWORD **)&v68 + 72LL))(
                        v68,
                        5LL,
                        0LL,
                        &v52,
                        4);
                v10 = v39;
                if ( v39 >= 0 )
                {
                  v43 = v68;
                  v44 = *(void (__fastcall **)(D2D_SIZE_U, __int64 *))(**(_QWORD **)&v68 + 144LL);
                  v45 = v66;
                  v66 = 0LL;
                  if ( v45 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
                  ((void (__fastcall *)(_QWORD, _QWORD))v44)(v43, &v66);
                  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v68);
                  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v69);
                  goto LABEL_65;
                }
                v42 = 255LL;
              }
              else
              {
                v42 = 254LL;
              }
            }
            else
            {
              v42 = 253LL;
            }
          }
          else
          {
            v42 = 250LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v42,
            (int)"shell\\shell32\\unicpp\\transcode.cpp",
            (const char *)(unsigned int)v39);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v68);
LABEL_48:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v69);
LABEL_76:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v66);
          goto LABEL_77;
        }
        v37 = 247LL;
      }
      else
      {
        v37 = 246LL;
      }
    }
    else
    {
      v37 = 242LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v37,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v34);
    goto LABEL_48;
  }
  v32 = *(_QWORD *)v61;
  v66 = 0LL;
  (*(void (__fastcall **)(struct ID2D1Effect *, __int64 *))(v32 + 144))(v61, &v66);
LABEL_65:
  (*(void (__fastcall **)(ID2D1DeviceContext *, struct ID2D1Bitmap1 *))(*(_QWORD *)v67 + 592LL))(v67, v64);
  (*(void (__fastcall **)(ID2D1DeviceContext *))(*(_QWORD *)v67 + 384LL))(v67);
  (*(void (__fastcall **)(ID2D1DeviceContext *, __int64, _QWORD, _QWORD, int, int))(*(_QWORD *)v67 + 664LL))(
    v67,
    v66,
    0LL,
    0LL,
    1,
    10);
  v46 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, _QWORD, _QWORD))(*(_QWORD *)v67 + 392LL))(v67, 0LL, 0LL);
  v10 = v46;
  if ( v46 < 0 )
  {
    v47 = 264LL;
LABEL_67:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v47,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v46);
    goto LABEL_76;
  }
  (*(void (__fastcall **)(ID2D1DeviceContext *, _QWORD))(*(_QWORD *)v67 + 592LL))(v67, 0LL);
  v76 = 0LL;
  v77 = 0LL;
  v78 = v71;
  v79 = v70;
  v46 = (*(__int64 (__fastcall **)(struct ID2D1Bitmap1 *, __int64 *, struct ID2D1Bitmap1 *, __int64 *))(*(_QWORD *)v65 + 64LL))(
          v65,
          &v76,
          v64,
          &v77);
  v10 = v46;
  if ( v46 < 0 )
  {
    v47 = 273LL;
    goto LABEL_67;
  }
  *(_OWORD *)v56 = 0LL;
  v46 = (*(__int64 (__fastcall **)(struct ID2D1Bitmap1 *, __int64, int *))(*(_QWORD *)v65 + 112LL))(v65, 1LL, v56);
  v10 = v46;
  if ( v46 < 0 )
  {
    v47 = 276LL;
    goto LABEL_67;
  }
  v48 = *v53;
  v73 = 0LL;
  v49 = &GUID_WICPixelFormat64bppRGBHalf;
  if ( a5 < 200.0 )
    v49 = &GUID_WICPixelFormat32bppBGR;
  v50 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, GUID *, int, unsigned int, _QWORD, __int64 *))(v48 + 160))(
          v53,
          v71,
          v70,
          v49,
          v56[0],
          v70 * v56[0],
          *(_QWORD *)&v56[2],
          &v73);
  v10 = v50;
  if ( v50 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11F,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v50);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v73);
    goto LABEL_76;
  }
  if ( *a3 == 0.0 )
    *a3 = v72;
  v51 = v73;
  v73 = 0LL;
  *v54 = v51;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v73);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v66);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v61);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v65);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v64);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v62);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v63);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v60);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v67);
  return 0LL;
}
