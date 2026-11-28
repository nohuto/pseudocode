/*
 * XREFs of ?_UpdateAtlasHints@CPickerController@@AEAAXXZ @ 0x18041F2C8
 * Callers:
 *     ?_CreateDUITree@CPickerController@@AEAAJXZ @ 0x180419A18 (-_CreateDUITree@CPickerController@@AEAAJXZ.c)
 *     ?v_WndProc@CPickerController@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180420CA0 (-v_WndProc@CPickerController@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ceilf_0 @ 0x18014A1FE (ceilf_0.c)
 *     ?UpdateMetricsForScaleFactor@CPagedLayoutMetrics@@QEAAXW4DEVICE_SCALE_FACTOR@@@Z @ 0x180418984 (-UpdateMetricsForScaleFactor@CPagedLayoutMetrics@@QEAAXW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?CalculateAtlasSize@@YA?AUtagSIZE@@PEAUtagRECT@@0PEAU1@@Z @ 0x1805784E4 (-CalculateAtlasSize@@YA-AUtagSIZE@@PEAUtagRECT@@0PEAU1@@Z.c)
 */

void __fastcall CPickerController::_UpdateAtlasHints(CPickerController *this)
{
  char *v1; // rdi
  __int64 v2; // rax
  __int64 v3; // rcx
  int ScaleFactorForPart; // eax
  int v5; // ebx
  LONG v6; // eax
  LONG v7; // eax
  int v8; // [rsp+30h] [rbp-19h] BYREF
  struct tagSIZE v9; // [rsp+38h] [rbp-11h] BYREF
  struct tagSIZE v10; // [rsp+40h] [rbp-9h] BYREF
  __int64 v11; // [rsp+48h] [rbp-1h] BYREF
  int v12; // [rsp+50h] [rbp+7h]
  int v13; // [rsp+54h] [rbp+Bh]
  int v14; // [rsp+68h] [rbp+1Fh]
  int v15; // [rsp+6Ch] [rbp+23h]
  int v16; // [rsp+70h] [rbp+27h]
  struct tagRECT v17; // [rsp+78h] [rbp+2Fh] BYREF
  __int128 v18; // [rsp+88h] [rbp+3Fh] BYREF

  v1 = (char *)this + 56;
  v2 = *((_QWORD *)this + 7);
  v18 = 0LL;
  if ( (*(int (__fastcall **)(char *, int *))(v2 + 32))((char *)this + 56, &v8) >= 0
    && (*(int (__fastcall **)(char *, __int128 *))(*(_QWORD *)v1 + 48LL))(v1, &v18) >= 0 )
  {
    ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v3, 0);
    v16 = v8;
    CPagedLayoutMetrics::UpdateMetricsForScaleFactor((CPagedLayoutMetrics *)&v11, ScaleFactorForPart);
    v17.left = 0;
    v17.top = 0;
    v5 = HIDWORD(v11) + 2;
    *(_QWORD *)&v17.right = v11;
    v6 = (int)ceilf_0((float)(DWORD2(v18) - v18) / (float)(v11 + v12));
    if ( v6 < 1 )
      v6 = 1;
    v9.cx = v6;
    v7 = (HIDWORD(v18) - DWORD1(v18) - v15 - v14) / (unsigned int)(v5 + v13);
    if ( !v7 )
      v7 = 1;
    v9.cy = v7;
    v10 = CalculateAtlasSize(&v17, 0LL, &v9);
    SetAtlasingHints(&v10, &v17, 0LL, 0LL, 0LL, 0LL);
  }
}
