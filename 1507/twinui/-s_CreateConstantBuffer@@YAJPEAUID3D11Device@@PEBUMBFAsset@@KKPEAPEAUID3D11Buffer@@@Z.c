/*
 * XREFs of ?s_CreateConstantBuffer@@YAJPEAUID3D11Device@@PEBUMBFAsset@@KKPEAPEAUID3D11Buffer@@@Z @ 0x180563C08
 * Callers:
 *     ?_DrawBitmapToSurface@CImageActiveSurface@@AEAAJPEAVCMotionBackgroundData@@KK_N@Z @ 0x1805631BC (-_DrawBitmapToSurface@CImageActiveSurface@@AEAAJPEAVCMotionBackgroundData@@KK_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 *     cosf_0 @ 0x18014A20A (cosf_0.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     sinf_0 @ 0x18014A25E (sinf_0.c)
 */

__int64 __fastcall s_CreateConstantBuffer(
        struct ID3D11Device *a1,
        const struct MBFAsset *a2,
        COLORREF a3,
        COLORREF a4,
        struct ID3D11Buffer **a5)
{
  int v5; // ebx
  COLORREF v8; // edi
  float v9; // xmm9_4
  float v10; // xmm7_4
  float v11; // xmm10_4
  float v12; // xmm8_4
  float v13; // xmm9_4
  float v14; // xmm4_4
  float v15; // xmm3_4
  float v16; // xmm6_4
  float v17; // xmm0_4
  float v18; // xmm4_4
  float v19; // xmm3_4
  __int64 v20; // r10
  __int64 i; // rcx
  __int64 v22; // r9
  float *v23; // rdx
  __int64 v24; // r11
  __int64 v25; // r8
  float *v26; // rax
  struct ID3D11DeviceVtbl *lpVtbl; // rax
  HRESULT (__stdcall *CreateBuffer)(ID3D11Device *, const D3D11_BUFFER_DESC *, const D3D11_SUBRESOURCE_DATA *, ID3D11Buffer **); // rbx
  WORD pwLuminance[2]; // [rsp+28h] [rbp-E0h] BYREF
  WORD pwHue[2]; // [rsp+2Ch] [rbp-DCh] BYREF
  WORD pwSaturation[4]; // [rsp+30h] [rbp-D8h] BYREF
  float *v33; // [rsp+38h] [rbp-D0h] BYREF
  int v34; // [rsp+40h] [rbp-C8h]
  int v35; // [rsp+44h] [rbp-C4h]
  float v36[3]; // [rsp+48h] [rbp-C0h] BYREF
  float v37; // [rsp+54h] [rbp-B4h]
  float v38[16]; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD v39[9]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v40; // [rsp+BCh] [rbp-4Ch]
  __int64 v41; // [rsp+C4h] [rbp-44h]
  float v42; // [rsp+CCh] [rbp-3Ch]
  __int64 v43; // [rsp+D0h] [rbp-38h]
  __int64 v44; // [rsp+D8h] [rbp-30h]
  float v45; // [rsp+E0h] [rbp-28h]
  __int64 v46; // [rsp+E4h] [rbp-24h]
  __int64 v47; // [rsp+ECh] [rbp-1Ch]
  int v48; // [rsp+F4h] [rbp-14h]
  int Src; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v50[60]; // [rsp+FCh] [rbp-Ch] BYREF

  v5 = *((_DWORD *)a2 + 6);
  if ( v5 )
  {
    v8 = *((_DWORD *)a2 + 4);
  }
  else
  {
    v5 = *((_DWORD *)a2 + 7);
    a3 = a4;
    v8 = *((_DWORD *)a2 + 5);
  }
  ColorRGBToHLS(a3, pwHue, pwLuminance, pwSaturation);
  v9 = (float)pwHue[0];
  v10 = (float)pwSaturation[0] / 240.0;
  v11 = (float)pwLuminance[0] / 240.0;
  ColorRGBToHLS(v8, pwSaturation, pwLuminance, pwHue);
  v12 = FLOAT_1_0;
  v13 = (float)((float)((float)(v9 / 240.0) * 2.0) * 3.1415927)
      - (float)((float)((float)((float)pwSaturation[0] / 240.0) * 2.0) * 3.1415927);
  v36[0] = (float)((float)((float)pwSaturation[0] / 240.0) * 2.0) * 3.1415927;
  v14 = (float)pwHue[0] / 240.0;
  v36[2] = v13;
  v15 = (float)pwLuminance[0] / 240.0;
  v36[1] = (float)((float)((float)BYTE2(v5) / 255.0) * 2.0) * 3.1415927;
  if ( v14 == 0.0 )
    v37 = 1.0;
  else
    v37 = v10 / v14;
  if ( v15 != 0.0 )
    v12 = v11 / v15;
  v16 = cosf_0(v13);
  v17 = sinf_0(v13);
  v38[12] = 0.0;
  v38[13] = 0.0;
  v38[14] = 0.0;
  v38[3] = 0.0;
  v38[7] = 0.0;
  v38[11] = 0.0;
  v40 = 0LL;
  v41 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  Src = 0;
  v38[15] = 1.0;
  *(float *)&v39[8] = v12;
  v42 = v12;
  v45 = v12;
  v48 = 1065353216;
  v38[0] = (float)((float)(v16 * 0.787) + 0.213) - (float)(v17 * 0.213);
  v18 = 0.213 - (float)(v16 * 0.213);
  v38[4] = (float)(v17 * 0.14300001) + v18;
  v38[8] = v18 - (float)(v17 * 0.787);
  v38[1] = (float)(0.71499997 - (float)(v16 * 0.71499997)) - (float)(v17 * 0.71499997);
  v38[9] = (float)(v17 * 0.71499997) + (float)(0.71499997 - (float)(v16 * 0.71499997));
  v38[5] = (float)((float)(v16 * 0.285) + 0.71499997) + (float)(v17 * 0.14);
  v19 = 0.071999997 - (float)(v16 * 0.071999997);
  v38[2] = (float)(v17 * 0.92799997) + v19;
  v38[10] = (float)((float)(v16 * 0.92799997) + 0.071999997) + (float)(v17 * 0.071999997);
  v38[6] = v19 - (float)(v17 * 0.28299999);
  memset_0(v50, 0, sizeof(v50));
  v20 = -64LL;
  for ( i = 0LL; i < 16; i += 4LL )
  {
    v22 = v20;
    v23 = &v38[i];
    v24 = 4LL;
    do
    {
      v25 = 4LL;
      v26 = (float *)&v50[i * 4 - 4];
      do
      {
        *v26 = (float)(*v23 * *(float *)((char *)v26 + v22)) + *v26;
        ++v26;
        --v25;
      }
      while ( v25 );
      ++v23;
      v22 += 16LL;
      --v24;
    }
    while ( v24 );
    v20 -= 16LL;
  }
  memcpy_0(v38, &Src, sizeof(v38));
  v39[4] = 0;
  v39[5] = 0;
  v34 = 0;
  v35 = 0;
  v33 = v36;
  lpVtbl = a1->lpVtbl;
  v39[2] = 4;
  v39[0] = 80;
  v39[1] = 2;
  CreateBuffer = lpVtbl->CreateBuffer;
  v39[3] = 0x10000;
  return ((__int64 (__fastcall *)(struct ID3D11Device *, _DWORD *, float **, struct ID3D11Buffer **))CreateBuffer)(
           a1,
           v39,
           &v33,
           a5);
}
