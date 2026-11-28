/*
 * XREFs of ?GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x180414AE0
 * Callers:
 *     ?GetDefaultAppHostingViewSize@CFilePickerController@@UEAAJPEAUtagSIZE@@@Z @ 0x180424F90 (-GetDefaultAppHostingViewSize@CFilePickerController@@UEAAJPEAUtagSIZE@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ComputeMinAppHeight@CPickerController@@AEAAHPEAUHWND__@@@Z @ 0x18041406C (-ComputeMinAppHeight@CPickerController@@AEAAHPEAUHWND__@@@Z.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18051B9DC (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

void __fastcall CPickerController::GetDefaultAppSize(CPickerController *this, struct tagSIZE *a2)
{
  __int64 v2; // rax
  LONG v4; // eax
  HWND v5; // rdx
  CPickerController *v6; // rcx
  int v7; // ebx
  int nNumerator; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+48h] [rbp+10h] BYREF
  HWND v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_QWORD *)this;
  v10 = 0LL;
  (*(void (__fastcall **)(CPickerController *, HWND *))(v2 + 192))(this, &v10);
  SHComputeDPI(v10, &nNumerator, &v9);
  v4 = MulDiv(500, nNumerator, 96);
  v5 = v10;
  a2->cx = v4;
  v7 = CPickerController::ComputeMinAppHeight(v6, v5);
  SHComputeDPI(v10, &nNumerator, &v9);
  a2->cy = MulDiv(v7, nNumerator, 96);
}
