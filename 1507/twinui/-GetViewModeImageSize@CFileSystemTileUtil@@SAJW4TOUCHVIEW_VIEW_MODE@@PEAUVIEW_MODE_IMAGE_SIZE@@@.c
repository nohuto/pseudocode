/*
 * XREFs of ?GetViewModeImageSize@CFileSystemTileUtil@@SAJW4TOUCHVIEW_VIEW_MODE@@PEAUVIEW_MODE_IMAGE_SIZE@@@Z @ 0x18057B52C
 * Callers:
 *     ?_SetImageSize@CFileSystemTileHost@@AEAAJPEAUIImageServices@@@Z @ 0x1802A7E60 (-_SetImageSize@CFileSystemTileHost@@AEAAJPEAUIImageServices@@@Z.c)
 *     ?SetViewMode@CFileSystemElement@@QEAAXW4TOUCHVIEW_VIEW_MODE@@@Z @ 0x1803672E0 (-SetViewMode@CFileSystemElement@@QEAAXW4TOUCHVIEW_VIEW_MODE@@@Z.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 */

__int64 __fastcall CFileSystemTileUtil::GetViewModeImageSize(unsigned int a1, int *a2)
{
  __int64 v2; // rsi
  unsigned int v4; // edi
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int ScaleFactorForPart; // eax
  int v10; // esi
  int v11; // eax
  int v12; // ecx
  int v13; // eax
  int v14; // ecx

  v2 = (int)a1;
  if ( a1 > 8 )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    v4 = 0;
    if ( (dword_180732404 & 1) == 0 )
    {
      dword_180732404 |= 1u;
      v5 = MulDiv(190, 48, 190);
      dword_18072E450 = 2;
      dword_18072E44C = v5;
      dword_18072E454 = 40;
      dword_18072E458 = 40;
      v6 = MulDiv(40, 32, 40);
      dword_18072E460 = 3;
      dword_18072E45C = v6;
      dword_18072E464 = 64;
      dword_18072E494 = 64;
      dword_18072E468 = 44;
      dword_18072E498 = 44;
      dword_18072E46C = 32;
      dword_18072E470 = 4;
      dword_18072E474 = 40;
      dword_18072E478 = 40;
      dword_18072E47C = 32;
      dword_18072E480 = 5;
      dword_18072E484 = 40;
      qword_18072E488 = 40LL;
      dword_18072E490 = 6;
      dword_18072E49C = 32;
      dword_18072E4A0 = 7;
      dword_18072E4A4 = 40;
      dword_18072E4A8 = 40;
      v7 = MulDiv(40, 32, 40);
      dword_18072E4B0 = 8;
      dword_18072E4AC = v7;
      dword_18072E4B4 = 40;
      dword_18072E4B8 = 40;
      dword_18072E4BC = MulDiv(40, 32, 40);
    }
    v8 = *((_DWORD *)&unk_18072E434 + 4 * v2 + 2);
    *(_QWORD *)a2 = *((_QWORD *)&unk_18072E434 + 2 * v2);
    a2[2] = v8;
    ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart((__int64)&unk_18072E434, 0);
    v10 = ScaleFactorForPart;
    if ( ScaleFactorForPart )
    {
      v11 = MulDiv(*a2, ScaleFactorForPart, 100);
      v12 = a2[1];
      *a2 = v11;
      v13 = MulDiv(v12, v10, 100);
      v14 = a2[2];
      a2[1] = v13;
      a2[2] = MulDiv(v14, v10, 100);
    }
  }
  return v4;
}
