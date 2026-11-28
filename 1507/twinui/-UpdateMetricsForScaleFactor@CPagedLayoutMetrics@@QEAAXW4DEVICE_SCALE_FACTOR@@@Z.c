/*
 * XREFs of ?UpdateMetricsForScaleFactor@CPagedLayoutMetrics@@QEAAXW4DEVICE_SCALE_FACTOR@@@Z @ 0x180418984
 * Callers:
 *     ?_UpdateAtlasHints@CPickerController@@AEAAXXZ @ 0x18041F2C8 (-_UpdateAtlasHints@CPickerController@@AEAAXXZ.c)
 *     ??0CPagedFileLayout@@QEAA@W4TOUCHVIEW_VIEW_MODE@@W4GRID_LAYOUT_DIRECTION@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180597F30 (--0CPagedFileLayout@@QEAA@W4TOUCHVIEW_VIEW_MODE@@W4GRID_LAYOUT_DIRECTION@@W4DEVICE_SCALE_FACTOR@.c)
 *     ?SetScaleFactor@CPagedFileLayout@@UEAAXW4DEVICE_SCALE_FACTOR@@@Z @ 0x180599120 (-SetScaleFactor@CPagedFileLayout@@UEAAXW4DEVICE_SCALE_FACTOR@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPagedLayoutMetrics::UpdateMetricsForScaleFactor(CPagedLayoutMetrics *this, int a2)
{
  char v2; // r14
  int *v3; // rdi
  int v4; // esi
  int v7; // eax
  bool v8; // zf

  v2 = 0;
  v3 = (int *)&unk_18069B444;
  v4 = 0;
  do
  {
    if ( (unsigned __int64)v4 >= 8 )
      break;
    if ( *(v3 - 1) == *((_DWORD *)this + 10) )
    {
      v2 = 1;
      *(_DWORD *)this = MulDiv(*v3, a2, 100);
      *((_DWORD *)this + 1) = MulDiv(v3[1], a2, 100);
      *((_DWORD *)this + 2) = MulDiv(v3[2], a2, 100);
      *((_DWORD *)this + 3) = MulDiv(v3[3], a2, 100);
      *((_DWORD *)this + 4) = MulDiv(v3[4], a2, 100);
      *((_DWORD *)this + 5) = MulDiv(v3[5], a2, 100);
      *((_DWORD *)this + 6) = MulDiv(v3[6], a2, 100);
      *((_DWORD *)this + 7) = MulDiv(v3[7], a2, 100);
      *((_DWORD *)this + 8) = MulDiv(v3[8], a2, 100);
      v7 = MulDiv(v3[9], a2, 100);
      v8 = *((_DWORD *)this + 10) == 1;
      *((_DWORD *)this + 9) = v7;
      if ( v8 && a2 == 140 )
      {
        ++*(_DWORD *)this;
        ++*((_DWORD *)this + 1);
      }
    }
    ++v4;
    v3 += 11;
  }
  while ( !v2 );
}
