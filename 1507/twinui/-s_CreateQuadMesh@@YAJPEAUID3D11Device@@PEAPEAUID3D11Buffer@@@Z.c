/*
 * XREFs of ?s_CreateQuadMesh@@YAJPEAUID3D11Device@@PEAPEAUID3D11Buffer@@@Z @ 0x180564190
 * Callers:
 *     ?_DrawBitmapToSurface@CImageActiveSurface@@AEAAJPEAVCMotionBackgroundData@@KK_N@Z @ 0x1805631BC (-_DrawBitmapToSurface@CImageActiveSurface@@AEAAJPEAVCMotionBackgroundData@@KK_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall s_CreateQuadMesh(struct ID3D11Device *a1, struct ID3D11Buffer **a2)
{
  struct ID3D11DeviceVtbl *lpVtbl; // rax
  HRESULT (__stdcall *CreateBuffer)(ID3D11Device *, const D3D11_BUFFER_DESC *, const D3D11_SUBRESOURCE_DATA *, ID3D11Buffer **); // rbx
  _QWORD v5[2]; // [rsp+20h] [rbp-59h] BYREF
  __int64 v6; // [rsp+30h] [rbp-49h] BYREF
  __int128 v7; // [rsp+38h] [rbp-41h]
  _OWORD v8[6]; // [rsp+50h] [rbp-29h] BYREF

  v6 = 0LL;
  v7 = 0uLL;
  v8[0] = _xmm;
  v8[1] = _xmm;
  v5[0] = v8;
  lpVtbl = a1->lpVtbl;
  v8[2] = _xmm;
  v8[3] = _xmm;
  CreateBuffer = lpVtbl->CreateBuffer;
  v5[1] = 0LL;
  v8[4] = _xmm_bf8000003f8000003f80000000000000;
  v8[5] = _xmm;
  LODWORD(v7) = 1;
  *(_QWORD *)((char *)&v7 + 4) = 0x10000LL;
  v6 = 0x200000060LL;
  return ((__int64 (__fastcall *)(struct ID3D11Device *, __int64 *, _QWORD *, struct ID3D11Buffer **))CreateBuffer)(
           a1,
           &v6,
           v5,
           a2);
}
