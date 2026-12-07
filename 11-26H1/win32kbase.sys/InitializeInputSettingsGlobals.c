/*
 * XREFs of ?InitializeInputSettingsGlobals@@YAJXZ
 * Callers:
 *     ?InitializeInputGlobals@@YAJXZ
 * Callees:
 *     memmove
 */

__int64 __fastcall InitializeInputSettingsGlobals(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int64 result; // rax
  __int128 v6; // xmm1
  __int128 Src_8; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v8; // [rsp+38h] [rbp-D0h]
  __int128 v9; // [rsp+48h] [rbp-C0h]
  const wchar_t *v10; // [rsp+58h] [rbp-B0h]
  __int64 v11; // [rsp+60h] [rbp-A8h]
  const wchar_t *v12; // [rsp+68h] [rbp-A0h]
  __int64 v13; // [rsp+70h] [rbp-98h]
  const wchar_t *v14; // [rsp+78h] [rbp-90h]
  int v15; // [rsp+80h] [rbp-88h]
  int v16; // [rsp+84h] [rbp-84h]
  const wchar_t *v17; // [rsp+88h] [rbp-80h]
  int v18; // [rsp+90h] [rbp-78h]
  int v19; // [rsp+94h] [rbp-74h]
  const wchar_t *v20; // [rsp+98h] [rbp-70h]
  __int64 v21; // [rsp+A0h] [rbp-68h]
  const wchar_t *v22; // [rsp+A8h] [rbp-60h]
  int v23; // [rsp+B0h] [rbp-58h]
  int v24; // [rsp+B4h] [rbp-54h]
  const wchar_t *v25; // [rsp+B8h] [rbp-50h]
  int v26; // [rsp+C0h] [rbp-48h]
  int v27; // [rsp+C4h] [rbp-44h]
  const wchar_t *v28; // [rsp+C8h] [rbp-40h]
  const wchar_t *v29; // [rsp+D0h] [rbp-38h]
  const wchar_t *v30; // [rsp+D8h] [rbp-30h]
  unsigned __int64 v31; // [rsp+E0h] [rbp-28h]
  const wchar_t *v32; // [rsp+E8h] [rbp-20h]
  int v33; // [rsp+F0h] [rbp-18h]
  int v34; // [rsp+F4h] [rbp-14h]
  const wchar_t *v35; // [rsp+F8h] [rbp-10h]
  __int64 v36; // [rsp+100h] [rbp-8h]
  const wchar_t *v37; // [rsp+108h] [rbp+0h]
  __int64 v38; // [rsp+110h] [rbp+8h]
  const wchar_t *v39; // [rsp+118h] [rbp+10h]
  __int64 v40; // [rsp+120h] [rbp+18h]
  const wchar_t *v41; // [rsp+128h] [rbp+20h]
  int v42; // [rsp+130h] [rbp+28h]
  int v43; // [rsp+134h] [rbp+2Ch]
  const wchar_t *v44; // [rsp+138h] [rbp+30h]
  int v45; // [rsp+140h] [rbp+38h]
  int v46; // [rsp+144h] [rbp+3Ch]
  const wchar_t *v47; // [rsp+148h] [rbp+40h]
  int v48; // [rsp+150h] [rbp+48h]
  int v49; // [rsp+154h] [rbp+4Ch]
  const wchar_t *v50; // [rsp+158h] [rbp+50h]
  int v51; // [rsp+160h] [rbp+58h]
  int v52; // [rsp+164h] [rbp+5Ch]
  const wchar_t *v53; // [rsp+168h] [rbp+60h]
  int v54; // [rsp+170h] [rbp+68h]
  int v55; // [rsp+174h] [rbp+6Ch]
  const wchar_t *v56; // [rsp+178h] [rbp+70h]
  int v57; // [rsp+180h] [rbp+78h]
  int v58; // [rsp+184h] [rbp+7Ch]
  __int128 v59; // [rsp+188h] [rbp+80h]

  *((_QWORD *)&Src_8 + 1) = 0LL;
  v29 = 0LL;
  v2 = W32GetUserSessionState(a1, a2) + 18432;
  v31 = 0LL;
  *((_QWORD *)&v8 + 1) = 0x100000001LL;
  *(_QWORD *)&Src_8 = L"PanningDisabled";
  *(_QWORD *)&v8 = L"Inertia";
  *(_QWORD *)&v9 = L"Bouncing";
  v10 = L"Friction";
  v12 = L"TouchModeN_DtapDist";
  v14 = L"TouchModeN_DtapTime";
  v17 = L"TouchGate";
  v20 = L"TouchModeN_HoldTime_Animation";
  v22 = L"TouchModeN_HoldTime_BeforeAnimation";
  v25 = L"TouchMode_hold";
  v28 = L"Mobile_Inertia_Enabled";
  v30 = L"Minimum_Velocity";
  v32 = L"Thumb_Flick_Enabled";
  v35 = L"Left_Edgy_Enabled";
  v37 = L"Right_Edgy_Enabled";
  v39 = L"DualPressAndHold_Enabled";
  *((_QWORD *)&v9 + 1) = 0x100000001LL;
  v11 = 0x3200000032LL;
  v13 = 0x3200000032LL;
  v15 = 50;
  v16 = 50;
  v18 = 1;
  v19 = 1;
  v21 = 0x3200000032LL;
  v23 = 50;
  v24 = 50;
  v26 = 1;
  v27 = 1;
  v33 = 1;
  v34 = 1;
  v36 = 0x100000001LL;
  v38 = 0x100000001LL;
  v40 = 0x100000001LL;
  memmove((void *)v2, &Src_8, 0x100uLL);
  *(_QWORD *)(v2 + 264) = v2;
  *(_QWORD *)(v2 + 272) = L"MultiTouchEnabled";
  *(_DWORD *)(v2 + 280) = 1;
  *(_DWORD *)(v2 + 284) = 1;
  *(_QWORD *)(v2 + 296) = v2 + 272;
  *(_QWORD *)&Src_8 = L"AAPThreshold";
  *((_QWORD *)&Src_8 + 1) = 0x200000002LL;
  *(_QWORD *)&v8 = L"CursorSpeed";
  *((_QWORD *)&v8 + 1) = 0xA0000000ALL;
  *(_QWORD *)&v9 = L"FeedbackIntensity";
  v10 = L"ClickForceSensitivity";
  v12 = L"LeaveOnWithMouse";
  v14 = L"FeedbackEnabled";
  v17 = L"TapsEnabled";
  v20 = L"TapAndDrag";
  v22 = L"TwoFingerTapEnabled";
  v25 = L"RightClickZoneEnabled";
  v28 = L"HonorMouseAccelSetting";
  v30 = L"PanEnabled";
  v32 = L"ZoomEnabled";
  v35 = L"ScrollDirection";
  v37 = L"RightClickZoneWidth";
  v39 = L"RightClickZoneHeight";
  v41 = L"EdgeAutoPanningEnabled";
  v44 = L"BoostedPanningEnabled";
  v47 = L"PanSensitivity";
  v50 = L"ZoomSensitivity";
  v53 = L"SingleFingerPanningMode";
  v56 = L"PressureAutoPanningEnabled";
  *((_QWORD *)&v9 + 1) = 0x3200000032LL;
  v11 = 0x3200000032LL;
  v13 = 0x100000001LL;
  v15 = 1;
  v16 = 1;
  v18 = 1;
  v19 = 1;
  v21 = 0x100000001LL;
  v23 = 1;
  v24 = 1;
  v26 = 1;
  v27 = 1;
  v29 = 0LL;
  v31 = 0x100000001LL;
  v33 = 1;
  v34 = 1;
  v36 = 0LL;
  v38 = 0LL;
  v40 = 0LL;
  v42 = 1;
  v43 = 1;
  v45 = 1;
  v46 = 1;
  v48 = 50;
  v49 = 50;
  v51 = 50;
  v52 = 50;
  v54 = 2;
  v55 = 2;
  v57 = 1;
  v58 = 1;
  memmove((void *)(v2 + 304), &Src_8, 0x160uLL);
  *(_QWORD *)(v2 + 664) = v2 + 304;
  *((_QWORD *)&v9 + 1) = 0x12C0000012CLL;
  *(_QWORD *)&Src_8 = L"Splash";
  *(_QWORD *)&v8 = L"DblDist";
  v13 = 0x12C0000012CLL;
  *(_QWORD *)&v9 = L"DblTime";
  v10 = L"TapTime";
  *((_QWORD *)&Src_8 + 1) = 0x3200000032LL;
  v11 = 0x6400000064LL;
  v12 = L"WaitTime";
  v14 = L"HoldTime";
  v15 = 2300;
  v16 = 2300;
  v17 = L"FlickMode";
  v20 = L"FlickTolerance";
  v22 = L"LeftEdgyEnabled";
  v25 = L"RightEdgyEnabled";
  *((_QWORD *)&v8 + 1) = 0x3200000032LL;
  v18 = 1;
  v19 = 1;
  v21 = 0x3200000032LL;
  v23 = 1;
  v24 = 1;
  v26 = 1;
  v27 = 1;
  memmove((void *)(v2 + 800), &Src_8, 0xA0uLL);
  *(_QWORD *)(v2 + 968) = v2 + 800;
  *(_QWORD *)&Src_8 = L"Left";
  *((_QWORD *)&Src_8 + 1) = 0x4846455758C33841LL;
  *((_QWORD *)&v8 + 1) = L"UpLeft";
  v10 = L"Up";
  v13 = (__int64)L"UpRight";
  *(_QWORD *)&v8 = 0x9F7145B888BB26B8uLL;
  *(_QWORD *)&v9 = 0x47F38E42CEFA51BCLL;
  *((_QWORD *)&v9 + 1) = 0xEBDFECA56A8CB1ACuLL;
  v11 = 0x450285124653D974LL;
  v12 = (const wchar_t *)0x8090833CF6D41AA0LL;
  v14 = (const wchar_t *)0x47F38E42CEFA51BCLL;
  v15 = 1787605420;
  v16 = -337646427;
  v22 = (const wchar_t *)0x47F38E42CEFA51BCLL;
  v17 = L"Right";
  v30 = (const wchar_t *)0x47F38E42CEFA51BCLL;
  v21 = (__int64)L"DownRight";
  v18 = -1033389858;
  v25 = L"Down";
  v19 = 1336411790;
  v29 = L"DownLeft";
  v20 = (const wchar_t *)0x4E301EF93B324FABLL;
  v23 = 1787605420;
  v24 = -337646427;
  v26 = 1142583377;
  v27 = 1129805542;
  v28 = (const wchar_t *)0xF7C82D37F0853D9BLL;
  v31 = 0xEBDFECA56A8CB1ACuLL;
  memmove((void *)(v2 + 976), &Src_8, 0xC0uLL);
  *(_QWORD *)(v2 + 1176) = v2 + 976;
  *((_QWORD *)&Src_8 + 1) = 0x800000008LL;
  *(_QWORD *)&Src_8 = L"Latency";
  *(_QWORD *)&v8 = L"SampleTime";
  *((_QWORD *)&v8 + 1) = 0x800000008LL;
  *(_QWORD *)&v9 = L"UseHWTimeStamp";
  v3 = v8;
  DWORD2(v9) = 1;
  *(_OWORD *)(v2 + 1184) = Src_8;
  HIDWORD(v9) = 1;
  v4 = v9;
  *((_QWORD *)&Src_8 + 1) = 0LL;
  *(_OWORD *)(v2 + 1200) = v3;
  DWORD2(v8) = 1;
  *(_OWORD *)(v2 + 1216) = v4;
  *(_QWORD *)(v2 + 1240) = v2 + 1184;
  *(_QWORD *)&Src_8 = L"SguiMode";
  *(_QWORD *)&v8 = L"HoldMode";
  *(_QWORD *)&v9 = L"MouseInputResolutionX";
  v10 = L"MouseInputResolutionY";
  v12 = L"MouseInputFrequency";
  v14 = L"EraseEnable";
  v17 = L"RightMaskEnable";
  HIDWORD(v8) = 1;
  *((_QWORD *)&v9 + 1) = 0LL;
  v11 = 0LL;
  v13 = 0LL;
  v15 = 1;
  v16 = 1;
  v18 = 1;
  v19 = 1;
  memmove((void *)(v2 + 672), &Src_8, 0x70uLL);
  *(_QWORD *)(v2 + 792) = v2 + 672;
  *(_QWORD *)&v59 = L"Color";
  *((_QWORD *)&v59 + 1) = 0x8000000080000000uLL;
  *(_OWORD *)(v2 + 1248) = v59;
  *(_QWORD *)(v2 + 1272) = v2 + 1248;
  result = 0LL;
  *(_DWORD *)(v2 + 1336) = 16;
  *(_DWORD *)(v2 + 1340) = 8;
  *(_DWORD *)(v2 + 1344) = 8;
  *(_QWORD *)(v2 + 1348) = 1LL;
  *(_QWORD *)(v2 + 1356) = 105LL;
  *(_QWORD *)(v2 + 1364) = 8229LL;
  *(_QWORD *)(v2 + 1372) = 175LL;
  *(_QWORD *)(v2 + 1380) = 33LL;
  *(__m128i *)(v2 + 1280) = _mm_load_si128((const __m128i *)&_xmm);
  *((_QWORD *)&v8 + 1) = 1LL;
  *(double *)&v9 = DOUBLE_0_5;
  *(double *)&v8 = DOUBLE_0_5;
  v10 = *(const wchar_t **)&DOUBLE_0_5;
  *((_QWORD *)&v9 + 1) = 1LL;
  v6 = v9;
  *(_OWORD *)(v2 + 1296) = v8;
  *(_QWORD *)&v4 = v10;
  *(_OWORD *)(v2 + 1312) = v6;
  *(_QWORD *)(v2 + 1328) = v4;
  return result;
}
