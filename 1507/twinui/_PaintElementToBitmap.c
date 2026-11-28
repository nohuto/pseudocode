/*
 * XREFs of _PaintElementToBitmap @ 0x180352E78
 * Callers:
 *     ?_CopyToStartViewCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@W4TILE_LAYOUT_SIZE@@_NAEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEAVElement@DirectUI@@PEBG26@Z @ 0x1803512B8 (-_CopyToStartViewCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@W4TILE_LAYOUT_SIZE@@_NAEBU.c)
 *     ?_CopyToTickleCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@_NW4TILE_LAYOUT_SIZE@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEAVElement@DirectUI@@PEBG16@Z @ 0x180351984 (-_CopyToTickleCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@_NW4TILE_LAYOUT_SIZE@@AEBUTIL.c)
 * Callees:
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18000C9D8 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x18000CA0C (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18000CA60 (--1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z @ 0x18000CA94 (--0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall PaintElementToBitmap(DirectUI::Element *a1, void *a2)
{
  HDC v4; // rdx
  signed int Error; // esi
  HDC v6; // rbp
  HGDIOBJ v7; // rax
  HDC v8; // rbx
  void *v9; // rdi
  struct HGADGET__ *DisplayNode; // rax
  _BYTE v12[8]; // [rsp+20h] [rbp-38h] BYREF
  HDC hdc; // [rsp+28h] [rbp-30h]
  _BYTE v14[8]; // [rsp+30h] [rbp-28h] BYREF
  HDC v15; // [rsp+38h] [rbp-20h]

  Microsoft::WRL::Wrappers::ClientDC::ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v14, 0LL);
  v4 = v15;
  if ( v15 )
  {
LABEL_4:
    Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v12, v4);
    v6 = hdc;
    if ( hdc )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_9:
        Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v12);
        goto LABEL_10;
      }
      v6 = hdc;
    }
    v7 = SelectObject(v6, a2);
    v8 = hdc;
    v9 = v7;
    DisplayNode = DirectUI::Element::GetDisplayNode(a1);
    DrawGadgetTree(DisplayNode, v8, 0LL, 7LL);
    SelectObject(v6, v9);
    goto LABEL_9;
  }
  Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
    v4 = v15;
    goto LABEL_4;
  }
LABEL_10:
  Microsoft::WRL::Wrappers::ClientDC::~ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v14);
  return (unsigned int)Error;
}
