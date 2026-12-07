/*
 * XREFs of DwmpCalculateColorizationColor
 * Callers:
 *     ?ApplyColorizationParameters@CDesktopManager@@QEAA_NPEAVCGlassColorizationParameters@@@Z
 * Callees:
 *     ??$max@M@@YAMMM@Z
 *     ?FloatColorChannelToByte@@YAEM@Z
 */

__int64 __fastcall DwmpCalculateColorizationColor(int *a1, int *a2)
{
  float v4; // xmm6_4
  float v5; // xmm7_4
  float v6; // xmm9_4
  float v7; // xmm2_4
  float v8; // xmm11_4
  float v9; // xmm8_4
  float v10; // xmm0_4
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx

  v4 = (float)*((unsigned __int8 *)a1 + 2) / 255.0;
  v5 = (float)*((unsigned __int8 *)a1 + 1) / 255.0;
  v6 = (float)*(unsigned __int8 *)a1 / 255.0;
  v7 = (float)a1[3] / 100.0;
  v8 = (float)a1[2] / 100.0;
  v9 = (float)((float)((float)((float)(v5 * 0.71520001) + (float)(v4 * 0.21259999)) + (float)(v6 * 0.0722)) * v7) * v8;
  v10 = max<float>((float)(1.0 - v7) - (float)((float)a1[4] / 100.0), 0.0);
  v11 = (unsigned __int8)FloatColorChannelToByte(v10) << 8;
  v12 = ((unsigned __int8)FloatColorChannelToByte((float)((float)((float)*((unsigned __int8 *)a1 + 6) / 255.0) * v9) + (float)(v4 * v8)) | v11) << 8;
  v13 = ((unsigned __int8)FloatColorChannelToByte((float)((float)((float)*((unsigned __int8 *)a1 + 5) / 255.0) * v9) + (float)(v5 * v8)) | v12) << 8;
  *a2 = (unsigned __int8)FloatColorChannelToByte((float)((float)((float)*((unsigned __int8 *)a1 + 4) / 255.0) * v9) + (float)(v6 * v8)) | v13;
  return 0LL;
}
