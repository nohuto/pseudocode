/*
 * XREFs of ?ModeFromDetailedTimingBlock@EDID_MODES@MonDescParser@@QEAAJAEAVEDID_PARSER_DETAILED_TIMING@2@PEAU_VideoModeDescriptor@@@Z
 * Callers:
 *     ?ObtainSupportedModes@EDID_MODES@MonDescParser@@QEAAJPEAG0PEAU_VideoModeDescriptor@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall MonDescParser::EDID_MODES::ModeFromDetailedTimingBlock(
        MonDescParser::EDID_MODES *this,
        struct MonDescParser::EDID_PARSER_DETAILED_TIMING *a2,
        struct _VideoModeDescriptor *a3)
{
  int v3; // r9d
  USHORT v4; // bx
  USHORT v5; // r11
  USHORT v6; // di
  USHORT v7; // r9
  char v8; // r12
  unsigned __int8 v9; // al
  UCHAR v10; // al
  unsigned __int16 v11; // di
  unsigned __int16 v12; // r9
  signed int PixelClockRate; // esi
  signed int v14; // r15d
  ULONG v15; // ebp
  signed int v16; // ecx
  int v17; // edi
  int i; // r9d
  signed int v19; // ecx
  unsigned int v20; // r14d
  int v21; // eax
  signed int v22; // edi
  ULONG v23; // r9d
  ULONG v24; // eax
  int SyncSignalType; // ecx
  int v26; // ecx
  int v27; // ecx

  a3->VideoStandardType = 0;
  a3->Origin = *((_BYTE *)this + 8);
  a3->TimingType = 4;
  v3 = **(unsigned __int16 **)a2;
  a3->PixelClockRate = 10000 * v3;
  v4 = *(unsigned __int8 *)(*(_QWORD *)a2 + 2LL) | (*(_BYTE *)(*(_QWORD *)a2 + 4LL) >> 4 << 8);
  a3->HorizontalActivePixels = v4;
  v5 = *(unsigned __int8 *)(*(_QWORD *)a2 + 5LL) | (*(_BYTE *)(*(_QWORD *)a2 + 7LL) >> 4 << 8);
  a3->VerticalActivePixels = v5;
  if ( v3 && v4 >= 0x64u && v5 >= 0x64u )
  {
    v6 = *(unsigned __int8 *)(*(_QWORD *)a2 + 3LL) | ((*(_BYTE *)(*(_QWORD *)a2 + 4LL) & 0xF) << 8);
    a3->HorizontalBlankingPixels = v6;
    v7 = *(unsigned __int8 *)(*(_QWORD *)a2 + 6LL) | ((*(_BYTE *)(*(_QWORD *)a2 + 7LL) & 0xF) << 8);
    a3->VerticalBlankingPixels = v7;
    a3->HorizontalSyncOffset = *(unsigned __int8 *)(*(_QWORD *)a2 + 8LL) | (*(_BYTE *)(*(_QWORD *)a2 + 11LL) >> 6 << 8);
    a3->VerticalSyncOffset = (*(_BYTE *)(*(_QWORD *)a2 + 10LL) >> 4) | (16
                                                                      * ((*(_BYTE *)(*(_QWORD *)a2 + 11LL) >> 2) & 3));
    a3->HorizontalSyncPulseWidth = *(unsigned __int8 *)(*(_QWORD *)a2 + 9LL) | (((*(_BYTE *)(*(_QWORD *)a2 + 11LL) >> 4) & 3) << 8);
    a3->VerticalSyncPulseWidth = *(_BYTE *)(*(_QWORD *)a2 + 10LL) & 0xF | (16 * (*(_BYTE *)(*(_QWORD *)a2 + 11LL) & 3));
    a3->HorizontalImageSize = *(unsigned __int8 *)(*(_QWORD *)a2 + 12LL) | (*(_BYTE *)(*(_QWORD *)a2 + 14LL) >> 4 << 8);
    a3->VerticalImageSize = *(unsigned __int8 *)(*(_QWORD *)a2 + 13LL) | ((*(_BYTE *)(*(_QWORD *)a2 + 14LL) & 0xF) << 8);
    a3->HorizontalBorder = *(unsigned __int8 *)(*(_QWORD *)a2 + 15LL);
    a3->VerticalBorder = *(unsigned __int8 *)(*(_QWORD *)a2 + 16LL);
    v8 = *(_BYTE *)(*(_QWORD *)a2 + 17LL);
    a3->IsInterlaced = (unsigned __int8)v8 >> 7;
    v9 = *(_BYTE *)(*(_QWORD *)a2 + 17LL) & 1 | (2 * ((*(_BYTE *)(*(_QWORD *)a2 + 17LL) >> 5) & 3));
    v10 = v9 < 2u ? 0 : v9 - 1;
    a3->StereoModeType = v10;
    v11 = v4 + v6;
    a3->SyncSignalType = (*(_BYTE *)(*(_QWORD *)a2 + 17LL) >> 3) & 3;
    if ( v11 )
    {
      v12 = v5 + v7;
      if ( v12 )
      {
        PixelClockRate = a3->PixelClockRate;
        v14 = v11;
        v15 = -a3->PixelClockRate;
        v16 = v15;
        v17 = v11 * v12;
        if ( (a3->PixelClockRate & 0x80000000) == 0 )
        {
          v16 = a3->PixelClockRate;
        }
        for ( i = v17; i; i %= v16 )
        {
          v16 %= i;
          if ( !v16 )
          {
            goto LABEL_16;
          }
        }
        i = v16;
LABEL_16:
        v19 = v14;
        v20 = PixelClockRate / i;
        a3->VerticalRefreshRateNumerator = PixelClockRate / i;
        v21 = v17;
        v22 = PixelClockRate;
        v23 = v21 / i;
        a3->VerticalRefreshRateDenominator = v23;
        if ( PixelClockRate < 0 )
        {
          v22 = v15;
        }
        while ( v19 )
        {
          v22 %= v19;
          if ( !v22 )
          {
            goto LABEL_22;
          }
          v19 %= v22;
        }
        v19 = v22;
LABEL_22:
        *(_DWORD *)&a3->IsSerrationRequired = 33686018;
        a3->HorizontalPolarityType = 2;
        a3->HorizontalRefreshRateNumerator = PixelClockRate / v19;
        v24 = v14 / v19;
        SyncSignalType = a3->SyncSignalType;
        a3->HorizontalRefreshRateDenominator = v24;
        if ( SyncSignalType && (v26 = SyncSignalType - 1) != 0 )
        {
          v27 = v26 - 1;
          if ( v27 )
          {
            if ( v27 == 1 )
            {
              a3->HorizontalPolarityType = (*(_BYTE *)(*(_QWORD *)a2 + 17LL) & 2) == 0;
              a3->VerticalPolarityType = (*(_BYTE *)(*(_QWORD *)a2 + 17LL) & 4) == 0;
            }
          }
          else
          {
            a3->IsSyncOnRGB = (*(_BYTE *)(*(_QWORD *)a2 + 17LL) & 2) == 0;
            a3->CompositePolarityType = (*(_BYTE *)(*(_QWORD *)a2 + 17LL) & 4) == 0;
          }
        }
        else
        {
          a3->IsSyncOnRGB = (*(_BYTE *)(*(_QWORD *)a2 + 17LL) & 2) == 0;
          a3->IsSerrationRequired = (*(_BYTE *)(*(_QWORD *)a2 + 17LL) & 4) == 0;
        }
        if ( v4 != 1920 )
        {
          return 0LL;
        }
        if ( v5 != 540 )
        {
          return 0LL;
        }
        if ( v8 >= 0 )
        {
          return 0LL;
        }
        a3->VerticalActivePixels = 1080;
        if ( v20 / v23 != 30 )
        {
          return 0LL;
        }
        if ( v20 <= 0x7FFFFFFF )
        {
          a3->VerticalRefreshRateNumerator = 2 * v20;
          return 0LL;
        }
        if ( v23 >= 2 )
        {
          a3->VerticalRefreshRateDenominator = v23 >> 1;
          return 0LL;
        }
      }
    }
  }
  return 3223126025LL;
}
