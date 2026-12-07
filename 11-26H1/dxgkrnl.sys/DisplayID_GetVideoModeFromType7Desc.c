/*
 * XREFs of ?DisplayID_GetVideoModeFromType7Desc@@YAJAEBU_DISPLAYID_DETAILED_TIMING_DESCRIPTOR@@AEAU_VideoModeDescriptor@@@Z
 * Callers:
 *     ?DisplayID_GetVideoModeDescriptors@@YAJAEBUDisplayIDObj@@AEAGPEAU_VideoModeDescriptor@@1G@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DisplayID_GetVideoModeFromType7Desc(
        const struct _DISPLAYID_DETAILED_TIMING_DESCRIPTOR *a1,
        struct _VideoModeDescriptor *a2)
{
  int v4; // r8d
  signed int v5; // r10d
  __int16 v6; // di
  __int16 v7; // bx
  __int16 v8; // r11
  __int16 v9; // r8
  __int16 v10; // ax
  __int16 v11; // cx
  unsigned __int16 v12; // r11
  unsigned __int16 v13; // r8
  int v14; // r14d
  int v15; // r11d
  int v16; // r8d
  int v17; // ecx
  int v18; // r8d
  unsigned int v19; // esi
  int v20; // eax
  int v21; // r11d
  ULONG v22; // ecx

  a2->VideoStandardType = 0;
  a2->TimingType = 4;
  v4 = *(unsigned __int8 *)a1 | (*(unsigned __int16 *)((char *)a1 + 1) << 8);
  v5 = 1000 * v4 + 1000;
  a2->PixelClockRate = v5;
  v6 = *((_WORD *)a1 + 2);
  a2->HorizontalActivePixels = v6 + 1;
  v7 = *((_WORD *)a1 + 6);
  a2->VerticalActivePixels = v7 + 1;
  if ( 1000 * v4 != -1000 && v6 != -1 && v7 != -1 )
  {
    v8 = *((_WORD *)a1 + 3);
    a2->HorizontalBlankingPixels = v8 + 1;
    v9 = *((_WORD *)a1 + 7);
    a2->VerticalBlankingPixels = v9 + 1;
    a2->HorizontalSyncOffset = (*((unsigned __int8 *)a1 + 8) | ((*((_BYTE *)a1 + 9) & 0x7F) << 8)) + 1;
    a2->VerticalSyncOffset = (*((unsigned __int8 *)a1 + 16) | ((*((_BYTE *)a1 + 17) & 0x7F) << 8)) + 1;
    a2->HorizontalSyncPulseWidth = *((_WORD *)a1 + 5) + 1;
    v10 = *((unsigned __int8 *)a1 + 18);
    v11 = *((unsigned __int8 *)a1 + 19);
    *(_DWORD *)&a2->HorizontalBorder = 0;
    a2->VerticalSyncPulseWidth = (v10 | (v11 << 8)) + 1;
    a2->IsInterlaced = (*((_BYTE *)a1 + 3) & 0x10) != 0;
    v12 = v6 + v8 + 2;
    LOBYTE(v10) = (*((_BYTE *)a1 + 3) >> 5) & 3;
    a2->SyncSignalType = 3;
    a2->StereoModeType = v10;
    a2->HorizontalPolarityType = !(*((_BYTE *)a1 + 9) >> 7);
    LOBYTE(v10) = !(*((_BYTE *)a1 + 17) >> 7);
    *(_WORD *)&a2->IsSerrationRequired = 514;
    a2->VerticalPolarityType = v10;
    a2->CompositePolarityType = 2;
    a2->HorizontalImageSize = *((_BYTE *)a1 + 3) >> 7;
    if ( v12 )
    {
      v13 = v7 + v9 + 2;
      if ( v13 )
      {
        v14 = v12;
        v15 = v12 * v13;
        v16 = -v5;
        if ( v5 >= 0 )
        {
          v16 = v5;
        }
        v17 = -v15;
        if ( v15 > 0 )
        {
          v17 = v15;
        }
        while ( v17 )
        {
          v16 %= v17;
          if ( !v16 )
          {
            goto LABEL_14;
          }
          v17 %= v16;
        }
        v17 = v16;
LABEL_14:
        v18 = v14;
        v19 = v5 / v17;
        a2->VerticalRefreshRateNumerator = v5 / v17;
        v20 = v15;
        v21 = v5;
        v22 = v20 / v17;
        a2->VerticalRefreshRateDenominator = v22;
        if ( v5 < 0 )
        {
          v21 = -v5;
        }
        while ( v18 )
        {
          v21 %= v18;
          if ( !v21 )
          {
            goto LABEL_20;
          }
          v18 %= v21;
        }
        v18 = v21;
LABEL_20:
        a2->HorizontalRefreshRateNumerator = v5 / v18;
        a2->HorizontalRefreshRateDenominator = v14 / v18;
        if ( v6 != 1919 )
        {
          return 0LL;
        }
        if ( v7 != 539 )
        {
          return 0LL;
        }
        if ( !a2->IsInterlaced )
        {
          return 0LL;
        }
        a2->VerticalActivePixels = 1080;
        if ( v19 / v22 != 30 )
        {
          return 0LL;
        }
        if ( v19 <= 0x7FFFFFFF )
        {
          a2->VerticalRefreshRateNumerator = 2 * v19;
          return 0LL;
        }
        if ( v22 >= 2 )
        {
          a2->VerticalRefreshRateDenominator = v22 >> 1;
          return 0LL;
        }
      }
    }
  }
  return 3223126025LL;
}
