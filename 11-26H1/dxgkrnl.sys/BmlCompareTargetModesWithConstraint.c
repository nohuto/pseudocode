/*
 * XREFs of BmlCompareTargetModesWithConstraint
 * Callers:
 *     BmlCompareTargetModes
 * Callees:
 *     ??$BmlCompareValues@_N@@YA?AW4BML_COMPARISON_RESULT@@_N0@Z
 *     ??$BmlCompareValues@I@@YA?AW4BML_COMPARISON_RESULT@@II@Z
 *     ??$DIFF@I@@YAIII@Z
 *     ?DmmMapVSyncFromRationalToInteger@@YAIAEBU_D3DDDI_RATIONAL@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@PEAE@Z
 *     ?IsUnspecifiedFrequency@@YA_NAEBU_D3DDDI_RATIONAL@@@Z
 *     ?SupportVirtualRefreshRate@DMMVIDPNTARGETMODE@@QEBA_NAEBU_D3DDDI_RATIONAL@@I@Z
 *     ?SupportVirtualRefreshRate@DMMVIDPNTARGETMODE@@QEBA_NXZ
 *     BmlCompareRegionsWithPivot
 *     BmlCompareTargetModeWithVirtualRefreshRate
 *     BmlDoesTargetModeSupportWireFormat
 */

__int64 __fastcall BmlCompareTargetModesWithConstraint(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r10d
  __int64 v5; // r12
  __int64 v9; // rsi
  char DoesTargetModeSupportWireFormat; // bl
  char v11; // al
  struct _D3DDDI_RATIONAL v13; // rcx
  unsigned int v14; // edx
  struct _D3DDDI_RATIONAL v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // ebx
  unsigned int v18; // eax
  unsigned int v19; // edi
  unsigned int v20; // ebx
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // edx
  unsigned int v24; // ecx
  unsigned int v25; // edx
  unsigned int v26; // ecx
  char refreshed; // di
  bool v28; // al
  char v29; // r8
  char v30; // r8
  char v31; // bl
  char v32; // al
  unsigned int v33; // edx
  unsigned int v34; // r10d
  unsigned int v35; // eax
  unsigned int v36; // r9d
  struct _D3DDDI_RATIONAL v37; // [rsp+20h] [rbp-58h] BYREF
  struct _D3DDDI_RATIONAL v38; // [rsp+80h] [rbp+8h] BYREF

  v4 = 0;
  v5 = 120LL * a2;
  v9 = *(_QWORD *)(v5 + a1 + 16);
  if ( (*(_BYTE *)v9 & 1) == 0
    || (v4 = BmlCompareRegionsWithPivot(
               (struct _D3DKMDT_2DREGION *)(a3 + 84),
               (struct _D3DKMDT_2DREGION *)(a4 + 84),
               (struct _D3DKMDT_2DREGION *)(v9 + 44))) == 0 )
  {
    if ( (*(_DWORD *)v9 & 0x1000000) == 0 || IsUnspecifiedFrequency((const struct _D3DDDI_RATIONAL *)(v9 + 224)) )
    {
      goto LABEL_39;
    }
    refreshed = DMMVIDPNTARGETMODE::SupportVirtualRefreshRate(
                  (DMMVIDPNTARGETMODE *)a3,
                  (const struct _D3DDDI_RATIONAL *)(v9 + 224));
    v28 = DMMVIDPNTARGETMODE::SupportVirtualRefreshRate(
            (DMMVIDPNTARGETMODE *)a4,
            (const struct _D3DDDI_RATIONAL *)(v9 + 224));
    v29 = v28;
    if ( !refreshed && !v28 && *(_DWORD *)(v9 + 240) != 1 )
    {
      refreshed = DMMVIDPNTARGETMODE::SupportVirtualRefreshRate(
                    (DMMVIDPNTARGETMODE *)a3,
                    (const struct _D3DDDI_RATIONAL *)(v9 + 224));
      v29 = DMMVIDPNTARGETMODE::SupportVirtualRefreshRate(
              (DMMVIDPNTARGETMODE *)a4,
              (const struct _D3DDDI_RATIONAL *)(v9 + 224));
    }
    v4 = BmlCompareValues<bool>(refreshed, v29);
    if ( !v4
      && (refreshed
       || v30
       || (v4 = BmlCompareTargetModeWithVirtualRefreshRate(
                  (struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(a3 + 72),
                  (struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(a4 + 72),
                  *(_QWORD *)(v5 + a1 + 16))) == 0) )
    {
LABEL_39:
      if ( (*(_BYTE *)v9 & 2) == 0
        || !*(_DWORD *)(v9 + 56)
        || !*(_DWORD *)(v9 + 52)
        || IsUnspecifiedFrequency((const struct _D3DDDI_RATIONAL *)(a3 + 92))
        || IsUnspecifiedFrequency((const struct _D3DDDI_RATIONAL *)(a4 + 92)) )
      {
        goto LABEL_40;
      }
      v13 = *(struct _D3DDDI_RATIONAL *)(a3 + 92);
      v14 = *(_DWORD *)(a3 + 120);
      v38 = v13;
      if ( (v14 & 0x1F8) != 0 )
      {
        v38.Denominator = v13.Denominator * ((v14 >> 3) & 0x3F);
      }
      v15 = *(struct _D3DDDI_RATIONAL *)(a4 + 92);
      v16 = *(_DWORD *)(a4 + 120);
      v37 = v15;
      if ( (v16 & 0x1F8) != 0 )
      {
        v37.Denominator = v15.Denominator * ((v16 >> 3) & 0x3F);
      }
      v17 = DmmMapVSyncFromRationalToInteger(
              (const struct _D3DDDI_RATIONAL *)(v9 + 52),
              (enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING)((int)(v14 << 29) >> 29),
              0LL);
      v18 = DmmMapVSyncFromRationalToInteger(
              &v38,
              (enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING)((int)(*(_DWORD *)(a3 + 120) << 29) >> 29),
              0LL);
      v19 = DIFF<unsigned int>(v18, v17);
      v20 = DmmMapVSyncFromRationalToInteger(
              (const struct _D3DDDI_RATIONAL *)(v9 + 52),
              (enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING)((int)(*(_DWORD *)(a4 + 120) << 29) >> 29),
              0LL);
      v21 = DmmMapVSyncFromRationalToInteger(
              &v37,
              (enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING)((int)(*(_DWORD *)(a4 + 120) << 29) >> 29),
              0LL);
      v22 = DIFF<unsigned int>(v21, v20);
      v4 = BmlCompareValues<unsigned int>(v22, v19);
      if ( !v4 )
      {
        v23 = *(_DWORD *)(v9 + 80);
        if ( (v23 & 0x1F8) == 0
          || ((v24 = *(_DWORD *)(a3 + 120), v25 = (v23 >> 3) & 0x3F, (v24 & 0x1F8) != 0)
            ? (v26 = (v24 >> 3) & 0x3F)
            : (v26 = 1),
              DIFF<unsigned int>(v26, v25),
              v35 = DIFF<unsigned int>(v34, v33),
              (v4 = BmlCompareValues<unsigned int>(v35, v36)) == 0) )
        {
LABEL_40:
          if ( (*(_DWORD *)v9 & 0x1000000) != 0
            || (*(_DWORD *)(v5 + a1 + 128) & 1) == 0
            || (v31 = DMMVIDPNTARGETMODE::SupportVirtualRefreshRate((DMMVIDPNTARGETMODE *)a3),
                v32 = DMMVIDPNTARGETMODE::SupportVirtualRefreshRate((DMMVIDPNTARGETMODE *)a4),
                (v4 = BmlCompareValues<bool>(v31, v32)) == 0) )
          {
            if ( (*(_BYTE *)v9 & 8) != 0 )
            {
              DoesTargetModeSupportWireFormat = BmlDoesTargetModeSupportWireFormat(a3, *(_DWORD *)(v9 + 204));
              v11 = BmlDoesTargetModeSupportWireFormat(a4, *(_DWORD *)(v9 + 204));
              return (unsigned int)BmlCompareValues<bool>(DoesTargetModeSupportWireFormat, v11);
            }
          }
        }
      }
    }
  }
  return v4;
}
