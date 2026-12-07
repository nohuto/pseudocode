/*
 * XREFs of ?IsDisplayModeEqual@@YA_NAEBU_D3DKMT_DISPLAYMODE@@0E@Z
 * Callers:
 *     ?SetDisplayMode@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DDDI_ROTATION@@U_D3DKMT_SETDISPLAYMODE_FLAGS@@PEAIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     <none>
 */

char __fastcall IsDisplayModeEqual(const struct _D3DKMT_DISPLAYMODE *a1, const struct _D3DKMT_DISPLAYMODE *a2, char a3)
{
  char v4; // r10
  D3DDDIFORMAT Format; // eax
  D3DDDIFORMAT v6; // ecx
  int v7; // r8d
  int v8; // edx

  v4 = 1;
  if ( !a3
    && (a1->RefreshRate.Numerator != a2->RefreshRate.Numerator
     || a1->RefreshRate.Denominator != a2->RefreshRate.Denominator
     || a1->ScanLineOrdering != a2->ScanLineOrdering
     || a1->DisplayOrientation != a2->DisplayOrientation
     || a1->DisplayFixedOutput != a2->DisplayFixedOutput
     || (*(_BYTE *)&a1->Flags & 1) != (*(_BYTE *)&a2->Flags & 1)
     || ((*(_DWORD *)&a1->Flags & 2) != 0) != ((*(_DWORD *)&a2->Flags & 2) != 0)
     || (int)(*((_DWORD *)&a1->Flags + 1) << 28) >> 28 != (int)(*((_DWORD *)&a2->Flags + 1) << 28) >> 28) )
  {
    return 0;
  }
  if ( a1->Width != a2->Width || a1->Height != a2->Height )
  {
    return 0;
  }
  Format = a2->Format;
  v6 = a1->Format;
  if ( v6 != Format
    && (v6 != D3DDDIFMT_A8R8G8B8 || Format != D3DDDIFMT_X8R8G8B8)
    && (v6 != D3DDDIFMT_X8R8G8B8 || Format != D3DDDIFMT_A8R8G8B8) )
  {
    return 0;
  }
  v7 = *((_DWORD *)&a2->Flags + 1);
  v8 = *((_DWORD *)&a1->Flags + 1);
  if ( ((v8 & 0x10) != 0) != ((v7 & 0x10) != 0) || ((v8 & 0x20) != 0) != ((v7 & 0x20) != 0) )
  {
    return 0;
  }
  return v4;
}
