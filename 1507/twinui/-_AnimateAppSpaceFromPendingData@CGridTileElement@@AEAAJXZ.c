/*
 * XREFs of ?_AnimateAppSpaceFromPendingData@CGridTileElement@@AEAAJXZ @ 0x1803482D4
 * Callers:
 *     ?CompleteAnimation@CGridTileElement@@UEAAXXZ @ 0x180345BC0 (-CompleteAnimation@CGridTileElement@@UEAAXXZ.c)
 *     ?StartAnimation@CGridTileElement@@UEAAJAEBUtagRECT@@_N@Z @ 0x180347C10 (-StartAnimation@CGridTileElement@@UEAAJAEBUtagRECT@@_N@Z.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_cast@VCAppSpaceElement@@@@YAPEAVCAppSpaceElement@@PEAVElement@DirectUI@@@Z @ 0x1803452DC (--$element_cast@VCAppSpaceElement@@@@YAPEAVCAppSpaceElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??1TILE_COMMON_TRAITS@@QEAA@XZ @ 0x180345A18 (--1TILE_COMMON_TRAITS@@QEAA@XZ.c)
 *     ?CreateScaledElement@CTileUIFactory@@SAJW4DEVICE_SCALE_FACTOR@@PEBGPEAVElement@DirectUI@@2PEAKPEAPEAV34@@Z @ 0x18034A540 (-CreateScaledElement@CTileUIFactory@@SAJW4DEVICE_SCALE_FACTOR@@PEBGPEAVElement@DirectUI@@2PEAKPE.c)
 *     ?_GetTileMetrics@CTileElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUTILE_METRICS@@@Z @ 0x18034C8D8 (-_GetTileMetrics@CTileElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUTILE_MET.c)
 *     ?SetDimmedVisualColor@CAppSpaceElement@@QEAAXK@Z @ 0x18034F970 (-SetDimmedVisualColor@CAppSpaceElement@@QEAAXK@Z.c)
 *     ?TriggerTileToTileAnimation@CAppSpaceAnimator@@QEAAJW4TILE_DYNAMIC_MODE@@PEAVCAppSpaceElement@@UTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x180353BB0 (-TriggerTileToTileAnimation@CAppSpaceAnimator@@QEAAJW4TILE_DYNAMIC_MODE@@PEAVCAppSpaceElement@@U.c)
 *     ?ExtractTraitsFromTileData@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z @ 0x1803556C8 (-ExtractTraitsFromTileData@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z.c)
 */

__int64 __fastcall CGridTileElement::_AnimateAppSpaceFromPendingData(struct ITileRenderingData **this)
{
  bool v1; // r14
  enum DEVICE_SCALE_FACTOR ScaleFactorForPart; // eax
  struct DirectUI::Element *v4; // r8
  int TraitsFromTileData; // ebx
  __int64 v6; // rax
  struct ITileRenderingData *v7; // rcx
  CAppSpaceElement *v8; // r15
  CTileElement *v9; // rcx
  __int64 v10; // rdx
  unsigned int v11; // edx
  __int128 v13; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+40h] [rbp-C0h]
  int v15; // [rsp+48h] [rbp-B8h]
  int v16; // [rsp+4Ch] [rbp-B4h]
  int v17; // [rsp+50h] [rbp-B0h]
  int v18; // [rsp+54h] [rbp-ACh]
  int v19; // [rsp+58h] [rbp-A8h]
  int v20; // [rsp+5Ch] [rbp-A4h]
  _OWORD v21[8]; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v22[10]; // [rsp+E0h] [rbp-20h] BYREF
  char v23; // [rsp+198h] [rbp+98h] BYREF
  int v24; // [rsp+1A0h] [rbp+A0h] BYREF
  struct DirectUI::Element *v25; // [rsp+1A8h] [rbp+A8h] BYREF

  v1 = 1;
  ScaleFactorForPart = (unsigned int)CLauncherSettings::GetScaleFactorForPart((__int64)this, 1);
  TraitsFromTileData = CTileUIFactory::CreateScaledElement(
                         ScaleFactorForPart,
                         L"AppSpace",
                         v4,
                         (struct DirectUI::Element *)this,
                         0LL,
                         &v25);
  if ( TraitsFromTileData >= 0 )
  {
    v6 = element_cast<CAppSpaceElement>((__int64)v25);
    v7 = this[92];
    v14 = 0;
    v8 = (CAppSpaceElement *)v6;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v16 = 0xFFFFFF;
    v17 = 0xFFFFFF;
    v13 = 0LL;
    v15 = 100;
    TraitsFromTileData = TILE_COMMON_TRAITS::ExtractTraitsFromTileData(v7, (struct TILE_COMMON_TRAITS *)&v13);
    if ( TraitsFromTileData < 0 )
      goto LABEL_9;
    TraitsFromTileData = CTileElement::_GetTileMetrics(
                           v9,
                           this[92],
                           (const struct TILE_COMMON_TRAITS *)&v13,
                           (struct TILE_METRICS *)v21);
    if ( TraitsFromTileData < 0 )
      goto LABEL_9;
    TraitsFromTileData = (*(__int64 (__fastcall **)(struct ITileRenderingData *, char *))(*(_QWORD *)this[92] + 80LL))(
                           this[92],
                           &v23);
    if ( TraitsFromTileData < 0 )
      goto LABEL_9;
    if ( !*((_BYTE *)this + 801) )
      v1 = *((_BYTE *)this + 802) != 0;
    LOBYTE(v10) = v1;
    (*(void (__fastcall **)(CAppSpaceElement *, __int64))(*(_QWORD *)v8 + 368LL))(v8, v10);
    CAppSpaceElement::SetDimmedVisualColor(v8, v11);
    (*(void (__fastcall **)(struct ITileRenderingData *, int *))(*(_QWORD *)this[92] + 176LL))(this[92], &v24);
    v22[0] = v21[0];
    v22[1] = v21[1];
    v22[2] = v21[2];
    v22[3] = v21[3];
    v22[4] = v21[4];
    v22[5] = v21[5];
    v22[6] = v21[6];
    v22[7] = v21[7];
    TraitsFromTileData = CAppSpaceAnimator::TriggerTileToTileAnimation(
                           this + 101,
                           (~v23 & 0x40 | 0x80u) >> 6,
                           v8,
                           v22,
                           &v13);
    if ( TraitsFromTileData < 0 )
LABEL_9:
      DirectUI::Element::Destroy(v8, 0);
    else
      *((_DWORD *)this + 192) = v24;
    TILE_COMMON_TRAITS::~TILE_COMMON_TRAITS((LPVOID *)&v13);
  }
  return (unsigned int)TraitsFromTileData;
}
