/*
 * XREFs of ?_DrawBitmapToSurface@CImageActiveSurface@@AEAAJPEAVCMotionBackgroundData@@KK_N@Z @ 0x1805631BC
 * Callers:
 *     ?Colorize@CImageActiveSurface@@UEAAJPEAVCMotionBackgroundData@@KKPEA_N@Z @ 0x180562FE0 (-Colorize@CImageActiveSurface@@UEAAJPEAVCMotionBackgroundData@@KKPEA_N@Z.c)
 *     ?RuntimeClassInitialize@CImageActiveSurface@@QEAAJPEAUIDCompositionDevice@@PEBUMBFAsset@@PEAVCMotionBackgroundData@@KK@Z @ 0x1805630E4 (-RuntimeClassInitialize@CImageActiveSurface@@QEAAJPEAUIDCompositionDevice@@PEBUMBFAsset@@PEAVCMo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??$As@UID3D11Texture2D@@@?$ComPtr@UIDXGISurface@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UID3D11Texture2D@@@WRL@Microsoft@@@Details@12@@Z @ 0x180562DC8 (--$As@UID3D11Texture2D@@@-$ComPtr@UIDXGISurface@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UID.c)
 *     ?s_CreateColorizeVertexShader@@YAJPEAUID3D11Device@@PEAPEAUID3D11VertexShader@@PEAPEAUID3D11InputLayout@@@Z @ 0x180563B18 (-s_CreateColorizeVertexShader@@YAJPEAUID3D11Device@@PEAPEAUID3D11VertexShader@@PEAPEAUID3D11Inpu.c)
 *     ?s_CreateConstantBuffer@@YAJPEAUID3D11Device@@PEBUMBFAsset@@KKPEAPEAUID3D11Buffer@@@Z @ 0x180563C08 (-s_CreateConstantBuffer@@YAJPEAUID3D11Device@@PEBUMBFAsset@@KKPEAPEAUID3D11Buffer@@@Z.c)
 *     ?s_CreateHueLookupTexture@@YAJPEAUID3D11Device@@PEAPEAUID3D11Texture3D@@@Z @ 0x180564024 (-s_CreateHueLookupTexture@@YAJPEAUID3D11Device@@PEAPEAUID3D11Texture3D@@@Z.c)
 *     ?s_CreateQuadMesh@@YAJPEAUID3D11Device@@PEAPEAUID3D11Buffer@@@Z @ 0x180564190 (-s_CreateQuadMesh@@YAJPEAUID3D11Device@@PEAPEAUID3D11Buffer@@@Z.c)
 *     ?s_CreateTexture@@YAJPEAUID3D11Device@@PEAVCMotionBackgroundData@@PEBUMBFAsset@@PEAPEAUID3D11Texture2D@@@Z @ 0x180564278 (-s_CreateTexture@@YAJPEAUID3D11Device@@PEAVCMotionBackgroundData@@PEBUMBFAsset@@PEAPEAUID3D11Tex.c)
 *     ?s_CreateViews@@YAJPEAUID3D11Device@@PEAUID3D11Texture2D@@1PEAPEAUID3D11ShaderResourceView@@PEAPEAUID3D11RenderTargetView@@@Z @ 0x1805644A4 (-s_CreateViews@@YAJPEAUID3D11Device@@PEAUID3D11Texture2D@@1PEAPEAUID3D11ShaderResourceView@@PEAP.c)
 */

__int64 __fastcall CImageActiveSurface::_DrawBitmapToSurface(
        CImageActiveSurface *this,
        struct CMotionBackgroundData *a2,
        unsigned int a3,
        unsigned int a4,
        bool a5)
{
  __int64 v5; // rdi
  int v9; // r15d
  _BOOL8 v10; // r14
  __int64 v11; // rdi
  struct ID3D11Device *v12; // rdi
  struct ID3D11ShaderResourceView *v13; // rdi
  struct ID3D11RenderTargetView *v14; // rsi
  int v15; // eax
  struct ID3D11Device *v16; // r14
  int v17; // eax
  struct ID3D11Device *v18; // rdi
  int v19; // esi
  int v20; // r14d
  unsigned int v21; // r12d
  unsigned int v22; // r9d
  unsigned int i; // r15d
  unsigned int v24; // ecx
  __int64 v26; // [rsp+50h] [rbp-B0h] BYREF
  struct ID3D11Device *v27; // [rsp+58h] [rbp-A8h] BYREF
  bool v28; // [rsp+60h] [rbp-A0h]
  unsigned int v29; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v30; // [rsp+68h] [rbp-98h] BYREF
  struct ID3D11Texture2D *v31; // [rsp+70h] [rbp-90h] BYREF
  __int64 v32; // [rsp+78h] [rbp-88h] BYREF
  struct ID3D11Buffer *v33; // [rsp+80h] [rbp-80h] BYREF
  struct ID3D11VertexShader *v34; // [rsp+88h] [rbp-78h] BYREF
  __int64 v35; // [rsp+90h] [rbp-70h] BYREF
  struct ID3D11ShaderResourceView *v36; // [rsp+98h] [rbp-68h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-50h] BYREF
  struct ID3D11RenderTargetView *v40; // [rsp+B8h] [rbp-48h] BYREF
  struct ID3D11InputLayout *v41; // [rsp+C0h] [rbp-40h] BYREF
  struct ID3D11Buffer *v42; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v43; // [rsp+D0h] [rbp-30h] BYREF
  struct ID3D11Texture2D *v44; // [rsp+D8h] [rbp-28h] BYREF
  struct ID3D11Texture3D *v45; // [rsp+E0h] [rbp-20h] BYREF
  int v46; // [rsp+E8h] [rbp-18h] BYREF
  int v47; // [rsp+ECh] [rbp-14h] BYREF
  int v48; // [rsp+F0h] [rbp-10h]
  struct ID3D11RenderTargetView *v49; // [rsp+F8h] [rbp-8h] BYREF
  struct ID3D11Buffer *v50; // [rsp+100h] [rbp+0h] BYREF
  struct ID3D11Buffer *v51; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v52[2]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v53[2]; // [rsp+120h] [rbp+20h] BYREF
  int v54; // [rsp+130h] [rbp+30h] BYREF
  int v55; // [rsp+134h] [rbp+34h]
  __int64 v56; // [rsp+138h] [rbp+38h]
  int v57; // [rsp+140h] [rbp+40h]
  int v58; // [rsp+148h] [rbp+48h]
  int v59; // [rsp+14Ch] [rbp+4Ch]
  __int64 v60; // [rsp+150h] [rbp+50h]
  int v61; // [rsp+160h] [rbp+60h]
  _DWORD v62[4]; // [rsp+168h] [rbp+68h] BYREF
  float v63[6]; // [rsp+178h] [rbp+78h] BYREF
  float v64; // [rsp+190h] [rbp+90h] BYREF
  float v65; // [rsp+194h] [rbp+94h]

  v5 = *((_QWORD *)this + 9);
  v32 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  v44 = 0LL;
  v31 = 0LL;
  v45 = 0LL;
  v30 = 0LL;
  v29 = a4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *, __int64 *))(*(_QWORD *)v5 + 24LL))(
         v5,
         0LL,
         &GUID_cafcb56c_6ac3_4889_bf47_9e23bbd260ec,
         &v32,
         &v30);
  v10 = v9 >= 0;
  v28 = v9 >= 0;
  if ( v9 >= 0 )
  {
    v11 = v32;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    v9 = (*(__int64 (__fastcall **)(__int64, GUID *, struct ID3D11Device **))(*(_QWORD *)v11 + 56LL))(
           v11,
           &GUID_db6f6ddb_ac77_4e88_8253_819df9bbf140,
           &v27);
    if ( v9 >= 0 )
    {
      v12 = v27;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      ((void (__fastcall *)(struct ID3D11Device *, __int64 *))v12->lpVtbl->GetImmediateContext)(v12, &v26);
      v9 = Microsoft::WRL::ComPtr<IDXGISurface>::As<ID3D11Texture2D>(&v32, (__int64 *)&v44);
      if ( v9 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        v9 = s_CreateTexture(v27, a2, (CImageActiveSurface *)((char *)this + 24), &v31);
        if ( v9 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
          v9 = s_CreateHueLookupTexture(v27, &v45);
        }
      }
    }
  }
  if ( a5 )
  {
    v35 = 0LL;
    v13 = 0LL;
    v34 = 0LL;
    v14 = 0LL;
    v41 = 0LL;
    v39 = 0LL;
    v37 = 0LL;
    v33 = 0LL;
    v36 = 0LL;
    v40 = 0LL;
    v42 = 0LL;
    if ( v9 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      v9 = s_CreateQuadMesh(v27, &v33);
      if ( v9 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
        memset_0(&v54, 0, 0x34uLL);
        v55 = 3;
        v56 = 0x300000003LL;
        v54 = 21;
        v61 = 2139095039;
        v9 = ((__int64 (__fastcall *)(struct ID3D11Device *, int *, __int64 *))v27->lpVtbl->CreateSamplerState)(
               v27,
               &v54,
               &v39);
        if ( v9 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
          v15 = s_CreateViews(v27, v31, v44, &v36, &v40);
          v13 = v36;
          v9 = v15;
          v14 = v40;
        }
      }
    }
    v38 = 0LL;
    if ( v9 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
      memset_0(&v54, 0, 0x34uLL);
      v55 = 3;
      v56 = 0x300000003LL;
      v54 = 21;
      v61 = 2139095039;
      v9 = ((__int64 (__fastcall *)(struct ID3D11Device *, int *, __int64 *))v27->lpVtbl->CreateSamplerState)(
             v27,
             &v54,
             &v37);
      if ( v9 >= 0 )
      {
        v16 = v27;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
        v9 = ((__int64 (__fastcall *)(struct ID3D11Device *, struct ID3D11Texture3D *, _QWORD, __int64 *))v16->lpVtbl->CreateShaderResourceView)(
               v16,
               v45,
               0LL,
               &v38);
        if ( v9 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
          v9 = ((__int64 (__fastcall *)(struct ID3D11Device *, void *, __int64, _QWORD, __int64 *))v27->lpVtbl->CreatePixelShader)(
                 v27,
                 &unk_180600A70,
                 2520LL,
                 0LL,
                 &v35);
          if ( v9 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
            v9 = s_CreateColorizeVertexShader(v27, &v34, &v41);
            if ( v9 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
              v48 = s_CreateConstantBuffer(v27, (CImageActiveSurface *)((char *)this + 24), a3, v29, &v42);
              v9 = v48;
              if ( v48 >= 0 )
              {
                (*(void (__fastcall **)(__int64, struct ID3D11InputLayout *))(*(_QWORD *)v26 + 136LL))(v26, v41);
                v29 = 0;
                v50 = v33;
                v47 = 24;
                (*(void (__fastcall **)(__int64, _QWORD, __int64, struct ID3D11Buffer **, int *, unsigned int *))(*(_QWORD *)v26 + 144LL))(
                  v26,
                  0LL,
                  1LL,
                  &v50,
                  &v47,
                  &v29);
                (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v26 + 192LL))(v26, 5LL);
                v53[0] = v39;
                v53[1] = v37;
                (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v26 + 80LL))(v26, 0LL, 2LL, v53);
                v49 = v14;
                (*(void (__fastcall **)(__int64, __int64, struct ID3D11RenderTargetView **, _QWORD))(*(_QWORD *)v26 + 264LL))(
                  v26,
                  1LL,
                  &v49,
                  0LL);
                v52[0] = v13;
                v52[1] = v38;
                (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v26 + 64LL))(v26, 0LL, 2LL, v52);
                v17 = *((_DWORD *)this + 15);
                v63[2] = (float)*((int *)this + 14);
                v63[3] = (float)v17;
                v63[4] = 0.0;
                v63[5] = FLOAT_1_0;
                v63[1] = (float)SHIDWORD(v30);
                v63[0] = (float)(int)v30;
                (*(void (__fastcall **)(__int64, __int64, float *))(*(_QWORD *)v26 + 352LL))(v26, 1LL, v63);
                v51 = v42;
                (*(void (__fastcall **)(__int64, struct ID3D11VertexShader *, _QWORD, _QWORD))(*(_QWORD *)v26 + 88LL))(
                  v26,
                  v34,
                  0LL,
                  0LL);
                (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v26 + 72LL))(v26, v35, 0LL, 0LL);
                (*(void (__fastcall **)(__int64, _QWORD, __int64, struct ID3D11Buffer **))(*(_QWORD *)v26 + 128LL))(
                  v26,
                  0LL,
                  1LL,
                  &v51);
                v58 = 1;
                v57 = 0;
                v55 = 3;
                v54 = 3;
                v60 = 0LL;
                v56 = 0LL;
                v59 = 1;
                v43 = 0LL;
                if ( *((_DWORD *)this + 15) < 0x200u && *((_DWORD *)this + 14) < 0x200u
                  || (v18 = v27,
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43),
                      ((int (__fastcall *)(struct ID3D11Device *, int *, __int64 *))v18->lpVtbl->CreateRasterizerState)(
                        v18,
                        &v54,
                        &v43) < 0) )
                {
                  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v26 + 104LL))(v26, 4LL);
                }
                else
                {
                  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v26 + 344LL))(v26, v43);
                  v19 = *((_DWORD *)this + 15) >> 1;
                  if ( (*((_BYTE *)this + 60) & 1) != 0 )
                    ++v19;
                  v20 = *((_DWORD *)this + 14) >> 1;
                  if ( (*((_BYTE *)this + 56) & 1) != 0 )
                    ++v20;
                  v46 = 1;
                  (*(void (__fastcall **)(__int64, int *, float *))(*(_QWORD *)v26 + 760LL))(v26, &v46, &v64);
                  v21 = 0;
                  if ( *((_DWORD *)this + 15) )
                  {
                    v22 = *((_DWORD *)this + 14);
                    do
                    {
                      for ( i = 0; i < v22; v22 = *((_DWORD *)this + 14) )
                      {
                        v24 = *((_DWORD *)this + 15);
                        v62[0] = i + (int)v64;
                        v62[1] = v21 + (int)v65;
                        if ( v21 + v19 < v24 )
                          v24 = v21 + v19;
                        i += v20;
                        if ( i < v22 )
                          v22 = i;
                        v62[3] = v24 + (int)v65;
                        v62[2] = v22 + (int)v64;
                        (*(void (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v26 + 360LL))(v26, 1LL, v62);
                        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v26 + 104LL))(v26, 4LL);
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 888LL))(v26);
                      }
                      v21 += v19;
                    }
                    while ( v21 < *((_DWORD *)this + 15) );
                    v9 = v48;
                  }
                  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 344LL))(v26, 0LL);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    LOBYTE(v10) = v28;
  }
  else if ( v9 >= 0 )
  {
    (*(void (__fastcall **)(__int64, struct ID3D11Texture2D *, _QWORD, _QWORD, _DWORD, _DWORD, struct ID3D11Texture2D *, _DWORD, _QWORD))(*(_QWORD *)v26 + 368LL))(
      v26,
      v44,
      0LL,
      (unsigned int)v30,
      HIDWORD(v30),
      0,
      v31,
      0,
      0LL);
  }
  if ( v26 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 880LL))(v26);
  if ( v10 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  return (unsigned int)v9;
}
