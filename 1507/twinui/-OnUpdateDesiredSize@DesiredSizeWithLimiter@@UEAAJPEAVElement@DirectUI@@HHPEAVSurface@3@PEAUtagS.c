/*
 * XREFs of ?OnUpdateDesiredSize@DesiredSizeWithLimiter@@UEAAJPEAVElement@DirectUI@@HHPEAVSurface@3@PEAUtagSIZE@@@Z @ 0x180443080
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     floorf_0 @ 0x18014A216 (floorf_0.c)
 *     ?DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z @ 0x180546D98 (-DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesiredSizeWithLimiter::OnUpdateDesiredSize(
        DesiredSizeWithLimiter *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        unsigned int a4,
        struct DirectUI::Surface *a5,
        struct tagSIZE *a6)
{
  struct DirectUI::Layout *Layout; // rax
  struct tagSIZE *v11; // rax
  int v12; // r8d
  __int64 cx; // rcx
  const struct tagSIZE *MinSize; // rdi
  int v15; // ebx
  LONG v16; // r14d
  int ScaleFactorForPart; // eax
  float v18; // xmm0_4
  int v19; // ebx
  int v20; // eax
  float v21; // xmm0_4
  int v22; // eax
  int v23; // ebx
  LONG v24; // r14d
  int v25; // eax
  float v26; // xmm0_4
  LONG cy; // ecx
  int v28; // ebx
  int v29; // eax
  int v30; // eax
  LONG v31; // eax
  struct DirectUI::Value *v33; // [rsp+30h] [rbp-30h] BYREF
  struct DirectUI::Value *v34[2]; // [rsp+38h] [rbp-28h] BYREF
  struct tagRECT v35; // [rsp+48h] [rbp-18h] BYREF
  struct tagSIZE v36; // [rsp+90h] [rbp+30h] BYREF

  v34[1] = (struct DirectUI::Value *)-2LL;
  v34[0] = 0LL;
  Layout = DirectUI::Element::GetLayout(a2, v34);
  if ( Layout )
    v11 = (struct tagSIZE *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, struct tagSIZE *, struct DirectUI::Element *, _QWORD, unsigned int, struct DirectUI::Surface *))(*(_QWORD *)Layout + 8LL))(
                              Layout,
                              &v36,
                              a2,
                              a3,
                              a4,
                              a5);
  else
    v11 = (struct tagSIZE *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, struct tagSIZE *, _QWORD, _QWORD, struct DirectUI::Surface *))(*(_QWORD *)a2 + 120LL))(
                              a2,
                              &v36,
                              a3,
                              a4,
                              a5);
  v36 = *v11;
  v35 = 0LL;
  DUI_GetExtentToContentMargins(a2, &v35, v12);
  v33 = 0LL;
  MinSize = DirectUI::Element::GetMinSize(a2, &v33);
  v15 = *((_DWORD *)this + 4);
  if ( v15 >= 0 )
  {
    v16 = v35.left + v35.right;
    ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(cx, 0);
    v18 = floorf_0((float)((float)v15 * (float)((float)ScaleFactorForPart / 100.0)) + 0.5);
    cx = (unsigned int)v36.cx;
    if ( v36.cx >= (int)v18 - v16 )
    {
      v19 = *((_DWORD *)this + 4);
      v20 = CLauncherSettings::GetScaleFactorForPart((unsigned int)v36.cx, 0);
      v21 = floorf_0((float)((float)v19 * (float)((float)v20 / 100.0)) + 0.5);
      cx = (unsigned int)((int)v21 - v16);
      v36.cx = (int)v21 - v16;
    }
    if ( MinSize->cx > 0 )
    {
      v22 = MinSize->cx - v16;
      if ( (int)cx <= v22 )
        cx = (unsigned int)v22;
      v36.cx = cx;
    }
  }
  v23 = *((_DWORD *)this + 5);
  if ( v23 >= 0 )
  {
    v24 = v35.top + v35.bottom;
    v25 = CLauncherSettings::GetScaleFactorForPart(cx, 0);
    v26 = floorf_0((float)((float)v23 * (float)((float)v25 / 100.0)) + 0.5);
    cy = v36.cy;
    if ( v36.cy >= (int)v26 - v24 )
    {
      v28 = *((_DWORD *)this + 5);
      v29 = CLauncherSettings::GetScaleFactorForPart((unsigned int)v36.cy, 0);
      cy = (int)floorf_0((float)((float)v28 * (float)((float)v29 / 100.0)) + 0.5) - v24;
      v36.cy = cy;
    }
    v30 = MinSize->cy;
    if ( v30 > 0 )
    {
      v31 = v30 - v24;
      if ( cy <= v31 )
        cy = v31;
      v36.cy = cy;
    }
  }
  *a6 = v36;
  CValuePtr::Release(&v33);
  CValuePtr::Release(v34);
  return 0LL;
}
