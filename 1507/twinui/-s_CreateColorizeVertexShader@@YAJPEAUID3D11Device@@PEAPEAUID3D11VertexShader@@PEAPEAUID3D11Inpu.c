/*
 * XREFs of ?s_CreateColorizeVertexShader@@YAJPEAUID3D11Device@@PEAPEAUID3D11VertexShader@@PEAPEAUID3D11InputLayout@@@Z @ 0x180563B18
 * Callers:
 *     ?_DrawBitmapToSurface@CImageActiveSurface@@AEAAJPEAVCMotionBackgroundData@@KK_N@Z @ 0x1805631BC (-_DrawBitmapToSurface@CImageActiveSurface@@AEAAJPEAVCMotionBackgroundData@@KK_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall s_CreateColorizeVertexShader(
        struct ID3D11Device *a1,
        struct ID3D11VertexShader **a2,
        struct ID3D11InputLayout **a3)
{
  struct ID3D11DeviceVtbl *lpVtbl; // rax
  __int64 result; // rax
  const char *v7; // [rsp+30h] [rbp-40h] BYREF
  int v8; // [rsp+38h] [rbp-38h]
  int v9; // [rsp+3Ch] [rbp-34h]
  int v10; // [rsp+40h] [rbp-30h]
  int v11; // [rsp+44h] [rbp-2Ch]
  int v12; // [rsp+48h] [rbp-28h]
  int v13; // [rsp+4Ch] [rbp-24h]
  const char *v14; // [rsp+50h] [rbp-20h]
  int v15; // [rsp+58h] [rbp-18h]
  int v16; // [rsp+5Ch] [rbp-14h]
  int v17; // [rsp+60h] [rbp-10h]
  int v18; // [rsp+64h] [rbp-Ch]
  int v19; // [rsp+68h] [rbp-8h]
  int v20; // [rsp+6Ch] [rbp-4h]

  v8 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v15 = 0;
  v17 = 0;
  v19 = 0;
  v20 = 0;
  v7 = "POSITION";
  v14 = "TEXCOORD";
  v16 = 16;
  v18 = 16;
  lpVtbl = a1->lpVtbl;
  v9 = 2;
  result = ((__int64 (__fastcall *)(struct ID3D11Device *, void *, __int64, _QWORD, struct ID3D11VertexShader **))lpVtbl->CreateVertexShader)(
             a1,
             &unk_1806B1570,
             672LL,
             0LL,
             a2);
  if ( (int)result >= 0 )
    return ((__int64 (__fastcall *)(struct ID3D11Device *, const char **, __int64, void *, __int64, struct ID3D11InputLayout **))a1->lpVtbl->CreateInputLayout)(
             a1,
             &v7,
             2LL,
             &unk_1806B1570,
             672LL,
             a3);
  return result;
}
