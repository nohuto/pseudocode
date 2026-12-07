/*
 * XREFs of ?ConvertMonochromeToColor@@YAXPEBU_DXGKARG_SETPOINTERSHAPE@@PEAU1@@Z
 * Callers:
 *     ?ScaleCursorShape@@YAJAEBUtagRECT@@PEBU1@W4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAU3@4PEBU_DXGK_DRIVERCAPS@@AEAH@Z
 * Callees:
 *     <none>
 */

void __fastcall ConvertMonochromeToColor(
        const struct _DXGKARG_SETPOINTERSHAPE *a1,
        struct _DXGKARG_SETPOINTERSHAPE *a2)
{
  UINT Pitch; // r14d
  _BYTE *pPixels; // r12
  __int64 v5; // r15
  UINT v6; // ebx
  UINT Width; // ecx
  char *v8; // r15
  UINT v9; // ebp
  __int64 v10; // rax
  int v11; // r10d
  unsigned __int64 v12; // r9

  Pitch = a1->Pitch;
  pPixels = a1->pPixels;
  v5 = a1->Height * Pitch;
  v6 = 0;
  Width = a1->Width;
  a2->Width = Width;
  a2->Height = a1->Height;
  a2->Flags.Value = 4;
  a2->Pitch = 4 * Width;
  v8 = &pPixels[v5];
  a2->XHot = a1->XHot;
  a2->YHot = a1->YHot;
  for ( a2->VidPnSourceId = a1->VidPnSourceId; v6 < a1->Height; ++v6 )
  {
    if ( a1->Width )
    {
      v9 = 0;
      do
      {
        v10 = Pitch * v6 + (v9 >> 3);
        v11 = 128 >> (v9 & 7);
        v12 = 4 * v9++ + (unsigned __int64)(a2->Pitch * v6);
        *(_DWORD *)((char *)a2->pPixels + v12) = (((unsigned __int8)v11 & (unsigned __int8)v8[v10]) != 0 ? 0xFFFFFF : 0) | (((unsigned __int8)v11 & pPixels[v10]) != 0 ? 0xFF000000 : 0);
      }
      while ( v9 < a1->Width );
    }
  }
}
