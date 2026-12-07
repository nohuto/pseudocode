/*
 * XREFs of ?ModesFromEstablishedTimings@EDID_MODES@MonDescParser@@QEAAJ_KPEAU_VideoModeDescriptor@@@Z
 * Callers:
 *     ?ObtainSupportedModes@EDID_MODES@MonDescParser@@QEAAJPEAG0PEAU_VideoModeDescriptor@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall MonDescParser::EDID_MODES::ModesFromEstablishedTimings(
        MonDescParser::EDID_MODES *this,
        unsigned __int64 a2,
        struct _VideoModeDescriptor *a3)
{
  unsigned __int16 v4; // bx
  unsigned __int16 v5; // di
  unsigned __int8 *v8; // r10
  USHORT v9; // bp
  USHORT v10; // r15
  unsigned int v11; // r8d
  unsigned int v12; // r9d
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  bool v17; // cf

  v4 = 0;
  v5 = 0;
  v8 = **(unsigned __int8 ***)this;
  v9 = v8[21];
  v10 = v8[22];
  v11 = (v8[37] >> 7) | (2 * (v8[36] | (v8[35] << 8)));
  if ( v11 )
  {
    do
    {
      if ( v4 >= a2 )
      {
        break;
      }
      v12 = v11;
      if ( (v11 & 1) != 0 )
      {
        v13 = v4;
        v14 = 56LL * v5;
        ++v4;
        v15 = *(_OWORD *)((char *)&unk_1400CE040 + v14 + 16);
        *(_OWORD *)&a3[v13].PixelClockRate = *(_OWORD *)((char *)&unk_1400CE040 + v14);
        v16 = *(_OWORD *)((char *)&unk_1400CE040 + v14 + 32);
        *(_OWORD *)&a3[v13].HorizontalRefreshRateDenominator = v15;
        *(_QWORD *)&v15 = *(_QWORD *)((char *)&unk_1400CE040 + v14 + 48);
        *(_OWORD *)&a3[v13].HorizontalSyncPulseWidth = v16;
        *(_QWORD *)&a3[v13].IsSyncOnRGB = v15;
        a3[v13].HorizontalImageSize = v9;
        a3[v13].VerticalImageSize = v10;
        a3[v13].Origin = *((_BYTE *)this + 8);
      }
      ++v5;
      v11 >>= 1;
    }
    while ( v12 >= 2 );
  }
  if ( v11 )
  {
    v17 = v4 < a2;
    if ( v4 == a2 )
    {
      return 3221225507LL;
    }
  }
  else
  {
    v17 = v4 < a2;
  }
  return v17 ? 0xC01D0008 : 0;
}
